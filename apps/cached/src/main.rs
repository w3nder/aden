mod config;
mod db;
mod handlers;
mod model;
mod opcodes;
mod replies;
mod selected;

use aden_proto::gs;
use config::Config;
use db::Store;
use std::net::SocketAddr;
use std::path::PathBuf;
use std::sync::Arc;
use tokio::io::{AsyncReadExt, AsyncWriteExt};
use tokio::net::{TcpListener, TcpStream};

struct Ctx {
    store: Store,
    size_offset: u16,
    name_charset_code: i32,
}

#[derive(Debug, thiserror::Error)]
enum ServeError {
    #[error("io: {0}")]
    Io(#[from] std::io::Error),
    #[error("protocol: {0}")]
    Protocol(#[from] gs::GsError),
    #[error("packet: {0}")]
    Packet(#[from] aden_proto::game::GameError),
    #[error("db: {0}")]
    Db(#[from] db::DbError),
}

#[tokio::main]
async fn main() -> Result<(), Box<dyn std::error::Error>> {
    env_logger::Builder::from_env(env_logger::Env::default().default_filter_or("info")).init();

    let path = std::env::args()
        .nth(1)
        .map(PathBuf::from)
        .unwrap_or_else(|| PathBuf::from("apps/cached/cached.toml"));
    let config = Config::load(&path)?;
    log::info!(
        "config {} | cache revision {} | {} opcodes in the official table",
        path.display(),
        handlers::PROTOCOL_REVISION,
        opcodes::COUNT
    );

    let store = Store::connect(&config.db.url, config.cache.max_characters_per_account).await?;
    let ctx = Arc::new(Ctx {
        store,
        size_offset: config.net.packet_size_offset,
        name_charset_code: config.cache.name_charset_code,
    });

    let listener = TcpListener::bind(&config.net.bind).await?;
    log::info!("listening on {}", config.net.bind);
    loop {
        let (stream, peer) = listener.accept().await?;
        let ctx = Arc::clone(&ctx);
        tokio::spawn(async move {
            if let Err(e) = serve(stream, peer, ctx).await {
                log::debug!("{peer}: {e}");
            }
        });
    }
}

async fn serve(stream: TcpStream, peer: SocketAddr, ctx: Arc<Ctx>) -> Result<(), ServeError> {
    stream.set_nodelay(true)?;
    log::info!("{peer}: server connected");
    let (mut reader, mut writer) = stream.into_split();
    loop {
        let mut header = [0u8; gs::HEADER];
        match reader.read_exact(&mut header).await {
            Ok(_) => {}
            Err(e) if e.kind() == std::io::ErrorKind::UnexpectedEof => return Ok(()),
            Err(e) => return Err(e.into()),
        }
        let len = gs::body_len(header, ctx.size_offset)?;
        let mut payload = vec![0u8; len];
        reader.read_exact(&mut payload).await?;
        let Some(opcode) = payload.first().copied() else {
            return Ok(());
        };
        for reply in handle(&ctx, opcode, &payload).await? {
            writer
                .write_all(&gs::encode(&reply, ctx.size_offset)?)
                .await?;
        }
    }
}

async fn handle(ctx: &Arc<Ctx>, opcode: u8, payload: &[u8]) -> Result<Vec<Vec<u8>>, ServeError> {
    match opcode {
        opcodes::CACHE_VERSION_PACKET => {
            let (server, reply) = handlers::cache_version(payload)?;
            if handlers::version_matches(server) {
                log::info!("cache protocol matched: {server}");
            } else {
                log::warn!(
                    "Cache protocol [SERVER:{server}] [CACHED:{}]",
                    handlers::PROTOCOL_REVISION
                );
            }
            Ok(vec![reply])
        }
        opcodes::LOAD_CHARACTER_PACKET => {
            let request = handlers::read_load_character(payload)?;
            Ok(handlers::load_character(&ctx.store, &request).await?)
        }
        opcodes::CREATE_CHARACTER_PACKET => {
            let request = handlers::read_create(payload)?;
            Ok(vec![
                handlers::create_character(&ctx.store, &request, ctx.name_charset_code).await?,
            ])
        }
        opcodes::REQUEST_CHANGE_ITEM_DATA => {
            let (char_id, changes) = aden_proto::cached::read_change_item_data(payload)?;
            handlers::change_item_data(&ctx.store, char_id, &changes).await?;
            Ok(vec![])
        }
        opcodes::CREATE_ITEM_PACKET => {
            let request = aden_proto::cached::read_create_item(payload)?;
            Ok(vec![handlers::create_item(&ctx.store, &request).await?])
        }
        opcodes::USE_ITEM_PACKET => {
            let request = aden_proto::cached::read_use_item(payload)?;
            Ok(vec![handlers::use_item(&ctx.store, &request).await?])
        }
        opcodes::REQUEST_SHORT_CUT_INFO_PACKET => {
            let request = handlers::read_shortcut_request(payload)?;
            Ok(vec![handlers::shortcut_info(&ctx.store, &request).await?])
        }
        opcodes::REQUEST_LOAD_SKILL => {
            let request = handlers::read_load_skill(payload)?;
            Ok(vec![handlers::load_skill(&ctx.store, &request).await?])
        }
        opcodes::LOAD_ITEMS_PACKET => {
            let request = handlers::read_load_items(payload)?;
            Ok(vec![handlers::load_items(&ctx.store, &request).await?])
        }
        opcodes::LOAD_SELECTED_CHARACTER => {
            let request = handlers::read_load_selected(payload)?;
            Ok(vec![
                handlers::load_selected_character(&ctx.store, &request).await?,
            ])
        }
        opcodes::CREATE_INIT_ITEMS => {
            let request = handlers::read_create_init_items(payload)?;
            Ok(vec![
                handlers::create_init_items(&ctx.store, &request).await?,
            ])
        }
        opcodes::SAVE_CHARACTER_PACKET => {
            let save = handlers::read_save_character(payload)?;
            handlers::save_character(&ctx.store, &save).await?;
            Ok(Vec::new())
        }
        opcodes::DELETE_CHARACTER_PACKET => {
            let request = handlers::read_delete(payload)?;
            Ok(vec![
                handlers::delete_character(&ctx.store, &request).await?,
            ])
        }
        opcodes::REQUEST_RESTORE_CHARACTER => {
            let char_id = handlers::read_single_char_id(payload)?;
            let restored = ctx.store.restore_character(char_id).await?;
            log::info!("restore character {char_id}: {restored}");
            Ok(Vec::new())
        }
        opcodes::REQUEST_CHARACTER_LOGIN => {
            let request = handlers::read_character_login(payload)?;
            let logged = ctx.store.character_login(request.char_id).await?;
            log::info!("character {} login: {logged}", request.char_id);
            Ok(Vec::new())
        }
        opcodes::REQUEST_CHARACTER_LOGOUT => {
            let char_id = handlers::read_character_logout(payload)?;
            let seconds = ctx.store.character_logout(char_id).await?;
            log::info!("character {char_id} logout after {seconds}s");
            Ok(Vec::new())
        }
        other => {
            log::warn!("{}", handlers::unimplemented(other));
            Ok(Vec::new())
        }
    }
}
