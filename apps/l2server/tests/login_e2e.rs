use aden_crypto::GameCrypt;
use aden_proto::cached;
use aden_proto::frame;
use aden_proto::game;
use aden_proto::gs;
use std::io::{Read, Write};
use std::net::{TcpListener, TcpStream};
use std::process::{Child, Command, Stdio};
use std::time::{Duration, Instant};

const OFFSET: u16 = 3;
const PATIENCE: Duration = Duration::from_secs(10);

struct Server {
    child: Child,
}

impl Drop for Server {
    fn drop(&mut self) {
        let _ = self.child.kill();
        let _ = self.child.wait();
    }
}

fn free_port() -> u16 {
    TcpListener::bind("127.0.0.1:0")
        .unwrap()
        .local_addr()
        .unwrap()
        .port()
}

struct Internal {
    stream: TcpStream,
}

impl Internal {
    fn accept(listener: &TcpListener) -> Self {
        let (stream, _) = listener.accept().unwrap();
        stream.set_nodelay(true).unwrap();
        stream.set_read_timeout(Some(PATIENCE)).unwrap();
        Self { stream }
    }

    fn send(&mut self, payload: &[u8]) {
        self.stream
            .write_all(&gs::encode(payload, OFFSET).unwrap())
            .unwrap();
    }

    fn read(&mut self) -> Vec<u8> {
        let mut header = [0u8; gs::HEADER];
        self.stream.read_exact(&mut header).unwrap();
        let len = gs::body_len(header, OFFSET).unwrap();
        let mut payload = vec![0u8; len];
        self.stream.read_exact(&mut payload).unwrap();
        payload
    }

    fn read_opcode(&mut self, opcode: u8) -> Vec<u8> {
        let deadline = Instant::now() + PATIENCE;
        loop {
            let payload = self.read();
            if payload[0] == opcode {
                return payload;
            }
            assert!(
                Instant::now() < deadline,
                "nunca chegou o opcode {opcode:#04x}"
            );
        }
    }
}

struct Client {
    stream: TcpStream,
    crypt: Option<GameCrypt>,
}

impl Client {
    fn connect(port: u16) -> Self {
        let deadline = Instant::now() + PATIENCE;
        loop {
            match TcpStream::connect(("127.0.0.1", port)) {
                Ok(stream) => {
                    stream.set_nodelay(true).unwrap();
                    stream.set_read_timeout(Some(PATIENCE)).unwrap();
                    return Self {
                        stream,
                        crypt: None,
                    };
                }
                Err(e) if Instant::now() < deadline => {
                    std::thread::sleep(Duration::from_millis(20));
                    let _ = e;
                }
                Err(e) => panic!("l2server refused the connection: {e}"),
            }
        }
    }

    fn send(&mut self, body: &[u8]) {
        let mut body = body.to_vec();
        if let Some(crypt) = self.crypt.as_mut() {
            crypt.encrypt(&mut body);
        }
        self.stream
            .write_all(&frame::encode(&body).unwrap())
            .unwrap();
    }

    fn read(&mut self) -> Vec<u8> {
        let mut header = [0u8; frame::HEADER];
        self.stream.read_exact(&mut header).unwrap();
        let len = frame::body_len(header).unwrap();
        let mut body = vec![0u8; len];
        self.stream.read_exact(&mut body).unwrap();
        if let Some(crypt) = self.crypt.as_mut() {
            crypt.decrypt(&mut body);
        }
        body
    }

    fn handshake(&mut self, version: i32) -> Vec<u8> {
        let mut hello = vec![game::C_PROTOCOL_VERSION];
        hello.extend_from_slice(&version.to_le_bytes());
        hello.extend_from_slice(&[0u8; 8]);
        self.send(&hello);
        let key = self.read();
        if key[1] == 1 {
            let seed = u32::from_le_bytes([key[2], key[3], key[4], key[5]]);
            self.crypt = Some(GameCrypt::from_seed(seed));
        }
        key
    }

    fn auth_login(&mut self, account: &str, account_id: i32, one_time_key: i32) {
        let mut body = vec![game::C_AUTH_LOGIN];
        for unit in account.encode_utf16() {
            body.extend_from_slice(&unit.to_le_bytes());
        }
        body.extend_from_slice(&[0, 0]);
        for value in [account_id, one_time_key, 101, 202, 0] {
            body.extend_from_slice(&value.to_le_bytes());
        }
        self.send(&body);
    }
}

