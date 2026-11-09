mod authlink;
mod client;
mod config;
mod creation;
mod link;

use aden_game::world::World;
use authlink::Channel;
use config::Config;
use std::path::PathBuf;
use std::sync::{Arc, OnceLock};
use std::time::Duration;
use tokio::net::TcpListener;

static CHANNEL: OnceLock<Arc<Channel>> = OnceLock::new();

#[tokio::main]
async fn main() -> Result<(), Box<dyn std::error::Error>> {
    env_logger::Builder::from_env(env_logger::Env::default().default_filter_or("info")).init();

    let path = std::env::args()
        .nth(1)
        .map(PathBuf::from)
        .unwrap_or_else(|| PathBuf::from("apps/l2server/l2server.toml"));
    let config = Config::load(&path)?;
    log::info!(
        "config {} | server {} | protocol {}",
        path.display(),
        config.game.server_id,
        aden_proto::game::PROTOCOL_VERSION
    );

    let script_dir = std::path::PathBuf::from(&config.game.script_dir);
    let creation = creation::Creation::load(&script_dir)?;
    for class in &creation.classes {
        log::info!(
            "class {}: hp {:.2}, mp {:.2}, {} start point(s), {} initial item(s), \
             base p.atk {} atk.spd {} p.def {} m.atk {} m.def {} crit {}",
            class.class_id,
            class.hp,
            class.mp,
            class.start_points.len(),
            class.item_types.len(),
            class.combat[0].physical_attack,
            class.combat[0].attack_speed,
            class.combat[0].defend,
            class.combat[0].magic_attack,
            class.combat[0].magic_defend,
            class.combat[0].critical
        );
    }
    log::info!(
        "{} npc template(s), {} static spawn(s), {} territory(ies), {} roaming group(s) from {}",
        creation.npcs.by_name.len(),
        creation.spawns.spawns.len(),
        creation.spawns.territories.len(),
        creation.spawns.roaming.len(),
        script_dir.display()
    );
    log::info!(
        "{} character template(s) from {}",
        creation.templates.len(),
        script_dir.display()
    );

    let world = Arc::new(World::new());
    let size_offset = config.net.packet_size_offset;

    let auth = link::spawn(
        "auth",
        config.net.auth_addr.clone(),
        size_offset,
        |_| {
            if let Some(channel) = CHANNEL.get() {
                channel.announce();
            }
        },
        |payload| async move {
            if let Some(channel) = CHANNEL.get() {
                channel.handle(payload);
            }
        },
    );
    let cached = link::spawn(
        "cached",
        config.net.cached_addr.clone(),
        size_offset,
        |_| log::info!("cached ready"),
        |payload| async move {
            if let Some(channel) = CHANNEL.get() {
                channel.handle_cached(payload);
            }
        },
    );

    let channel = Arc::new(Channel {
        world: Arc::clone(&world),
        auth,
        cached,
        max_players: config.game.max_players,
        creation,
        name_charset_code: config.game.name_charset_code,
    });
    CHANNEL
        .set(Arc::clone(&channel))
        .map_err(|_| "channel already set")?;

    let heartbeat = Arc::clone(&channel);
    let every = Duration::from_secs(config.game.ping_every_secs);
    tokio::spawn(async move {
        let mut token = 0i32;
        loop {
            tokio::time::sleep(every).await;
            token = token.wrapping_add(1);
            heartbeat.ping(token);
        }
    });

    let listener = TcpListener::bind(&config.net.client_bind).await?;
    log::info!("listening on {}", config.net.client_bind);
    let timeout = Duration::from_secs(config.net.socket_timeout_secs);
    let tail = config.game.key_packet_tail;
    loop {
        let (stream, peer) = listener.accept().await?;
        let channel = Arc::clone(&channel);
        tokio::spawn(async move {
            if let Err(e) = client::serve(stream, peer, channel, timeout, tail).await {
                log::debug!("{peer}: {e}");
            }
        });
    }
}
