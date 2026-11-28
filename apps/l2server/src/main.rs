mod authlink;
mod board;
mod chat;
mod client;
mod command_channel;
mod config;
mod creation;
mod destroy;
mod equipment;
mod friends;
mod inventory;
mod link;
mod makers;
mod npcdb;
mod party;
mod player_stats;
mod pledge;
mod privates;
mod quest_items;
mod rooms;
mod shop;
mod spoil;
mod trade;
mod trainer;
mod visibility;
mod warehouse;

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
            class.combat[0].defend.iter().sum::<i32>(),
            class.combat[0].magic_attack,
            class.combat[0].magic_defend.iter().sum::<i32>(),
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
        |link| {
            if let Some(channel) = CHANNEL.get() {
                channel.reset_pledge_links();
            }
            link.send(vec![aden_proto::pledge::LOAD_ALL_ALLIANCES]);
            link.send(vec![aden_proto::pledge::LOAD_WARS]);
            if let Some(channel) = CHANNEL.get() {
                channel.world.clear_abandoning_quests();
            }
            log::info!("cached ready");
        },
        |payload| async move {
            if let Some(channel) = CHANNEL.get() {
                channel.handle_cached(payload);
            }
        },
    );

    let npc_db_link = config.net.npc_cached_addr.clone().map(|addr| {
        link::spawn_with_greeting(
            "npc-cached",
            addr,
            3,
            Some(aden_proto::npcdb::Request::Version(aden_proto::npcdb::REVISION).packet()),
            |link| {
                if let Some(channel) = CHANNEL.get() {
                    channel.npc_database.replay(&link);
                }
            },
            |payload| async move {
                if let Some(channel) = CHANNEL.get() {
                    channel.npc_database_reply(&payload);
                }
            },
        )
    });

    let channel = Arc::new(Channel {
        npc_database: npcdb::Database::with_link(npc_db_link),
        world: Arc::clone(&world),
        auth,
        cached,
        max_players: config.game.max_players,
        spoil_rate: f64::from(config.game.spoil_rate) / 100.0,
        party_exp_rate: f64::from(config.game.party_exp_rate) / 100.0,
        pickups: Default::default(),
        creation,
        name_charset_code: config.game.name_charset_code,
        initial_inventories: Default::default(),
        shops: Default::default(),
        trainers: Default::default(),
        pledges: Default::default(),
        warehouses: Default::default(),
        trades: Default::default(),
        character_visits: Default::default(),
        player_views: Default::default(),
        friends: Default::default(),
        rooms: Default::default(),
        command_channels: Default::default(),
    });
    CHANNEL
        .set(Arc::clone(&channel))
        .map_err(|_| "channel already set")?;

    let npc_world = Arc::clone(&channel);
    tokio::spawn(async move { npc_world.start_all_makers().await });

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
