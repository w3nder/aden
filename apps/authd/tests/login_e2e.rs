use aden_crypto::{LoginCipher, password};
use aden_proto::login::{self, Request, SessionKey};
use aden_proto::{frame, gs};
use std::io::{Read, Write};
use std::net::{TcpListener, TcpStream};
use std::process::{Child, Command, Stdio};
use std::sync::atomic::{AtomicU32, Ordering};
use std::time::Duration;

static NEXT_ACCOUNT: AtomicU32 = AtomicU32::new(0);

struct Account {
    name: String,
    uid: i32,
}

fn seed_account() -> Account {
    let n = NEXT_ACCOUNT.fetch_add(1, Ordering::Relaxed);
    let account = Account {
        name: format!("aden_e2e_{n}"),
        uid: 990_100 + n as i32,
    };
    let mut buf = password::from_packet(PASSWORD);
    password::enc_pwd(GAME_ID, &mut buf);
    let hex: String = buf.iter().map(|b| format!("{b:02x}")).collect();
    let name = &account.name;
    psql(&format!(
        "DELETE FROM lin2db.user_auth WHERE account = '{name}'"
    ));
    psql(&format!(
        "DELETE FROM lin2db.user_account WHERE account = '{name}'"
    ));
    psql(&format!(
        "INSERT INTO lin2db.user_auth (account, password, quiz1, quiz2, answer1, answer2)
         VALUES ('{name}', decode('{hex}','hex'), '', '', ''::bytea, ''::bytea)"
    ));
    psql(&format!(
        "INSERT INTO lin2db.user_account (uid, account, pay_stat, login_flag, warn_flag,
             block_flag, block_flag2, subscription_flag, last_world)
         VALUES ({}, '{name}', 0, 0, 0, 0, 0, 0, 1)",
        account.uid
    ));
    account
}
const PASSWORD: &[u8] = b"segredo123";
const GAME_ID: u32 = 8;

struct Server {
    child: Child,
    port: u16,
    gs_port: u16,
}

impl Drop for Server {
    fn drop(&mut self) {
        let _ = self.child.kill();
        let _ = self.child.wait();
    }
}

fn env(name: &str) -> Option<String> {
    std::env::var(name).ok()
}

fn psql(sql: &str) -> String {
    let user = env("ADEN_PG_USER").unwrap_or_else(|| "postgres".into());
    let db = env("ADEN_PG_DB").unwrap_or_else(|| "lineage".into());
    let password = env("PGPASSWORD").unwrap_or_default();
    let mut command = match env("ADEN_PG_CONTAINER") {
        Some(container) => {
            let mut c = Command::new("docker");
            c.args([
                "exec",
                "-i",
                "-e",
                &format!("PGPASSWORD={password}"),
                &container,
                "psql",
            ]);
            c
        }
        None => {
            let mut c = Command::new("psql");
            c.env("PGPASSWORD", &password);
            c
        }
    };
    let out = command
        .args(["-tA", "-U", &user, "-d", &db, "-c", sql])
        .output()
        .expect("psql");
    assert!(
        out.status.success(),
        "{}",
        String::from_utf8_lossy(&out.stderr)
    );
    String::from_utf8_lossy(&out.stdout).trim().to_owned()
}

fn free_port() -> u16 {
    TcpListener::bind("127.0.0.1:0")
        .expect("bind")
        .local_addr()
        .expect("addr")
        .port()
}

fn start() -> Server {
    let port = free_port();
    let gs_port = free_port();
    let user = env("ADEN_PG_USER").unwrap_or_else(|| "postgres".into());
    let db = env("ADEN_PG_DB").unwrap_or_else(|| "lineage".into());
    let secret = env("PGPASSWORD").unwrap_or_default();
    let dir = std::env::temp_dir().join(format!("aden-authd-{port}"));
    std::fs::create_dir_all(&dir).expect("tmpdir");
    let path = dir.join("authd.toml");
    std::fs::write(
        &path,
        format!(
            "[net]\nclient_bind = \"127.0.0.1:{port}\"\ngs_bind = \"127.0.0.1:{gs_port}\"\n\
             socket_timeout_secs = 10\n\
             [game]\nid = {GAME_ID}\nprotocol = 30810\nrequire_subscription = false\n\
             [db]\nurl = \"postgres://{user}:{secret}@127.0.0.1:5432/{db}\"\n\
             [[servers]]\nid = 1\nname = \"Lineage2\"\nip = \"127.0.0.1\"\nport = 7777\n\
             max_players = 5000\n"
        ),
    )
    .expect("write config");
    let child = Command::new(env!("CARGO_BIN_EXE_authd"))
        .arg(&path)
        .env("RUST_LOG", "debug")
        .stdout(Stdio::null())
        .stderr(
            std::fs::File::create(dir.join("authd.log"))
                .map(Stdio::from)
                .unwrap_or_else(|_| Stdio::null()),
        )
        .spawn()
        .expect("spawn authd");
    let mut server = Server {
        child,
        port,
        gs_port,
    };
    for _ in 0..100 {
        if let Some(status) = server.child.try_wait().expect("try_wait") {
            let log = std::fs::read_to_string(dir.join("authd.log")).unwrap_or_default();
            panic!(
                "authd exited with {status}, config {}, log:\n{log}",
                path.display()
            );
        }
        if TcpStream::connect(("127.0.0.1", port)).is_ok() {
            return server;
        }
        std::thread::sleep(Duration::from_millis(50));
    }
    panic!("authd did not come up on {port}");
}

