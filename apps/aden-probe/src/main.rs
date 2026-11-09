use aden_crypto::{GameCrypt, LoginCipher};
use aden_proto::{frame, game, login};
use std::io::{Read, Write};
use std::net::TcpStream;
use std::time::Duration;

const PATIENCE: Duration = Duration::from_secs(10);

struct Login {
    stream: TcpStream,
    cipher: LoginCipher,
}

impl Login {
    fn connect(addr: &str) -> std::io::Result<Self> {
        let stream = TcpStream::connect(addr)?;
        stream.set_read_timeout(Some(PATIENCE))?;
        stream.set_nodelay(true)?;
        Ok(Self {
            stream,
            cipher: LoginCipher::c4(),
        })
    }

    fn read_raw(&mut self) -> std::io::Result<Vec<u8>> {
        let mut header = [0u8; frame::HEADER];
        self.stream.read_exact(&mut header)?;
        let len = frame::body_len(header).map_err(std::io::Error::other)?;
        let mut body = vec![0u8; len];
        self.stream.read_exact(&mut body)?;
        Ok(body)
    }

    fn read(&mut self) -> std::io::Result<Vec<u8>> {
        let raw = self.read_raw()?;
        self.cipher.open(&raw).map_err(std::io::Error::other)
    }

    fn send(&mut self, body: &[u8]) -> std::io::Result<()> {
        let sealed = self.cipher.seal(body);
        let framed = frame::encode(&sealed).map_err(std::io::Error::other)?;
        self.stream.write_all(&framed)
    }
}

fn pair(body: &[u8]) -> (i32, i32) {
    (
        i32::from_le_bytes([body[1], body[2], body[3], body[4]]),
        i32::from_le_bytes([body[5], body[6], body[7], body[8]]),
    )
}

fn show_server_list(body: &[u8]) {
    println!("ServerList, {} bytes: {:02x?}", body.len(), body);
    if body.len() < 3 {
        println!("  short frame");
        return;
    }
    let count = body[1] as usize;
    println!("  count {count}, last played {}", body[2]);
    let entries = &body[3..];
    let stride = 20;
    let needed = count * stride;
    println!(
        "  {} byte(s) after the header, {needed} needed, {} of blowfish padding",
        entries.len(),
        entries.len().saturating_sub(needed)
    );
    if entries.len() < needed {
        println!("  SHORT: the frame cannot hold {count} entries");
    }
    for (i, e) in entries.chunks(stride).take(count).enumerate() {
        if e.len() < stride {
            println!("  entry {i} truncated: {e:02x?}");
            continue;
        }
        let d = |at: usize| i32::from_le_bytes([e[at], e[at + 1], e[at + 2], e[at + 3]]);
        let h = |at: usize| u16::from_le_bytes([e[at], e[at + 1]]);
        println!(
            "  entry {i}: id {} ip {}.{}.{}.{} port {} age {} pvp {} users {} max {} \
             state {} flags {} type {}",
            e[0],
            e[1],
            e[2],
            e[3],
            e[4],
            d(5),
            e[9],
            e[10],
            h(11),
            h(13),
            e[15],
            h(16),
            h(18),
        );
        if e[15] == 0 {
            println!("    -> state 0, the client shows this server DOWN");
        }
    }
}

