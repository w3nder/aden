use aden_auth::gs::{GameServers, PlayGate, PlayOutcome, split_user_num};
use aden_proto::gs;
use std::net::SocketAddr;
use std::sync::Arc;
use tokio::io::{AsyncReadExt, AsyncWriteExt};
use tokio::net::TcpStream;
use tokio::sync::mpsc;

#[derive(Debug, thiserror::Error)]
pub enum LinkError {
    #[error("io: {0}")]
    Io(#[from] std::io::Error),
    #[error("protocol: {0}")]
    Protocol(#[from] gs::GsError),
    #[error("peer {0} is not a configured server")]
    Unknown(SocketAddr),
}

pub struct Shared {
    pub servers: Arc<GameServers>,
    pub gate: Arc<PlayGate>,
    pub size_offset: u16,
    pub known: Vec<(u8, std::net::Ipv4Addr)>,
}

pub async fn serve(
    stream: TcpStream,
    peer: SocketAddr,
    shared: Arc<Shared>,
) -> Result<(), LinkError> {
    stream.set_nodelay(true)?;
    let ip = match peer.ip() {
        std::net::IpAddr::V4(v4) => v4,
        std::net::IpAddr::V6(_) => return Err(LinkError::Unknown(peer)),
    };
    let id = shared
        .known
        .iter()
        .find(|(_, known)| *known == ip)
        .map(|(id, _)| *id)
        .ok_or(LinkError::Unknown(peer))?;

    let (tx, mut rx) = mpsc::unbounded_channel::<Vec<u8>>();
    let (mut reader, mut writer) = stream.into_split();
    let offset = shared.size_offset;
    let pump = tokio::spawn(async move {
        while let Some(payload) = rx.recv().await {
            let Ok(framed) = gs::encode(&payload, offset) else {
                continue;
            };
            if writer.write_all(&framed).await.is_err() {
                break;
            }
        }
    });

    let result = pump_reads(&mut reader, id, &shared, &tx).await;
    if shared.servers.unregister(id, &tx) {
        log::warn!("server {id} offline");
    } else {
        log::debug!("{peer} closed without owning server {id}");
    }
    drop(tx);
    pump.abort();
    result
}

async fn pump_reads(
    reader: &mut tokio::net::tcp::OwnedReadHalf,
    id: u8,
    shared: &Arc<Shared>,
    tx: &mpsc::UnboundedSender<Vec<u8>>,
) -> Result<(), LinkError> {
    loop {
        let mut header = [0u8; gs::HEADER];
        match reader.read_exact(&mut header).await {
            Ok(_) => {}
            Err(e) if e.kind() == std::io::ErrorKind::UnexpectedEof => return Ok(()),
            Err(e) => return Err(e.into()),
        }
        let len = gs::body_len(header, shared.size_offset)?;
        let mut payload = vec![0u8; len];
        reader.read_exact(&mut payload).await?;
        let opcode = gs::opcode(&payload, gs::GS_OPCODE_MAX)?;
        let mut fields = gs::Fields::after_opcode(&payload);
        match opcode {
            gs::GS_CONNECTED => {
                let ip = shared
                    .known
                    .iter()
                    .find(|(known_id, _)| *known_id == id)
                    .map(|(_, ip)| *ip)
                    .unwrap_or(std::net::Ipv4Addr::UNSPECIFIED);
                shared.servers.register(id, ip, tx.clone());
                log::info!("server {id} online");
            }
            gs::GS_PING => {
                let token = fields.d()?;
                let _ = tx.send(gs::ping(token));
            }
            gs::GS_USER_NUM => {
                let (players, max) = split_user_num(fields.d()?);
                shared.servers.set_load(id, players, max);
                log::debug!("server {id} load {players}/{max}");
            }
            gs::GS_REQUEST_LOGIN => {
                let account_id = fields.d()?;
                let game_token = fields.d()?;
                if !shared
                    .gate
                    .resolve(account_id, PlayOutcome::Ok { game_token })
                {
                    log::debug!("server {id} acked account {account_id} with nobody waiting");
                }
            }
            gs::GS_PLAY_FAIL => {
                let reason = fields.c()?;
                let account_id = fields.d()?;
                shared.gate.resolve(account_id, PlayOutcome::Fail(reason));
            }
            gs::GS_PLAY_GAME => {
                let account_id = fields.d()?;
                log::info!("server {id}: account {account_id} is playing");
                let _ = fields.d();
                let _ = fields.d();
            }
            gs::GS_QUIT_GAME => {
                let account_id = fields.d()?;
                let reason = fields.h()?;
                let play_time = fields.d()?;
                log::info!("server {id}: account {account_id} quit ({reason}) after {play_time}s");
            }
            other => log::debug!("server {id}: opcode {other:#04x} ignored"),
        }
    }
}