struct Client {
    stream: TcpStream,
    cipher: LoginCipher,
}

impl Client {
    fn connect(port: u16) -> Self {
        let stream = TcpStream::connect(("127.0.0.1", port)).expect("connect");
        stream
            .set_read_timeout(Some(Duration::from_secs(10)))
            .expect("timeout");
        Self {
            stream,
            cipher: LoginCipher::c4(),
        }
    }

    fn read_raw(&mut self) -> Vec<u8> {
        let mut header = [0u8; frame::HEADER];
        self.stream.read_exact(&mut header).expect("header");
        let len = frame::body_len(header).expect("len");
        let mut body = vec![0u8; len];
        self.stream.read_exact(&mut body).expect("body");
        body
    }

    fn read(&mut self) -> Vec<u8> {
        let raw = self.read_raw();
        self.cipher.open(&raw).expect("open")
    }

    fn send(&mut self, body: &[u8]) {
        let sealed = self.cipher.seal(body);
        self.stream
            .write_all(&frame::encode(&sealed).expect("frame"))
            .expect("write");
    }
}

fn key_of(body: &[u8]) -> SessionKey {
    SessionKey {
        a: u32::from_le_bytes([body[1], body[2], body[3], body[4]]),
        b: u32::from_le_bytes([body[5], body[6], body[7], body[8]]),
    }
}

#[test]
#[ignore]
fn full_c4_login_handshake() {
    let account = seed_account();
    let server = start();
    let mut game = FakeGameServer::connect(server.gs_port);
    let mut client = Client::connect(server.port);

    let init = client.read_raw();
    assert_eq!(init.len(), login::INIT_LEN, "Init goes in the clear");
    assert_eq!(init[0], login::S_INIT);
    assert_eq!(
        u32::from_le_bytes([init[5], init[6], init[7], init[8]]),
        30810
    );

    client.send(&login::auth_login_request(
        account.name.as_bytes(),
        PASSWORD,
    ));
    let ok = client.read();
    assert_eq!(ok[0], login::S_LOGIN_OK, "body {ok:02x?}");
    assert!(
        ok.len() >= login::LOGIN_OK_LEN,
        "LoginOk carries {} bytes plus blowfish padding, got {}",
        login::LOGIN_OK_LEN,
        ok.len()
    );
    let login_key = key_of(&ok);

    let mut list_request = vec![login::C_REQUEST_SERVER_LIST];
    list_request.extend_from_slice(&login_key.a.to_le_bytes());
    list_request.extend_from_slice(&login_key.b.to_le_bytes());
    list_request.push(4);
    client.send(&list_request);
    let list = client.read();
    assert_eq!(list[0], login::S_SERVER_LIST);
    assert_eq!(list[1], 1, "one server configured");
    assert_eq!(list[3], 1, "server id");
    assert_eq!(&list[4..8], &[127, 0, 0, 1]);
    assert_eq!(
        u32::from_le_bytes([list[8], list[9], list[10], list[11]]),
        7777
    );

    let mut play_request = vec![login::C_REQUEST_SERVER_LOGIN];
    play_request.extend_from_slice(&login_key.a.to_le_bytes());
    play_request.extend_from_slice(&login_key.b.to_le_bytes());
    play_request.push(1);
    client.send(&play_request);
    let about = game.read();
    let mut fields = gs::Fields::after_opcode(&about);
    let account_id = fields.d().unwrap();
    game.send(&gs::assemble(&[
        gs::Field::C(gs::GS_REQUEST_LOGIN),
        gs::Field::D(account_id),
        gs::Field::D(1234),
    ]));
    let play = client.read();
    assert_eq!(play[0], login::S_PLAY_OK);
    let play_key = key_of(&play);
    assert_ne!(play_key, login_key, "play key is its own pair");
}

