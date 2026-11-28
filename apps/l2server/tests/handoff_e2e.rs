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
    psql_q(sql);
}

fn psql_q(sql: &str) -> String {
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
    String::from_utf8_lossy(&out.stdout).trim().to_owned()
}

fn seed_account() {
    seed_named_account(ACCOUNT, UID)
}

fn seed_named_account(account: &str, uid: i32) {
    let mut buf = password::from_packet(PASSWORD);
    password::enc_pwd(GAME_ID, &mut buf);
    let hex: String = buf.iter().map(|b| format!("{b:02x}")).collect();
    psql(&format!(
        "DELETE FROM lin2db.user_auth WHERE account = '{account}'"
    ));
    psql(&format!(
        "DELETE FROM lin2db.user_account WHERE account = '{account}'"
    ));
    psql(&format!(
        "INSERT INTO lin2db.user_auth (account, password, quiz1, quiz2, answer1, answer2)
         VALUES ('{account}', decode('{hex}','hex'), '', '', ''::bytea, ''::bytea)"
    ));
    psql(&format!(
        "INSERT INTO lin2db.user_account (uid, account, pay_stat, login_flag, warn_flag,
             block_flag, block_flag2, subscription_flag, last_world)
         VALUES ({uid}, '{account}', 0, 0, 0, 0, 0, 0, 1)"
    ));
}

