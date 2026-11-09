use crate::authlink::Channel;
use aden_crypto::GameCrypt;
use aden_game::world::{Outbound, Session};
use aden_proto::frame;
use aden_proto::game;
use std::net::SocketAddr;
use std::sync::Arc;
use std::time::Duration;
use tokio::io::{AsyncReadExt, AsyncWriteExt};
use tokio::net::TcpStream;
use tokio::net::tcp::OwnedReadHalf;
use tokio::sync::mpsc;

pub const LOGIN_REJECTED: u8 = 0x14;

#[derive(Debug, thiserror::Error)]
pub enum ClientError {
    #[error("io: {0}")]
    Io(#[from] std::io::Error),
    #[error("frame: {0}")]
    Frame(#[from] frame::FrameError),
    #[error("protocol: {0}")]
    Protocol(#[from] game::GameError),
    #[error("out of phase")]
    Phase,
}

pub async fn serve(
    stream: TcpStream,
    peer: SocketAddr,
    channel: Arc<Channel>,
    timeout: Duration,
    key_packet_tail: i32,
) -> Result<(), ClientError> {
    stream.set_nodelay(true)?;
    let socket_id = channel.world.next_socket_id();
    let (mailbox, outbox) = mpsc::unbounded_channel::<Outbound>();
    channel.world.open_socket(socket_id, mailbox.clone());
    let (reader, writer) = stream.into_split();
    let pump = tokio::spawn(write_loop(writer, outbox));

    let account_id = read_loop(
        reader,
        peer,
        socket_id,
        &mailbox,
        &channel,
        timeout,
        key_packet_tail,
    )
    .await;

    let _ = mailbox.send(Outbound::Close);
    let _ = pump.await;
    channel.world.close_socket(socket_id, account_id);
    if let Some(account_id) = account_id {
        channel.quit_game(account_id, 0);
    }
    Ok(())
}

async fn write_loop(
    mut writer: tokio::net::tcp::OwnedWriteHalf,
    mut outbox: mpsc::UnboundedReceiver<Outbound>,
) {
    let mut crypt: Option<GameCrypt> = None;
    while let Some(item) = outbox.recv().await {
        match item {
            Outbound::Packet(mut body) => {
                if let Some(crypt) = crypt.as_mut() {
                    crypt.encrypt(&mut body);
                }
                let Ok(framed) = frame::encode(&body) else {
                    continue;
                };
                if writer.write_all(&framed).await.is_err() {
                    return;
                }
            }
            Outbound::EnableCrypt(seed) => crypt = Some(GameCrypt::from_seed(seed)),
            Outbound::Close => return,
        }
    }
}

async fn read_loop(
    mut reader: OwnedReadHalf,
    peer: SocketAddr,
    socket_id: i32,
    mailbox: &mpsc::UnboundedSender<Outbound>,
    channel: &Arc<Channel>,
    timeout: Duration,
    key_packet_tail: i32,
) -> Option<i32> {
    let mut crypt: Option<GameCrypt> = None;
    let mut account_id = None;
    loop {
        let body = match tokio::time::timeout(timeout, read_frame(&mut reader)).await {
            Ok(Ok(Some(mut body))) => {
                if let Some(crypt) = crypt.as_mut() {
                    crypt.decrypt(&mut body);
                }
                body
            }
            Ok(Ok(None)) => return account_id,
            Ok(Err(e)) => {
                log::debug!("{peer}: {e}");
                return account_id;
            }
            Err(_) => {
                log::debug!("{peer}: idle for {}s", timeout.as_secs());
                return account_id;
            }
        };

        if crypt.is_none() {
            let seed = match handshake(&body, mailbox, key_packet_tail) {
                Ok(seed) => seed,
                Err(e) => {
                    log::debug!("{peer}: {e}");
                    return account_id;
                }
            };
            let Some(seed) = seed else { return account_id };
            crypt = Some(GameCrypt::from_seed(seed));
            continue;
        }

        let opcode = match body.first() {
            Some(opcode) => *opcode,
            None => return account_id,
        };
        match opcode {
            game::C_AUTH_LOGIN if account_id.is_none() => {
                match login(&body, socket_id, mailbox, channel) {
                    Ok(id) => {
                        log::info!("{peer}: socket {socket_id} is account {id}");
                        account_id = Some(id);
                    }
                    Err(e) => {
                        log::info!("{peer}: login refused: {e}");
                        let _ = mailbox.send(Outbound::Packet(vec![LOGIN_REJECTED]));
                        return account_id;
                    }
                }
            }
            game::C_CHARACTER_DELETE if account_id.is_some() => {
                match game::read_character_slot(&body, game::C_CHARACTER_DELETE) {
                    Ok(slot) => delete_character(slot, socket_id, channel),
                    Err(e) => log::warn!("{peer}: pedido de delete invalido: {e}"),
                }
            }
            game::C_CHARACTER_RESTORE if account_id.is_some() => {
                match game::read_character_slot(&body, game::C_CHARACTER_RESTORE) {
                    Ok(slot) => restore_character(slot, socket_id, channel),
                    Err(e) => log::warn!("{peer}: pedido de restore invalido: {e}"),
                }
            }
            other => log::debug!("{peer}: client opcode {other:#04x} ignored"),
        }
    }
}

/// O cliente manda o indice do slot; o `char_id` sai da lista que o servidor guardou ao
/// repassar o `CharSelectInfo`. Slot invalido vira `CharDeleteFail` com motivo 1, o mesmo que o
/// CacheD devolve quando nao acha o personagem.
fn delete_character(slot: i32, socket_id: i32, channel: &Arc<Channel>) {
    let Some(char_id) = channel.world.char_id_at(socket_id, slot) else {
        log::info!("socket {socket_id} pediu delete do slot {slot}, que nao existe");
        if let Some(mailbox) = channel.world.mailbox_of(socket_id) {
            let _ = mailbox.send(Outbound::Packet(game::char_delete_fail(1)));
        }
        return;
    };
    let Some(account_id) = channel.world.account_of(socket_id) else {
        return log::warn!("socket {socket_id} sem conta amarrada");
    };
    log::info!("conta {account_id} quer apagar o personagem {char_id} (slot {slot})");
    channel.request_delete_char(account_id, char_id, socket_id);
}

/// O handler oficial (0x8651a0) nao responde nada ao cliente e nao pede a lista de novo: so
/// chama `CDB::RestoreCharacter(nCharDBID)` em 0x865283. O porte faz igual.
fn restore_character(slot: i32, socket_id: i32, channel: &Arc<Channel>) {
    let Some(char_id) = channel.world.char_id_at(socket_id, slot) else {
        return log::info!("socket {socket_id} pediu restore do slot {slot}, que nao existe");
    };
    log::info!("socket {socket_id} quer restaurar o personagem {char_id} (slot {slot})");
    channel.request_restore_char(char_id);
}

fn handshake(
    body: &[u8],
    mailbox: &mpsc::UnboundedSender<Outbound>,
    key_packet_tail: i32,
) -> Result<Option<u32>, ClientError> {
    let request = game::read_protocol_version(body)?;
    let version_ok = request.version == game::PROTOCOL_VERSION;
    let seed = game::seed_from(rand::random());
    let _ = mailbox.send(Outbound::Packet(game::key_packet(
        version_ok,
        seed,
        key_packet_tail,
    )));
    let _ = mailbox.send(Outbound::EnableCrypt(seed));
    if !version_ok {
        log::info!(
            "protocol {} refused, this server speaks {}",
            request.version,
            game::PROTOCOL_VERSION
        );
        let _ = mailbox.send(Outbound::Close);
        return Ok(None);
    }
    Ok(Some(seed))
}

fn login(
    body: &[u8],
    socket_id: i32,
    mailbox: &mpsc::UnboundedSender<Outbound>,
    channel: &Arc<Channel>,
) -> Result<i32, ClientError> {
    let request = game::read_auth_login(body)?;
    let pending = channel
        .world
        .pending(request.account_id)
        .ok_or(ClientError::Phase)?;
    if pending.one_time_key != request.one_time_key {
        return Err(ClientError::Phase);
    }
    let session = Session {
        socket_id,
        account_id: request.account_id,
        mailbox: mailbox.clone(),
    };
    if let Some(previous) = channel.world.bind_account(session) {
        log::info!(
            "account {} was on socket {}, kicking it",
            previous.account_id,
            previous.socket_id
        );
        let _ = previous
            .mailbox
            .send(Outbound::Packet(game::kick_dual_login()));
        let _ = previous.mailbox.send(Outbound::Close);
    }
    channel
        .world
        .remember_account(socket_id, request.account_id);
    if !channel.request_char_list(request.account_id, socket_id) {
        return Err(ClientError::Phase);
    }
    channel.play_game(request.account_id, request.session1, request.session2);
    Ok(request.account_id)
}

async fn read_frame(reader: &mut OwnedReadHalf) -> Result<Option<Vec<u8>>, ClientError> {
    let mut header = [0u8; frame::HEADER];
    match reader.read_exact(&mut header).await {
        Ok(_) => {}
        Err(e) if e.kind() == std::io::ErrorKind::UnexpectedEof => return Ok(None),
        Err(e) => return Err(e.into()),
    }
    let len = frame::body_len(header)?;
    let mut body = vec![0u8; len];
    reader.read_exact(&mut body).await?;
    Ok(Some(body))
}