#[test]
#[ignore]
fn wrong_password_is_refused_and_a_bad_key_drops_the_link() {
    let account = seed_account();
    let server = start();

    let mut client = Client::connect(server.port);
    let _ = client.read_raw();
    client.send(&login::auth_login_request(
        account.name.as_bytes(),
        b"errada",
    ));
    let fail = client.read();
    assert_eq!(fail[0], login::S_LOGIN_FAIL);
    assert_eq!(fail[1], login::LoginFail::UserOrPassWrong as u8);

    let mut client = Client::connect(server.port);
    let _ = client.read_raw();
    client.send(&login::auth_login_request(b"nao_existe", PASSWORD));
    let fail = client.read();
    assert_eq!(fail[0], login::S_LOGIN_FAIL);
    assert_eq!(fail[1], login::LoginFail::PasswordWrong as u8);

    let mut client = Client::connect(server.port);
    let _ = client.read_raw();
    client.send(&login::auth_login_request(
        account.name.as_bytes(),
        PASSWORD,
    ));
    assert_eq!(client.read()[0], login::S_LOGIN_OK);
    let mut bogus = vec![login::C_REQUEST_SERVER_LIST];
    bogus.extend_from_slice(&1u32.to_le_bytes());
    bogus.extend_from_slice(&2u32.to_le_bytes());
    bogus.push(4);
    client.send(&bogus);
    let mut header = [0u8; frame::HEADER];
    assert!(
        client.stream.read_exact(&mut header).is_err(),
        "a wrong session key must close the link"
    );
}

#[test]
#[ignore]
fn a_blocked_account_is_kicked() {
    let account = seed_account();
    psql(&format!(
        "UPDATE lin2db.user_account SET login_flag = 1 WHERE account = '{}'",
        account.name
    ));
    let server = start();
    let mut client = Client::connect(server.port);
    let _ = client.read_raw();
    client.send(&login::auth_login_request(
        account.name.as_bytes(),
        PASSWORD,
    ));
    let body = client.read();
    assert_eq!(body[0], login::S_ACCOUNT_KICKED);
    assert_eq!(body[1], 0x11);
    psql(&format!(
        "UPDATE lin2db.user_account SET login_flag = 0 WHERE account = '{}'",
        account.name
    ));
}

#[test]
#[ignore]
fn garbage_before_the_handshake_is_dropped() {
    let server = start();
    let mut stream = TcpStream::connect(("127.0.0.1", server.port)).expect("connect");
    stream
        .set_read_timeout(Some(Duration::from_secs(5)))
        .expect("timeout");
    let mut header = [0u8; frame::HEADER];
    stream.read_exact(&mut header).expect("init header");
    let mut init = vec![0u8; frame::body_len(header).unwrap()];
    stream.read_exact(&mut init).expect("init body");
    stream.write_all(&[8, 0, 1, 2, 3, 4, 5, 6]).expect("write");
    let mut any = [0u8; 1];
    assert!(
        stream.read_exact(&mut any).is_err(),
        "bad checksum closes the link"
    );
    let _ = Request::ServerList {
        key: SessionKey { a: 0, b: 0 },
    };
}

struct FakeGameServer {
    stream: TcpStream,
}

impl FakeGameServer {
    fn connect(port: u16) -> Self {
        let stream = TcpStream::connect(("127.0.0.1", port)).expect("gs connect");
        stream
            .set_read_timeout(Some(Duration::from_secs(10)))
            .expect("timeout");
        let mut me = Self { stream };
        me.send(&gs::assemble(&[gs::Field::C(gs::GS_CONNECTED)]));
        std::thread::sleep(Duration::from_millis(150));
        me
    }

    fn send(&mut self, payload: &[u8]) {
        self.stream
            .write_all(&gs::encode(payload, 3).expect("frame"))
            .expect("gs write");
    }

    fn read(&mut self) -> Vec<u8> {
        let mut header = [0u8; gs::HEADER];
        self.stream.read_exact(&mut header).expect("gs header");
        let len = gs::body_len(header, 3).expect("gs len");
        let mut payload = vec![0u8; len];
        self.stream.read_exact(&mut payload).expect("gs body");
        payload
    }

    fn report_load(&mut self, players: u16, max: u16) {
        let packed = (u32::from(max) << 16) | u32::from(players);
        self.send(&gs::assemble(&[
            gs::Field::C(gs::GS_USER_NUM),
            gs::Field::D(packed as i32),
        ]));
        std::thread::sleep(Duration::from_millis(150));
    }
}

fn request_server_list(client: &mut Client, key: SessionKey) -> Vec<u8> {
    let mut body = vec![login::C_REQUEST_SERVER_LIST];
    body.extend_from_slice(&key.a.to_le_bytes());
    body.extend_from_slice(&key.b.to_le_bytes());
    body.push(4);
    client.send(&body);
    client.read()
}