struct Harness {
    _server: Server,
    auth: Internal,
    cached: Internal,
    client_port: u16,
}

fn start() -> Harness {
    let auth_port = free_port();
    let cached_port = free_port();
    let client_port = free_port();
    let auth_listener = TcpListener::bind(("127.0.0.1", auth_port)).unwrap();
    let cached_listener = TcpListener::bind(("127.0.0.1", cached_port)).unwrap();

    let dir = std::env::temp_dir().join(format!("aden-l2server-{}", std::process::id()));
    std::fs::create_dir_all(&dir).unwrap();
    let path = dir.join(format!("l2server-{client_port}.toml"));
    std::fs::write(
        &path,
        format!(
            "[net]\nclient_bind = \"127.0.0.1:{client_port}\"\nauth_addr = \"127.0.0.1:{auth_port}\"\ncached_addr = \"127.0.0.1:{cached_port}\"\npacket_size_offset = {OFFSET}\nsocket_timeout_secs = 30\n\n[game]\nserver_id = 1\nmax_players = 5000\nping_every_secs = 3600\n"
        ),
    )
    .unwrap();

    let child = Command::new(env!("CARGO_BIN_EXE_l2server"))
        .arg(&path)
        .env("RUST_LOG", "debug")
        .stdout(Stdio::null())
        .stderr(Stdio::null())
        .spawn()
        .unwrap();

    let auth = Internal::accept(&auth_listener);
    let mut cached = Internal::accept(&cached_listener);
    assert_eq!(cached.read(), [aden_proto::pledge::LOAD_ALL_ALLIANCES]);
    assert_eq!(cached.read(), [aden_proto::pledge::LOAD_WARS]);
    Harness {
        _server: Server { child },
        auth,
        cached,
        client_port,
    }
}

fn about_to_play(account_id: i32, account: &str) -> Vec<u8> {
    gs::about_to_play(account_id, account.as_bytes(), 3600, 0x30, 0, 0)
}

fn one_character(name: &str, char_id: i32, account: &str) -> Vec<u8> {
    let mut block = Vec::new();
    game::write_char_entry(
        &mut block,
        &game::CharEntry {
            name: name.into(),
            char_id,
            login: account.into(),
            level: 40,
            hp: 1234.5,
            max_hp: 2000.0,
            ..game::CharEntry::default()
        },
    );
    block
}

#[test]
fn the_server_announces_itself_to_the_auth_daemon() {
    let mut h = start();
    assert_eq!(h.auth.read(), gs::connected());
    assert_eq!(
        h.auth.read(),
        gs::server_version(game::PROTOCOL_VERSION),
        "the announced version is revision 656 from the binary"
    );
    let load = h.auth.read();
    assert_eq!(load[0], gs::GS_USER_NUM);
    assert_eq!(&load[1..3], &0u16.to_le_bytes());
    assert_eq!(&load[3..5], &5000u16.to_le_bytes());
}

#[test]
fn about_to_play_is_answered_with_a_fresh_one_time_key() {
    let mut h = start();
    h.auth.send(&about_to_play(4711, "account"));
    let reply = h.auth.read_opcode(gs::GS_REQUEST_LOGIN);
    assert_eq!(&reply[1..5], &4711i32.to_le_bytes());
    assert_eq!(
        &reply[5..9],
        &1i32.to_le_bytes(),
        "the first key of the process is 1, like the L2OFF global counter"
    );

    h.auth.send(&about_to_play(4712, "outra"));
    let second = h.auth.read_opcode(gs::GS_REQUEST_LOGIN);
    assert_eq!(&second[1..5], &4712i32.to_le_bytes());
    assert_eq!(&second[5..9], &2i32.to_le_bytes());
}