fn script_dir() -> String {
    std::path::PathBuf::from(
        std::env::var("ADEN_SERVER_DIR").expect("set ADEN_SERVER_DIR to the C4L2OFF folder"),
    )
    .join("Script")
    .display()
    .to_string()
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
        "{what} did not come up on {port}, log:\n{}",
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

struct Trio {
    auth_client_port: u16,
    game_port: u16,
    dir: PathBuf,
}

fn start_trio(account: &str, uid: i32) -> (Trio, Vec<Process>) {
    let auth_client_port = free_port();
    let auth_gs_port = free_port();
    let game_port = free_port();
    let cached_port = free_port();
    let user = env("ADEN_PG_USER").unwrap_or_else(|| "postgres".into());
    let db = env("ADEN_PG_DB").unwrap_or_else(|| "lineage".into());
    let secret = env("PGPASSWORD").unwrap_or_default();
    let url = format!("postgres://{user}:{secret}@127.0.0.1:5432/{db}");
    let dir = std::env::temp_dir().join(format!("aden-trio-{game_port}"));
    std::fs::create_dir_all(&dir).unwrap();
    let _ = account;
    let _ = uid;

    let cached_config = dir.join("cached.toml");
    std::fs::write(
        &cached_config,
        format!(
            "[net]\nbind = \"127.0.0.1:{cached_port}\"\npacket_size_offset = {OFFSET}\n\
             [db]\nurl = \"{url}\"\n[cache]\nmax_characters_per_account = 10\n"
        ),
    )
    .unwrap();
    let auth_config = dir.join("authd.toml");
    std::fs::write(
        &auth_config,
        format!(
            "[net]\nclient_bind = \"127.0.0.1:{auth_client_port}\"\n\
             gs_bind = \"127.0.0.1:{auth_gs_port}\"\nsocket_timeout_secs = 30\n\
             [game]\nid = {GAME_ID}\nprotocol = 30810\npacket_size_offset = {OFFSET}\n\
             [db]\nurl = \"{url}\"\n\
             [[servers]]\nid = 1\nname = \"Aden\"\nip = \"127.0.0.1\"\nport = {game_port}\n\
             max_players = 5000\n"
        ),
    )
    .unwrap();
    let game_config = dir.join("l2server.toml");
    std::fs::write(
        &game_config,
        format!(
            "[net]\nclient_bind = \"127.0.0.1:{game_port}\"\n\
             auth_addr = \"127.0.0.1:{auth_gs_port}\"\n\
             cached_addr = \"127.0.0.1:{cached_port}\"\n\
             packet_size_offset = {OFFSET}\nsocket_timeout_secs = 30\n\
             [game]\nserver_id = 1\nmax_players = 5000\nping_every_secs = 3600\n\
             script_dir = \"{}\"\n",
            script_dir()
        ),
    )
    .unwrap();

    let cached_log = dir.join("cached.log");
    let auth_log = dir.join("authd.log");
    let game_log = dir.join("l2server.log");
    let cached = spawn(binary("cached"), &cached_config, cached_log.clone());
    wait_for(cached_port, "cached", &cached_log);
    let authd = spawn(binary("authd"), &auth_config, auth_log.clone());
    wait_for(auth_client_port, "authd", &auth_log);
    let l2server = spawn(binary("l2server"), &game_config, game_log.clone());
    wait_for(game_port, "l2server", &game_log);
    (
        Trio {
            auth_client_port,
            game_port,
            dir,
        },
        vec![cached, authd, l2server],
    )
}

fn walk_to_character_selection(trio: &Trio, account: &str, uid: i32) -> Vec<u8> {
    walk_and_keep(trio, account, uid).read()
}

fn walk_and_keep(trio: &Trio, account: &str, uid: i32) -> GameClient {
    let mut client = LoginClient::connect(trio.auth_client_port);
    let init = client.read_raw();
    assert_eq!(init[0], login::S_INIT);
    client.send(&login::auth_login_request(account.as_bytes(), PASSWORD));
    let ok = client.read();
    assert_eq!(ok[0], login::S_LOGIN_OK, "body {ok:02x?}");
    let (key_a, key_b) = pair(&ok);
    assert_eq!(key_a, uid);

    let mut body = vec![login::C_REQUEST_SERVER_LOGIN];
    body.extend_from_slice(&key_a.to_le_bytes());
    body.extend_from_slice(&key_b.to_le_bytes());
    body.push(1);
    client.send(&body);
    let play = client.read();
    assert_eq!(
        play[0],
        login::S_PLAY_OK,
        "log em {}: {}",
        trio.dir.display(),
        std::fs::read_to_string(trio.dir.join("l2server.log")).unwrap_or_default()
    );
    let (one_time_key, account_id) = pair(&play);

    let mut game_client = GameClient::connect(trio.game_port);
    let mut hello = vec![game::C_PROTOCOL_VERSION];
    hello.extend_from_slice(&game::PROTOCOL_VERSION.to_le_bytes());
    hello.extend_from_slice(&[0u8; 8]);
    game_client.send(&hello);
    let key_packet = game_client.read();
    assert_eq!(key_packet[1], 1);
    let seed = u32::from_le_bytes([key_packet[2], key_packet[3], key_packet[4], key_packet[5]]);
    game_client.crypt = Some(GameCrypt::from_seed(seed));

    let mut auth = vec![game::C_AUTH_LOGIN];
    for unit in account.encode_utf16() {
        auth.extend_from_slice(&unit.to_le_bytes());
    }
    auth.extend_from_slice(&[0, 0]);
    for value in [account_id, one_time_key, 0, 0, 0] {
        auth.extend_from_slice(&value.to_le_bytes());
    }
    game_client.send(&auth);
    game_client
}

#[test]
#[ignore]
fn the_three_processes_deliver_a_character_from_postgres() {
    let account = "aden_trio";
    let uid = 990_003;
    seed_named_account(account, uid);
    psql(&format!(
        "DELETE FROM lin2world.user_item WHERE char_id = 990303;
         DELETE FROM lin2world.user_data WHERE char_id = 990303;
         INSERT INTO lin2world.user_data
           (char_id, char_name, account_id, account_name, gender, race, class, world,
            xloc, yloc, zloc, hp, mp, max_hp, max_mp, sp, exp, lev, align,
            face_index, hair_shape_index, hair_color_index, st_right_hand, login)
         VALUES (990303, 'TrioHeroi', {uid}, '{account}', 1, 2, 3, 0,
                 -71338, 258271, -3104, 123.5, 77.25, 300, 200, 55, 66, 12, -7,
                 2, 1, 3, 990304, now());
         INSERT INTO lin2world.user_item (item_id, char_id, item_type, amount, enchant,
            eroded, bless, ident, wished, warehouse)
         VALUES (990304, 990303, 2369, 1, 5, 0, 0, 0, 0, 0)"
    ));

    let (trio, _running) = start_trio(account, uid);
    let selection = walk_to_character_selection(&trio, account, uid);

    assert_eq!(selection[0], game::S_CHAR_SELECT_INFO);
    assert_eq!(&selection[1..5], &1i32.to_le_bytes(), "one character");
    let block = &selection[5..];
    assert_eq!(game::char_ids(block, 1).unwrap(), vec![990303]);

    let mut r = aden_proto::Reader::new(block);
    assert_eq!(r.read_s().unwrap(), "TrioHeroi");
    assert_eq!(r.read_d().unwrap(), 990303);
    assert_eq!(r.read_s().unwrap(), account);
    assert_eq!(r.read_d().unwrap(), uid, "field 4 is the account_id");
    assert_eq!(r.read_d().unwrap(), 0, "pledge_id");
    assert_eq!(r.read_d().unwrap(), 0, "builder");
    assert_eq!(r.read_d().unwrap(), 1, "gender");
    assert_eq!(r.read_d().unwrap(), 2, "race");
    assert_eq!(r.read_d().unwrap(), 3, "class");
    assert_eq!(r.read_d().unwrap(), 0, "world");
    assert_eq!(r.read_d().unwrap(), -71338, "x");
    assert_eq!(r.read_d().unwrap(), 258271, "y");
    assert_eq!(r.read_d().unwrap(), -3104, "z");
    assert_eq!(r.read_f().unwrap(), 123.5, "hp");
    assert_eq!(r.read_f().unwrap(), 77.25, "mp");
    assert_eq!(r.read_d().unwrap(), 55, "sp");
    assert_eq!(r.read_d().unwrap(), 66, "exp");
    assert_eq!(r.read_d().unwrap(), 12, "level");
    assert_eq!(r.read_d().unwrap(), -7, "align");
    for _ in 0..3 {
        r.read_d().unwrap();
    }
    for _ in 0..6 {
        assert_eq!(r.read_d().unwrap(), 0, "the six literal zeros");
    }
    let objects: Vec<i32> = (0..game::PAPERDOLL_SLOTS)
        .map(|_| r.read_d().unwrap())
        .collect();
    assert_eq!(objects[7], 990304, "the weapon in the right hand");
    let types: Vec<i32> = (0..game::PAPERDOLL_SLOTS)
        .map(|_| r.read_d().unwrap())
        .collect();
    assert_eq!(types[7], 2369, "the weapon item_type came from user_item");
    assert_eq!(r.read_d().unwrap(), 2, "face_index");
    assert_eq!(r.read_d().unwrap(), 1, "hair_shape_index");
    assert_eq!(r.read_d().unwrap(), 3, "hair_color_index");
    assert_eq!(r.read_f().unwrap(), 300.0, "max_hp");
    assert_eq!(r.read_f().unwrap(), 200.0, "max_mp");
    assert_eq!(r.read_d().unwrap(), 0, "no pending delete");
    assert_eq!(r.read_d().unwrap(), 3, "class_id");
    assert_eq!(r.read_d().unwrap(), 1, "is the last used one");
    assert_eq!(r.read_c().unwrap(), 5, "the weapon enchant");
    assert_eq!(r.remaining(), 0, "o block acaba exatamente aqui");
}

#[test]
#[ignore]
fn the_client_can_delete_a_character_by_slot() {
    let account = "aden_del";
    let uid = 990_005;
    seed_named_account(account, uid);
    psql(&format!(
        "DELETE FROM lin2world.user_item WHERE char_id IN (990501, 990502);
         DELETE FROM lin2world.user_data WHERE char_id IN (990501, 990502);
         INSERT INTO lin2world.user_data
           (char_id, char_name, account_id, account_name, gender, race, class, world,
            xloc, yloc, zloc, hp, mp, max_hp, max_mp, sp, exp, lev, align,
            pledge_id, builder, login)
         VALUES (990501, 'DelPrimeiro', {uid}, '{account}', 0, 0, 0, 0, 1, 2, 3,
                 10, 10, 10, 10, 0, 0, 1, 0, 0, 0, now()),
                (990502, 'DelSegundo', {uid}, '{account}', 0, 0, 0, 0, 1, 2, 3,
                 10, 10, 10, 10, 0, 0, 1, 0, 0, 0, now())"
    ));

    let (trio, _running) = start_trio(account, uid);
    let mut game_client = walk_and_keep(&trio, account, uid);
    let first = game_client.read();
    assert_eq!(first[0], game::S_CHAR_SELECT_INFO);
    assert_eq!(&first[1..5], &2i32.to_le_bytes());

    let mut body = vec![game::C_CHARACTER_DELETE];
    body.extend_from_slice(&1i32.to_le_bytes());
    game_client.send(&body);

    assert_eq!(
        game_client.read(),
        vec![game::S_CHAR_DELETE_OK],
        "the official sends c(0x23) with no body"
    );
    let refreshed = game_client.read();
    assert_eq!(
        refreshed[0],
        game::S_CHAR_SELECT_INFO,
        "after the delete the server asks for the list again"
    );
    assert_eq!(
        &refreshed[1..5],
        &2i32.to_le_bytes(),
        "the delete is deferred"
    );
    assert_eq!(
        psql_q(
            "SELECT temp_delete_date IS NOT NULL FROM lin2world.user_data \
                WHERE char_id = 990502"
        ),
        "t",
        "slot 1 is the second character"
    );
    assert_eq!(
        psql_q(
            "SELECT temp_delete_date IS NULL FROM lin2world.user_data \
                WHERE char_id = 990501"
        ),
        "t"
    );
}

#[test]
#[ignore]
fn the_client_can_undo_a_pending_delete() {
    let account = "aden_rest";
    let uid = 990_007;
    seed_named_account(account, uid);
    psql(&format!(
        "DELETE FROM lin2world.user_item WHERE char_id = 990601;
         DELETE FROM lin2world.user_data WHERE account_id = {uid};
         INSERT INTO lin2world.user_data
           (char_id, char_name, account_id, account_name, gender, race, class, world,
            xloc, yloc, zloc, hp, mp, max_hp, max_mp, sp, exp, lev, align,
            pledge_id, builder, login, temp_delete_date)
         VALUES (990601, 'RestAlvo', {uid}, '{account}', 0, 0, 0, 0, 1, 2, 3,
                 10, 10, 10, 10, 0, 0, 1, 0, 0, 0, now(), now())"
    ));
    assert_eq!(
        psql_q(
            "SELECT temp_delete_date IS NOT NULL FROM lin2world.user_data \
                WHERE char_id = 990601"
        ),
        "t"
    );

    let (trio, _running) = start_trio(account, uid);
    let mut game_client = walk_and_keep(&trio, account, uid);
    assert_eq!(game_client.read()[0], game::S_CHAR_SELECT_INFO);

    let mut body = vec![game::C_CHARACTER_RESTORE];
    body.extend_from_slice(&0i32.to_le_bytes());
    game_client.send(&body);

    for _ in 0..40 {
        if psql_q(
            "SELECT temp_delete_date IS NULL FROM lin2world.user_data \
                   WHERE char_id = 990601",
        ) == "t"
        {
            return;
        }
        std::thread::sleep(Duration::from_millis(50));
    }
    panic!("the restore did not clear temp_delete_date");
}

#[test]
#[ignore]
fn deleting_a_slot_that_does_not_exist_is_refused() {
    let account = "aden_del2";
    let uid = 990_006;
    seed_named_account(account, uid);
    psql(&format!(
        "DELETE FROM lin2world.user_data WHERE account_id = {uid}"
    ));
    let (trio, _running) = start_trio(account, uid);
    let mut game_client = walk_and_keep(&trio, account, uid);
    assert_eq!(
        game_client.read(),
        vec![game::S_CHAR_SELECT_INFO, 0, 0, 0, 0]
    );

    let mut body = vec![game::C_CHARACTER_DELETE];
    body.extend_from_slice(&0i32.to_le_bytes());
    game_client.send(&body);
    assert_eq!(game_client.read(), game::char_delete_fail(1));
}

#[test]
#[ignore]
fn an_account_with_no_character_gets_an_empty_list() {
    let account = "aden_vazia";
    let uid = 990_004;
    seed_named_account(account, uid);
    psql(&format!(
        "DELETE FROM lin2world.user_data WHERE account_id = {uid}"
    ));
    let (trio, _running) = start_trio(account, uid);
    let selection = walk_to_character_selection(&trio, account, uid);
    assert_eq!(selection, vec![game::S_CHAR_SELECT_INFO, 0, 0, 0, 0]);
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
             [game]\nserver_id = 1\nmax_players = 5000\nping_every_secs = 3600\n\
             script_dir = \"{}\"\n",
            script_dir()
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
    for op in [
        aden_proto::pledge::LOAD_ALL_ALLIANCES,
        aden_proto::pledge::LOAD_WARS,
    ] {
        let mut header = [0u8; gs::HEADER];
        cached.read_exact(&mut header).expect("clan startup header");
        assert_eq!(gs::body_len(header, OFFSET).unwrap(), 1);
        let mut packet = [0];
        cached.read_exact(&mut packet).expect("clan startup packet");
        assert_eq!(packet, [op]);
    }

    let mut client = LoginClient::connect(auth_client_port);
    let init = client.read_raw();
    assert_eq!(init[0], login::S_INIT);

    client.send(&login::auth_login_request(ACCOUNT.as_bytes(), PASSWORD));
    let ok = client.read();
    assert_eq!(ok[0], login::S_LOGIN_OK, "body {ok:02x?}");
    let (key_a, key_b) = pair(&ok);
    assert_eq!(key_a, UID, "the login key carries the account id");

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
        "the list points at the real l2server"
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
        "PlayOk only arrives because the l2server asked, body {play:02x?}"
    );
    let (one_time_key, account_id) = pair(&play);
    assert_eq!(account_id, UID);
    assert_eq!(play[9], 1, "the last field of PlayOk is the server id");

    let mut game_client = GameClient::connect(game_port);
    let mut hello = vec![game::C_PROTOCOL_VERSION];
    hello.extend_from_slice(&game::PROTOCOL_VERSION.to_le_bytes());
    hello.extend_from_slice(&[0u8; 8]);
    game_client.send(&hello);
    let key_packet = game_client.read();
    assert_eq!(key_packet.len(), game::KEY_PACKET_LEN);
    assert_eq!(key_packet[1], 1, "revision 656 matches");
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
    cached.read_exact(&mut header).expect("cached header");
    let len = gs::body_len(header, OFFSET).expect("len");
    let mut request = vec![0u8; len];
    cached.read_exact(&mut request).expect("cached request");
    assert_eq!(request[0], cached::DB_LOAD_CHARACTER);
    assert_eq!(&request[1..5], &account_id.to_le_bytes());
    let socket_id = i32::from_le_bytes(request[5..9].try_into().unwrap());

    let mut block = Vec::new();
    game::write_char_entry(
        &mut block,
        &game::CharEntry {
            name: "Hero".into(),
            char_id: 4242,
            login: ACCOUNT.into(),
            level: 1,
            ..game::CharEntry::default()
        },
    );
    let reply = cached::character_list(socket_id, 1, 0, &[0; cached::WEEK_TIME_STAMP_LEN], &block);
    cached
        .write_all(&gs::encode(&reply, OFFSET).expect("frame"))
        .expect("cached reply");

    let selection = game_client.read();
    assert_eq!(selection[0], game::S_CHAR_SELECT_INFO);
    assert_eq!(&selection[1..5], &1i32.to_le_bytes());
    assert_eq!(&selection[5..], &block[..]);
    assert_eq!(game::char_ids(&selection[5..], 1).unwrap(), vec![4242]);
}