fn main() -> Result<(), Box<dyn std::error::Error>> {
    let mut args = std::env::args().skip(1);
    let addr = args.next().unwrap_or_else(|| "127.0.0.1:2106".into());
    let account = args.next().unwrap_or_else(|| "wender".into());
    let secret = match std::env::var("ADEN_SECRET") {
        Ok(s) => s,
        Err(_) => args.next().ok_or("set ADEN_SECRET or pass the password")?,
    };
    let game_addr = args.next().unwrap_or_else(|| "127.0.0.1:7777".into());

    println!("== login at {addr} as {account}");
    let mut login = Login::connect(&addr)?;
    let init = login.read_raw()?;
    println!(
        "Init, {} bytes, opcode {:#04x}, protocol {}",
        init.len(),
        init[0],
        u32::from_le_bytes([init[5], init[6], init[7], init[8]])
    );

    login.send(&login::auth_login_request(
        account.as_bytes(),
        secret.as_bytes(),
    ))?;
    let ok = login.read()?;
    println!("reply opcode {:#04x}, {} bytes", ok[0], ok.len());
    if ok[0] != login::S_LOGIN_OK {
        println!("login refused: {ok:02x?}");
        return Ok(());
    }
    let (key_a, key_b) = pair(&ok);
    println!("LoginOk, session key ({key_a}, {key_b})");

    let mut body = vec![login::C_REQUEST_SERVER_LIST];
    body.extend_from_slice(&key_a.to_le_bytes());
    body.extend_from_slice(&key_b.to_le_bytes());
    body.push(4);
    login.send(&body)?;
    let list = login.read()?;
    show_server_list(&list);

    let server_id = if list.len() > 3 { list[3] } else { 1 };
    println!("== asking to play on server {server_id}");
    let mut body = vec![login::C_REQUEST_SERVER_LOGIN];
    body.extend_from_slice(&key_a.to_le_bytes());
    body.extend_from_slice(&key_b.to_le_bytes());
    body.push(server_id);
    login.send(&body)?;
    let play = login.read()?;
    println!("reply opcode {:#04x}: {play:02x?}", play[0]);
    if play[0] != login::S_PLAY_OK {
        println!("the handoff failed, stopping here");
        return Ok(());
    }
    let (one_time_key, account_id) = pair(&play);
    println!("PlayOk, key {one_time_key}, account {account_id}");

    println!("== game server at {game_addr}");
    let game_stream = TcpStream::connect(&game_addr)?;
    game_stream.set_read_timeout(Some(PATIENCE))?;
    game_stream.set_nodelay(true)?;
    let mut game_sock = game_stream;

    let mut hello = vec![game::C_PROTOCOL_VERSION];
    hello.extend_from_slice(&game::PROTOCOL_VERSION.to_le_bytes());
    hello.extend_from_slice(&[0u8; 8]);
    game_sock.write_all(&frame::encode(&hello)?)?;

    let mut header = [0u8; frame::HEADER];
    game_sock.read_exact(&mut header)?;
    let len = frame::body_len(header)?;
    let mut key_packet = vec![0u8; len];
    game_sock.read_exact(&mut key_packet)?;
    println!("KeyPacket, {} bytes: {key_packet:02x?}", key_packet.len());
    let seed = u32::from_le_bytes([key_packet[2], key_packet[3], key_packet[4], key_packet[5]]);
    let mut crypt = GameCrypt::from_seed(seed);

    let mut auth = vec![game::C_AUTH_LOGIN];
    for unit in account.encode_utf16() {
        auth.extend_from_slice(&unit.to_le_bytes());
    }
    auth.extend_from_slice(&[0, 0]);
    for value in [account_id, one_time_key, 0, 0, 0] {
        auth.extend_from_slice(&value.to_le_bytes());
    }
    crypt.encrypt(&mut auth);
    game_sock.write_all(&frame::encode(&auth)?)?;

    game_sock.read_exact(&mut header)?;
    let len = frame::body_len(header)?;
    let mut body = vec![0u8; len];
    game_sock.read_exact(&mut body)?;
    crypt.decrypt(&mut body);
    println!("reply opcode {:#04x}, {} bytes", body[0], body.len());
    if body[0] == game::S_CHAR_SELECT_INFO {
        let count = i32::from_le_bytes([body[1], body[2], body[3], body[4]]);
        println!("CharSelectInfo, {count} character(s)");
        if count > 0 {
            println!("  ids {:?}", game::char_ids(&body[5..], count as usize)?);
        }
    }
    println!("== the whole path worked");
    Ok(())
}