#[test]
fn the_full_path_reaches_character_selection() {
    let mut h = start();
    h.auth.send(&about_to_play(4711, "account"));
    let granted = h.auth.read_opcode(gs::GS_REQUEST_LOGIN);
    let one_time_key = i32::from_le_bytes(granted[5..9].try_into().unwrap());

    let mut client = Client::connect(h.client_port);
    let key = client.handshake(game::PROTOCOL_VERSION);
    assert_eq!(key.len(), game::KEY_PACKET_LEN);
    assert_eq!(key[0], game::S_KEY_PACKET);
    assert_eq!(key[1], 1, "the version matches, the second byte is 1");
    assert_eq!(&key[6..10], &1i32.to_le_bytes());

    client.auth_login("account", 4711, one_time_key);

    let request = h.cached.read_opcode(cached::DB_LOAD_CHARACTER);
    assert_eq!(&request[1..5], &4711i32.to_le_bytes());
    let socket_id = i32::from_le_bytes(request[5..9].try_into().unwrap());

    let playing = h.auth.read_opcode(gs::GS_PLAY_GAME);
    assert_eq!(&playing[1..5], &4711i32.to_le_bytes());
    assert_eq!(&playing[5..9], &101i32.to_le_bytes());
    assert_eq!(&playing[9..13], &202i32.to_le_bytes());

    let block = one_character("Hero", 777, "account");
    h.cached.send(&cached::character_list(
        socket_id,
        1,
        7200,
        &[0; cached::WEEK_TIME_STAMP_LEN],
        &block,
    ));

    let list = client.read();
    assert_eq!(list[0], game::S_CHAR_SELECT_INFO);
    assert_eq!(&list[1..5], &1i32.to_le_bytes());
    assert_eq!(&list[5..], &block[..], "o block do CacheD segue intacto");
    assert_eq!(game::char_ids(&list[5..], 1).unwrap(), vec![777]);
}

#[test]
fn a_wrong_one_time_key_is_refused_and_nothing_reaches_cached() {
    let mut h = start();
    h.auth.send(&about_to_play(4711, "account"));
    let granted = h.auth.read_opcode(gs::GS_REQUEST_LOGIN);
    let one_time_key = i32::from_le_bytes(granted[5..9].try_into().unwrap());

    let mut client = Client::connect(h.client_port);
    client.handshake(game::PROTOCOL_VERSION);
    client.auth_login("account", 4711, one_time_key + 1);
    assert_eq!(client.read(), vec![0x14]);

    h.cached
        .stream
        .set_read_timeout(Some(Duration::from_millis(300)))
        .unwrap();
    let mut header = [0u8; gs::HEADER];
    assert!(h.cached.stream.read_exact(&mut header).is_err());
}

#[test]
fn an_account_that_never_got_permission_is_refused() {
    let mut h = start();
    let mut client = Client::connect(h.client_port);
    client.handshake(game::PROTOCOL_VERSION);
    client.auth_login("account", 4711, 1);
    assert_eq!(client.read(), vec![0x14]);
    let _ = &mut h.auth;
}

#[test]
fn the_wrong_protocol_clears_the_flag_and_closes_the_link() {
    let mut h = start();
    let mut client = Client::connect(h.client_port);
    let key = client.handshake(game::PROTOCOL_VERSION - 1);
    assert_eq!(key[1], 0);
    let mut header = [0u8; frame::HEADER];
    assert!(client.stream.read_exact(&mut header).is_err());
    let _ = &mut h.auth;
}

#[test]
fn a_second_login_of_the_same_account_kicks_the_first() {
    let mut h = start();
    h.auth.send(&about_to_play(4711, "account"));
    let granted = h.auth.read_opcode(gs::GS_REQUEST_LOGIN);
    let one_time_key = i32::from_le_bytes(granted[5..9].try_into().unwrap());

    let mut first = Client::connect(h.client_port);
    first.handshake(game::PROTOCOL_VERSION);
    first.auth_login("account", 4711, one_time_key);
    let request = h.cached.read_opcode(cached::DB_LOAD_CHARACTER);
    let socket_id = i32::from_le_bytes(request[5..9].try_into().unwrap());
    h.cached.send(&cached::character_list(
        socket_id,
        0,
        0,
        &[0; cached::WEEK_TIME_STAMP_LEN],
        &[],
    ));
    assert_eq!(first.read()[0], game::S_CHAR_SELECT_INFO);

    h.auth.send(&about_to_play(4711, "account"));
    let refused = h.auth.read_opcode(gs::GS_PLAY_FAIL);
    assert_eq!(refused[1], 0x0e);
    assert_eq!(&refused[2..6], &4711i32.to_le_bytes());
    assert_eq!(first.read(), game::kick_dual_login());
}
