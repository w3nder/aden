mod config;
mod gslink;

use aden_auth::accounts::{self, Accounts, Verdict};
use aden_auth::gs::{GameServers, PlayGate, PlayOutcome};
use aden_auth::session::{Session, Sessions};
use aden_crypto::LoginCipher;
use aden_proto::frame;
use aden_proto::gs;
use aden_proto::login::{self, LoginFail, LoginOk, Request, ServerEntry, SessionKey};
use config::Config;
use std::net::SocketAddr;
use std::path::PathBuf;
use std::sync::Arc;
use std::time::Duration;
use tokio::io::{AsyncReadExt, AsyncWriteExt};
use tokio::net::{TcpListener, TcpStream};

const SESSION_TTL: Duration = Duration::from_secs(300);
const SWEEP_EVERY: Duration = Duration::from_secs(60);

struct Ctx {
    config: Config,
    accounts: Accounts,
    sessions: Sessions,
    servers: Vec<ServerEntry>,
    links: Arc<GameServers>,
    gate: Arc<PlayGate>,
}

const PLAY_TIMEOUT: Duration = Duration::from_secs(15);
const PLAY_FAIL_SERVER_DOWN: u8 = 8;

#[derive(Debug, thiserror::Error)]
enum ServeError {
    #[error("io: {0}")]
    Io(#[from] std::io::Error),
    #[error("frame: {0}")]
    Frame(#[from] frame::FrameError),
    #[error("cipher: {0}")]
    Cipher(#[from] aden_crypto::CipherError),
    #[error("request: {0}")]
    Request(#[from] login::RequestError),
    #[error("accounts: {0}")]
    Accounts(#[from] accounts::AccountsError),
    #[error("out of phase")]
    Phase,
}

enum Phase {
    Auth,
    Lobby(Session),
}

#[tokio::main]
async fn main() -> Result<(), Box<dyn std::error::Error>> {
    env_logger::Builder::from_env(env_logger::Env::default().default_filter_or("info")).init();

    let path = std::env::args()
        .nth(1)
        .map(PathBuf::from)
        .unwrap_or_else(|| PathBuf::from("apps/authd/authd.toml"));
    let config = Config::load(&path)?;
    log::info!(
        "config {} | game id {} | protocol {}",
        path.display(),
        config.game.id,
        config.game.protocol
    );

    let accounts = Accounts::connect(
        &config.db.url,
        config.game.id,
        config.game.require_subscription,
    )
    .await?;

    let servers = config
        .servers
        .iter()
        .map(|s| ServerEntry {
            id: s.id,
            ip: s.ip.octets(),
            port: s.port,
            age: s.age,
            pvp: s.pvp,
            players: 0,
            max_players: s.max_players,
            online: true,
            flags: 0,
        })
        .collect();

    let known: Vec<(u8, std::net::Ipv4Addr)> =
        config.servers.iter().map(|s| (s.id, s.ip)).collect();
    let links = Arc::new(GameServers::new());
    let gate = Arc::new(PlayGate::new());

    let gs_listener = TcpListener::bind(&config.net.gs_bind).await?;
    log::info!("game server channel on {}", config.net.gs_bind);
    let shared = Arc::new(gslink::Shared {
        servers: Arc::clone(&links),
        gate: Arc::clone(&gate),
        size_offset: config.game.packet_size_offset,
        known,
    });
    tokio::spawn(async move {
        loop {
            match gs_listener.accept().await {
                Ok((stream, peer)) => {
                    let shared = Arc::clone(&shared);
                    tokio::spawn(async move {
                        if let Err(e) = gslink::serve(stream, peer, shared).await {
                            log::debug!("game server {peer}: {e}");
                        }
                    });
                }
                Err(e) => {
                    log::error!("game server accept: {e}");
                    return;
                }
            }
        }
    });

    let listener = TcpListener::bind(&config.net.client_bind).await?;
    log::info!("listening on {}", config.net.client_bind);
    for s in &config.servers {
        log::info!("server {} {} {}:{}", s.id, s.name, s.ip, s.port);
    }

    let ctx = Arc::new(Ctx {
        config,
        accounts,
        sessions: Sessions::new(),
        servers,
        links,
        gate,
    });

    let sweeper = Arc::clone(&ctx);
    tokio::spawn(async move {
        loop {
            tokio::time::sleep(SWEEP_EVERY).await;
            let dropped = sweeper.sessions.sweep(SESSION_TTL);
            if dropped > 0 {
                log::debug!("{dropped} stale session(s) dropped");
            }
        }
    });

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

async fn serve(mut stream: TcpStream, peer: SocketAddr, ctx: Arc<Ctx>) -> Result<(), ServeError> {
    stream.set_nodelay(true)?;
    let cipher = LoginCipher::c4();
    let timeout = Duration::from_secs(ctx.config.net.socket_timeout_secs);
    let session_id: u32 = rand::random();

    send_plain(
        &mut stream,
        &login::init(session_id, ctx.config.game.protocol),
    )
    .await?;

    let mut phase = Phase::Auth;
    loop {
        let raw = match tokio::time::timeout(timeout, read_frame(&mut stream)).await {
            Ok(result) => result?,
            Err(_) => return Ok(()),
        };
        let Some(raw) = raw else { return Ok(()) };
        let body = cipher.open(&raw)?;
        let request = login::read_request(&body)?;
        log::debug!(
            "{peer}: {} bytes, request {}",
            body.len(),
            name_of(&request)
        );

        match (&phase, request) {
            (Phase::Auth, Request::AuthLogin { account, password }) => {
                let auth = ctx.accounts.check(&account, &password).await?;
                let verdict = auth.verdict;
                log::info!("{peer}: {account} -> {verdict:?}");
                match verdict {
                    Verdict::Ok => {
                        let session = ctx.sessions.open(&account, auth.uid);
                        let ok = LoginOk {
                            key: session.login_key,
                            ..LoginOk::default()
                        };
                        send(&mut stream, &cipher, &login::login_ok(&ok)).await?;
                        phase = Phase::Lobby(session);
                    }
                    Verdict::NoAccount => {
                        send(
                            &mut stream,
                            &cipher,
                            &login::login_fail(LoginFail::PasswordWrong),
                        )
                        .await?;
                        return Ok(());
                    }
                    Verdict::WrongPassword => {
                        send(
                            &mut stream,
                            &cipher,
                            &login::login_fail(LoginFail::UserOrPassWrong),
                        )
                        .await?;
                        return Ok(());
                    }
                    Verdict::NotSubscribed | Verdict::Blocked => {
                        send(
                            &mut stream,
                            &cipher,
                            &login::account_kicked(u32::from(verdict.code())),
                        )
                        .await?;
                        return Ok(());
                    }
                }
            }
            (Phase::Lobby(session), Request::ServerList { key }) => {
                check_key(session, key)?;
                log::info!("{peer}: {} asked for the server list", session.account);
                let last = session.server_id.unwrap_or(ctx.servers[0].id);
                let listed: Vec<ServerEntry> = ctx
                    .servers
                    .iter()
                    .map(|entry| {
                        let load = ctx.links.load(entry.id).unwrap_or_default();
                        ServerEntry {
                            players: load.players,
                            max_players: if load.max_players > 0 {
                                load.max_players
                            } else {
                                entry.max_players
                            },
                            online: ctx.links.online(entry.id),
                            ..*entry
                        }
                    })
                    .collect();
                let frame = login::server_list(&listed, last);
                log::info!(
                    "{peer}: server list, {} byte(s): {:02x?}",
                    frame.len(),
                    frame
                );
                send(&mut stream, &cipher, &frame).await?;
            }
            (Phase::Lobby(session), Request::ServerLogin { key, server_id }) => {
                check_key(session, key)?;
                if !ctx.servers.iter().any(|s| s.id == server_id) || !ctx.links.online(server_id) {
                    send(
                        &mut stream,
                        &cipher,
                        &login::play_fail_code(PLAY_FAIL_SERVER_DOWN),
                    )
                    .await?;
                    return Ok(());
                }
                let bound = ctx
                    .sessions
                    .bind_server(session.login_key, server_id)
                    .ok_or(ServeError::Phase)?;
                let outcome = handoff(&ctx, &bound, server_id).await;
                log::info!(
                    "{peer}: {} -> server {server_id}: {outcome:?}",
                    bound.account
                );
                let reply = match outcome {
                    PlayOutcome::Ok { game_token } => {
                        login::play_ok(game_token, bound.account_id, server_id)
                    }
                    PlayOutcome::Fail(reason) => login::play_fail_code(reason),
                    PlayOutcome::Unreachable => login::play_fail_code(PLAY_FAIL_SERVER_DOWN),
                };
                send(&mut stream, &cipher, &reply).await?;
                return Ok(());
            }
            (phase, request) => {
                log::warn!(
                    "{peer}: out of phase, {} with {}",
                    match phase {
                        Phase::Auth => "waiting for AuthLogin",
                        Phase::Lobby(_) => "in the lobby",
                    },
                    name_of(&request)
                );
                return Err(ServeError::Phase);
            }
        }
    }
}

async fn handoff(ctx: &Arc<Ctx>, session: &Session, server_id: u8) -> PlayOutcome {
    let waiting = ctx.gate.park(session.account_id);
    let payload = gs::about_to_play(session.account_id, session.account.as_bytes(), 0, 0, 0, 0);
    if !ctx.links.send(server_id, payload) {
        ctx.gate.abandon(session.account_id);
        return PlayOutcome::Unreachable;
    }
    match tokio::time::timeout(PLAY_TIMEOUT, waiting).await {
        Ok(Ok(outcome)) => outcome,
        _ => {
            ctx.gate.abandon(session.account_id);
            PlayOutcome::Unreachable
        }
    }
}

fn name_of(request: &Request) -> &'static str {
    match request {
        Request::AuthLogin { .. } => "AuthLogin",
        Request::ServerList { .. } => "RequestServerList",
        Request::ServerLogin { .. } => "RequestServerLogin",
    }
}

fn check_key(session: &Session, key: SessionKey) -> Result<(), ServeError> {
    if session.login_key == key {
        Ok(())
    } else {
        Err(ServeError::Phase)
    }
}

async fn read_frame(stream: &mut TcpStream) -> Result<Option<Vec<u8>>, ServeError> {
    let mut header = [0u8; frame::HEADER];
    match stream.read_exact(&mut header).await {
        Ok(_) => {}
        Err(e) if e.kind() == std::io::ErrorKind::UnexpectedEof => return Ok(None),
        Err(e) => return Err(e.into()),
    }
    let len = frame::body_len(header)?;
    let mut body = vec![0u8; len];
    stream.read_exact(&mut body).await?;
    Ok(Some(body))
}

async fn send_plain(stream: &mut TcpStream, body: &[u8]) -> Result<(), ServeError> {
    stream.write_all(&frame::encode(body)?).await?;
    Ok(())
}

async fn send(stream: &mut TcpStream, cipher: &LoginCipher, body: &[u8]) -> Result<(), ServeError> {
    stream
        .write_all(&frame::encode(&cipher.seal(body))?)
        .await?;
    Ok(())
}