fn request_server_login(client: &mut Client, key: SessionKey, server_id: u8) {
    let mut body = vec![login::C_REQUEST_SERVER_LOGIN];
    body.extend_from_slice(&key.a.to_le_bytes());
    body.extend_from_slice(&key.b.to_le_bytes());
    body.push(server_id);
    client.send(&body);
}

fn login_as_account(client: &mut Client, account: &Account) -> SessionKey {
    let _ = client.read_raw();
    client.send(&login::auth_login_request(
        account.name.as_bytes(),
        PASSWORD,
    ));
    let ok = client.read();
    assert_eq!(ok[0], login::S_LOGIN_OK, "body {ok:02x?}");
    key_of(&ok)
}

#[test]
#[ignore]
fn the_game_server_gates_play_ok_and_the_login_key_carries_the_account_id() {
    let account = seed_account();
    let server = start();
    let mut game = FakeGameServer::connect(server.gs_port);
    game.report_load(37, 5000);

    let mut client = Client::connect(server.port);
    let login_key = login_as_account(&mut client, &account);
    let uid: i64 = psql(&format!(
        "SELECT uid FROM lin2db.user_account WHERE account = '{}'",
        account.name
    ))
    .parse()
    .expect("uid");
    assert_eq!(
        login_key.a as i64, uid,
        "the official AuthD looks the account up by this dword"
    );

    let list = request_server_list(&mut client, login_key);
    assert_eq!(list[0], login::S_SERVER_LIST);
    assert_eq!(u16::from_le_bytes([list[14], list[15]]), 37, "live players");
    assert_eq!(
        u16::from_le_bytes([list[16], list[17]]),
        5000,
        "max players"
    );
    assert_eq!(list[18], 1, "server reported online");

    request_server_login(&mut client, login_key, 1);

    let about = game.read();
    assert_eq!(about[0], gs::AUTH_ABOUT_TO_PLAY);
    let mut fields = gs::Fields::after_opcode(&about);
    assert_eq!(fields.d().unwrap() as i64, uid);
    assert_eq!(fields.str().unwrap(), account.name.as_bytes());
    for _ in 0..4 {
        fields.d().expect("the four dwords RegAccount also sends");
    }

    let game_token = 0x0bad_c0de_u32 as i32;
    game.send(&gs::assemble(&[
        gs::Field::C(gs::GS_REQUEST_LOGIN),
        gs::Field::D(uid as i32),
        gs::Field::D(game_token),
    ]));

    let play = client.read();
    assert_eq!(play[0], login::S_PLAY_OK);
    assert_eq!(
        i32::from_le_bytes([play[1], play[2], play[3], play[4]]),
        game_token,
        "the game server picks the play token"
    );
    assert_eq!(
        i32::from_le_bytes([play[5], play[6], play[7], play[8]]) as i64,
        uid,
        "and the second dword is the account id"
    );
    assert_eq!(play[9], 1, "then the server id");
}

#[test]
#[ignore]
fn the_game_server_can_refuse_and_the_reason_reaches_the_client() {
    let account = seed_account();
    let server = start();
    let mut game = FakeGameServer::connect(server.gs_port);
    let mut client = Client::connect(server.port);
    let login_key = login_as_account(&mut client, &account);
    let _ = request_server_list(&mut client, login_key);
    request_server_login(&mut client, login_key, 1);

    let about = game.read();
    let mut fields = gs::Fields::after_opcode(&about);
    let account_id = fields.d().unwrap();
    game.send(&gs::assemble(&[
        gs::Field::C(gs::GS_PLAY_FAIL),
        gs::Field::C(15),
        gs::Field::D(account_id),
    ]));

    let fail = client.read();
    assert_eq!(fail[0], login::S_PLAY_FAIL);
    assert_eq!(fail[1], 15);
}

#[test]
#[ignore]
fn without_a_game_server_the_client_gets_server_down() {
    let account = seed_account();
    let server = start();
    let mut client = Client::connect(server.port);
    let login_key = login_as_account(&mut client, &account);
    let list = request_server_list(&mut client, login_key);
    assert_eq!(list[18], 0, "no server connected, so it is offline");
    request_server_login(&mut client, login_key, 1);
    let fail = client.read();
    assert_eq!(fail[0], login::S_PLAY_FAIL);
    assert_eq!(fail[1], 8);
}

#[test]
#[ignore]
fn the_game_server_ping_is_answered_with_the_same_token() {
    let server = start();
    let mut game = FakeGameServer::connect(server.gs_port);
    game.send(&gs::assemble(&[
        gs::Field::C(gs::GS_PING),
        gs::Field::D(0x1234_5678),
    ]));
    let pong = game.read();
    assert_eq!(pong[0], gs::AUTH_PING);
    let mut fields = gs::Fields::after_opcode(&pong);
    assert_eq!(fields.d().unwrap(), 0x1234_5678);
}
