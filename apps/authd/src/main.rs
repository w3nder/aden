mod config;

use aden_auth::accounts::{self, Accounts, Verdict};
use aden_auth::session::{Session, Sessions};
use aden_crypto::LoginCipher;
use aden_proto::frame;
use aden_proto::login::{self, LoginFail, LoginOk, PlayFail, Request, ServerEntry, SessionKey};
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
}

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
            brackets: s.brackets,
        })
        .collect();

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

        match (&phase, request) {
            (Phase::Auth, Request::AuthLogin { account, password }) => {
                let verdict = ctx.accounts.check(&account, &password).await?;
                log::info!("{peer}: {account} -> {verdict:?}");
                match verdict {
                    Verdict::Ok => {
                        let session = ctx.sessions.open(&account);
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
                let last = session.server_id.unwrap_or(ctx.servers[0].id);
                send(
                    &mut stream,
                    &cipher,
                    &login::server_list(&ctx.servers, last),
                )
                .await?;
            }
            (Phase::Lobby(session), Request::ServerLogin { key, server_id }) => {
                check_key(session, key)?;
                if !ctx.servers.iter().any(|s| s.id == server_id) {
                    send(
                        &mut stream,
                        &cipher,
                        &login::play_fail(PlayFail::AccessFailed),
                    )
                    .await?;
                    return Ok(());
                }
                let bound = ctx
                    .sessions
                    .bind_server(session.login_key, server_id)
                    .ok_or(ServeError::Phase)?;
                log::info!("{peer}: {} -> server {server_id}", bound.account);
                send(&mut stream, &cipher, &login::play_ok(bound.play_key)).await?;
                return Ok(());
            }
            _ => return Err(ServeError::Phase),
        }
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