#[test]
#[ignore]
fn the_client_gets_the_nine_class_templates_when_it_asks_to_create() {
    let account = "aden_tmpl";
    let uid = 990_008;
    seed_named_account(account, uid);
    psql(&format!(
        "DELETE FROM lin2world.user_data WHERE account_id = {uid}"
    ));
    let (trio, _running) = start_trio(account, uid);
    let mut game_client = walk_and_keep(&trio, account, uid);
    assert_eq!(game_client.read()[0], game::S_CHAR_SELECT_INFO);

    game_client.send(&[game::C_NEW_CHARACTER]);
    let body = game_client.read();
    assert_eq!(body[0], game::S_NEW_CHARACTER_TEMPLATES);
    assert_eq!(&body[1..5], &9i32.to_le_bytes(), "the nine base classes");
    assert_eq!(body.len(), 1 + 4 + 9 * game::TEMPLATE_DWORDS * 4);

    let d = |at: usize| i32::from_le_bytes(body[at..at + 4].try_into().unwrap());
    let stride = game::TEMPLATE_DWORDS * 4;
    let races: Vec<i32> = (0..9).map(|i| d(5 + i * stride)).collect();
    let classes: Vec<i32> = (0..9).map(|i| d(5 + i * stride + 4)).collect();
    assert_eq!(
        races,
        vec![0, 0, 1, 1, 2, 2, 3, 3, 4],
        "races from 0xa89a38"
    );
    assert_eq!(
        classes,
        vec![0, 10, 18, 25, 31, 38, 44, 49, 53],
        "class ids from 0xa89a10"
    );

    // human_magician: INT recommended is 41 in setting.txt, and INT is the fourth stat
    // on the wire, so its triple sits at offset 2 + 3*3 dwords.
    let magician = 5 + stride;
    let int_at = magician + (2 + 3 * 3) * 4;
    assert_eq!(d(int_at), 70, "INT max");
    assert_eq!(d(int_at + 4), 41, "INT recommended");
    assert_eq!(d(int_at + 8), 10, "INT min");
    // human_fighter: STR recommended is 40, and STR is the first stat on the wire.
    let str_at = 5 + 2 * 4;
    assert_eq!(d(str_at + 4), 40, "STR recommended of the fighter");
}
