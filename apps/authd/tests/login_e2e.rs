use aden_crypto::{LoginCipher, password};
use aden_proto::frame;
use aden_proto::login::{self, Request, SessionKey};
use std::io::{Read, Write};
use std::net::{TcpListener, TcpStream};
use std::process::{Child, Command, Stdio};
use std::time::Duration;

const ACCOUNT: &str = "aden_e2e";
const PASSWORD: &[u8] = b"segredo123";
const GAME_ID: u32 = 8;

struct Server {
    child: Child,
    port: u16,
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

fn seed_account() {
    let mut buf = password::from_packet(PASSWORD);
    password::enc_pwd(GAME_ID, &mut buf);
    let hex: String = buf.iter().map(|b| format!("{b:02x}")).collect();
    psql(&format!(
        "DELETE FROM lin2db.user_auth WHERE account = '{ACCOUNT}'"
    ));
    psql(&format!(
        "DELETE FROM lin2db.user_account WHERE account = '{ACCOUNT}'"
    ));
    psql(&format!(
        "INSERT INTO lin2db.user_auth (account, password, quiz1, quiz2, answer1, answer2)
         VALUES ('{ACCOUNT}', decode('{hex}','hex'), '', '', ''::bytea, ''::bytea)"
    ));
    psql(&format!(
        "INSERT INTO lin2db.user_account (uid, account, pay_stat, login_flag, warn_flag,
             block_flag, block_flag2, subscription_flag, last_world)
         VALUES (990001, '{ACCOUNT}', 0, 0, 0, 0, 0, 0, 1)"
    ));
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
    let user = env("ADEN_PG_USER").unwrap_or_else(|| "postgres".into());
    let db = env("ADEN_PG_DB").unwrap_or_else(|| "lineage".into());
    let secret = env("PGPASSWORD").unwrap_or_default();
    let dir = std::env::temp_dir().join(format!("aden-authd-{port}"));
    std::fs::create_dir_all(&dir).expect("tmpdir");
    let path = dir.join("authd.toml");
    std::fs::write(
        &path,
        format!(
            "[net]\nclient_bind = \"127.0.0.1:{port}\"\nsocket_timeout_secs = 10\n\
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
    let mut server = Server { child, port };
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
    seed_account();
    let server = start();
    let mut client = Client::connect(server.port);

    let init = client.read_raw();
    assert_eq!(init.len(), login::INIT_LEN, "Init goes in the clear");
    assert_eq!(init[0], login::S_INIT);
    assert_eq!(
        u32::from_le_bytes([init[5], init[6], init[7], init[8]]),
        30810
    );

    client.send(&login::auth_login_request(ACCOUNT.as_bytes(), PASSWORD));
    let ok = client.read();
    assert_eq!(ok[0], login::S_LOGIN_OK, "body {ok:02x?}");
    assert!(
        ok.len() >= 49,
        "LoginOk carries 49 bytes plus blowfish padding, got {}",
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
    let play = client.read();
    assert_eq!(play[0], login::S_PLAY_OK);
    let play_key = key_of(&play);
    assert_ne!(play_key, login_key, "play key is its own pair");
}

#[test]
#[ignore]
fn wrong_password_is_refused_and_a_bad_key_drops_the_link() {
    seed_account();
    let server = start();

    let mut client = Client::connect(server.port);
    let _ = client.read_raw();
    client.send(&login::auth_login_request(ACCOUNT.as_bytes(), b"errada"));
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
    client.send(&login::auth_login_request(ACCOUNT.as_bytes(), PASSWORD));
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
    seed_account();
    psql(&format!(
        "UPDATE lin2db.user_account SET login_flag = 1 WHERE account = '{ACCOUNT}'"
    ));
    let server = start();
    let mut client = Client::connect(server.port);
    let _ = client.read_raw();
    client.send(&login::auth_login_request(ACCOUNT.as_bytes(), PASSWORD));
    let body = client.read();
    assert_eq!(body[0], login::S_ACCOUNT_KICKED);
    assert_eq!(body[1], 0x11);
    psql(&format!(
        "UPDATE lin2db.user_account SET login_flag = 0 WHERE account = '{ACCOUNT}'"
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
