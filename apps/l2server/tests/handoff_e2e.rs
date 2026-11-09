use aden_crypto::{GameCrypt, LoginCipher, password};
use aden_proto::{cached, frame, game, gs, login};
use std::io::{Read, Write};
use std::net::{TcpListener, TcpStream};
use std::path::{Path, PathBuf};
use std::process::{Child, Command, Stdio};
use std::time::Duration;

const ACCOUNT: &str = "aden_handoff";
const PASSWORD: &[u8] = b"segredo123";
const GAME_ID: u32 = 8;
const UID: i32 = 990_002;
const OFFSET: u16 = 3;
const PATIENCE: Duration = Duration::from_secs(10);

struct Process(Child);

impl Drop for Process {
    fn drop(&mut self) {
        let _ = self.0.kill();
        let _ = self.0.wait();
    }
}

fn env(name: &str) -> Option<String> {
    std::env::var(name).ok()
}

fn psql(sql: &str) {
    let user = env("ADEN_PG_USER").unwrap_or_else(|| "postgres".into());
    let db = env("ADEN_PG_DB").unwrap_or_else(|| "lineage".into());
    let secret = env("PGPASSWORD").unwrap_or_default();
    let mut command = match env("ADEN_PG_CONTAINER") {
        Some(container) => {
            let mut c = Command::new("docker");
            c.args([
                "exec",
                "-i",
                "-e",
                &format!("PGPASSWORD={secret}"),
                &container,
                "psql",
            ]);
            c
        }
        None => {
            let mut c = Command::new("psql");
            c.env("PGPASSWORD", &secret);
            c
        }
    };
    let out = command
        .args(["-tA", "-U", &user, "-d", &db, "-c", sql])
        .output()
        .expect("psql");
    assert!(
        out.status.success(),
        "{sql}\n{}",
        String::from_utf8_lossy(&out.stderr)
    );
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
         VALUES ({UID}, '{ACCOUNT}', 0, 0, 0, 0, 0, 0, 1)"
    ));
}

fn free_port() -> u16 {
    TcpListener::bind("127.0.0.1:0")
        .expect("bind")
        .local_addr()
        .expect("addr")
        .port()
}

fn binary(name: &str) -> PathBuf {
    Path::new(env!("CARGO_BIN_EXE_l2server"))
        .parent()
        .expect("bin dir")
        .join(name)
}

fn spawn(exe: PathBuf, config: &Path, log: PathBuf) -> Process {
    Process(
        Command::new(&exe)
            .arg(config)
            .env("RUST_LOG", "debug")
            .stdout(Stdio::null())
            .stderr(
                std::fs::File::create(&log)
                    .map(Stdio::from)
                    .unwrap_or_else(|_| Stdio::null()),
            )
            .spawn()
            .unwrap_or_else(|e| panic!("{}: {e}", exe.display())),
    )
}

fn wait_for(port: u16, what: &str, log: &Path) {
    for _ in 0..200 {
        if TcpStream::connect(("127.0.0.1", port)).is_ok() {
            return;
        }
        std::thread::sleep(Duration::from_millis(50));
    }
    panic!(
        "{what} nao subiu em {port}, log:\n{}",
        std::fs::read_to_string(log).unwrap_or_default()
    );
}

struct LoginClient {
    stream: TcpStream,
    cipher: LoginCipher,
}

impl LoginClient {
    fn connect(port: u16) -> Self {
        let stream = TcpStream::connect(("127.0.0.1", port)).expect("connect");
        stream.set_read_timeout(Some(PATIENCE)).expect("timeout");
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

fn pair(body: &[u8]) -> (i32, i32) {
    (
        i32::from_le_bytes([body[1], body[2], body[3], body[4]]),
        i32::from_le_bytes([body[5], body[6], body[7], body[8]]),
    )
}

struct GameClient {
    stream: TcpStream,
    crypt: Option<GameCrypt>,
}

impl GameClient {
    fn connect(port: u16) -> Self {
        let stream = TcpStream::connect(("127.0.0.1", port)).expect("connect");
        stream.set_read_timeout(Some(PATIENCE)).expect("timeout");
        Self {
            stream,
            crypt: None,
        }
    }

    fn send(&mut self, body: &[u8]) {
        let mut body = body.to_vec();
        if let Some(crypt) = self.crypt.as_mut() {
            crypt.encrypt(&mut body);
        }
        self.stream
            .write_all(&frame::encode(&body).expect("frame"))
            .expect("write");
    }

    fn read(&mut self) -> Vec<u8> {
        let mut header = [0u8; frame::HEADER];
        self.stream.read_exact(&mut header).expect("header");
        let len = frame::body_len(header).expect("len");
        let mut body = vec![0u8; len];
        self.stream.read_exact(&mut body).expect("body");
        if let Some(crypt) = self.crypt.as_mut() {
            crypt.decrypt(&mut body);
        }
        body
    }
}

#[test]
#[ignore]
fn a_client_walks_from_the_login_daemon_into_character_selection() {
    seed_account();

    let auth_client_port = free_port();
    let auth_gs_port = free_port();
    let game_port = free_port();
    let cached_port = free_port();
    let cached_listener = TcpListener::bind(("127.0.0.1", cached_port)).expect("bind cached");

    let user = env("ADEN_PG_USER").unwrap_or_else(|| "postgres".into());
    let db = env("ADEN_PG_DB").unwrap_or_else(|| "lineage".into());
    let secret = env("PGPASSWORD").unwrap_or_default();
    let dir = std::env::temp_dir().join(format!("aden-handoff-{game_port}"));
    std::fs::create_dir_all(&dir).expect("tmpdir");

    let auth_config = dir.join("authd.toml");
    std::fs::write(
        &auth_config,
        format!(
            "[net]\nclient_bind = \"127.0.0.1:{auth_client_port}\"\n\
             gs_bind = \"127.0.0.1:{auth_gs_port}\"\nsocket_timeout_secs = 30\n\
             [game]\nid = {GAME_ID}\nprotocol = 30810\npacket_size_offset = {OFFSET}\n\
             [db]\nurl = \"postgres://{user}:{secret}@127.0.0.1:5432/{db}\"\n\
             [[servers]]\nid = 1\nname = \"Aden\"\nip = \"127.0.0.1\"\nport = {game_port}\n\
             max_players = 5000\n"
        ),
    )
    .expect("write authd config");

    let game_config = dir.join("l2server.toml");
    std::fs::write(
        &game_config,
        format!(
            "[net]\nclient_bind = \"127.0.0.1:{game_port}\"\n\
             auth_addr = \"127.0.0.1:{auth_gs_port}\"\n\
             cached_addr = \"127.0.0.1:{cached_port}\"\n\
             packet_size_offset = {OFFSET}\nsocket_timeout_secs = 30\n\
             [game]\nserver_id = 1\nmax_players = 5000\nping_every_secs = 3600\n"
        ),
    )
    .expect("write l2server config");

    let auth_log = dir.join("authd.log");
    let game_log = dir.join("l2server.log");
    let _authd = spawn(binary("authd"), &auth_config, auth_log.clone());
    wait_for(auth_client_port, "authd", &auth_log);
    let _l2server = spawn(binary("l2server"), &game_config, game_log.clone());
    wait_for(game_port, "l2server", &game_log);

    let (mut cached, _) = cached_listener.accept().expect("cached accept");
    cached.set_read_timeout(Some(PATIENCE)).expect("timeout");

    let mut client = LoginClient::connect(auth_client_port);
    let init = client.read_raw();
    assert_eq!(init[0], login::S_INIT);

    client.send(&login::auth_login_request(ACCOUNT.as_bytes(), PASSWORD));
    let ok = client.read();
    assert_eq!(ok[0], login::S_LOGIN_OK, "corpo {ok:02x?}");
    let (key_a, key_b) = pair(&ok);
    assert_eq!(key_a, UID, "a chave de login carrega o id da conta");

    let mut body = vec![login::C_REQUEST_SERVER_LIST];
    body.extend_from_slice(&key_a.to_le_bytes());
    body.extend_from_slice(&key_b.to_le_bytes());
    body.push(4);
    client.send(&body);
    let list = client.read();
    assert_eq!(list[0], login::S_SERVER_LIST);
    assert_eq!(list[1], 1);
    assert_eq!(
        u32::from_le_bytes([list[8], list[9], list[10], list[11]]),
        u32::from(game_port),
        "a lista aponta para o l2server de verdade"
    );

    let mut body = vec![login::C_REQUEST_SERVER_LOGIN];
    body.extend_from_slice(&key_a.to_le_bytes());
    body.extend_from_slice(&key_b.to_le_bytes());
    body.push(1);
    client.send(&body);

    let play = client.read();
    assert_eq!(
        play[0],
        login::S_PLAY_OK,
        "o PlayOk so chega porque o l2server pediu, corpo {play:02x?}"
    );
    let (one_time_key, account_id) = pair(&play);
    assert_eq!(account_id, UID);
    assert_eq!(play[9], 1, "o ultimo campo do PlayOk e o id do servidor");

    let mut game_client = GameClient::connect(game_port);
    let mut hello = vec![game::C_PROTOCOL_VERSION];
    hello.extend_from_slice(&game::PROTOCOL_VERSION.to_le_bytes());
    hello.extend_from_slice(&[0u8; 8]);
    game_client.send(&hello);
    let key_packet = game_client.read();
    assert_eq!(key_packet.len(), game::KEY_PACKET_LEN);
    assert_eq!(key_packet[1], 1, "a revisao 656 bate");
    let seed = u32::from_le_bytes([key_packet[2], key_packet[3], key_packet[4], key_packet[5]]);
    game_client.crypt = Some(GameCrypt::from_seed(seed));

    let mut auth = vec![game::C_AUTH_LOGIN];
    for unit in ACCOUNT.encode_utf16() {
        auth.extend_from_slice(&unit.to_le_bytes());
    }
    auth.extend_from_slice(&[0, 0]);
    for value in [account_id, one_time_key, 0, 0, 0] {
        auth.extend_from_slice(&value.to_le_bytes());
    }
    game_client.send(&auth);

    let mut header = [0u8; gs::HEADER];
    cached.read_exact(&mut header).expect("cabecalho do cached");
    let len = gs::body_len(header, OFFSET).expect("len");
    let mut request = vec![0u8; len];
    cached.read_exact(&mut request).expect("pedido do cached");
    assert_eq!(request[0], cached::DB_LOAD_CHARACTER);
    assert_eq!(&request[1..5], &account_id.to_le_bytes());
    let socket_id = i32::from_le_bytes(request[5..9].try_into().unwrap());

    let mut block = Vec::new();
    game::write_char_entry(
        &mut block,
        &game::CharEntry {
            name: "Heroi".into(),
            char_id: 4242,
            login: ACCOUNT.into(),
            level: 1,
            ..game::CharEntry::default()
        },
    );
    let reply = cached::character_list(socket_id, 1, 0, &[0; cached::WEEK_TIME_STAMP_LEN], &block);
    cached
        .write_all(&gs::encode(&reply, OFFSET).expect("frame"))
        .expect("resposta do cached");

    let selection = game_client.read();
    assert_eq!(selection[0], game::S_CHAR_SELECT_INFO);
    assert_eq!(&selection[1..5], &1i32.to_le_bytes());
    assert_eq!(&selection[5..], &block[..]);
    assert_eq!(game::char_ids(&selection[5..], 1).unwrap(), vec![4242]);
}
