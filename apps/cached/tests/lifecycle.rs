use aden_proto::{cached, game, gs};
use std::io::{Read, Write};
use std::net::{TcpListener, TcpStream};
use std::process::{Child, Command, Stdio};
use std::sync::atomic::{AtomicI32, Ordering};
use std::time::Duration;

const OFFSET: u16 = 3;
const PATIENCE: Duration = Duration::from_secs(10);
static NEXT: AtomicI32 = AtomicI32::new(0);

struct Fixture {
    n: i32,
    account: String,
    uid: i32,
    free: i32,
    pledged: i32,
    builder: i32,
}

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

fn psql(sql: &str) -> String {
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

fn free_port() -> u16 {
    TcpListener::bind("127.0.0.1:0")
        .unwrap()
        .local_addr()
        .unwrap()
        .port()
}

fn seed() -> Fixture {
    let n = NEXT.fetch_add(1, Ordering::Relaxed);
    let f = Fixture {
        n,
        account: format!("aden_cd_{n}"),
        uid: 990_100 + n,
        free: 990_400 + n * 10,
        pledged: 990_401 + n * 10,
        builder: 990_402 + n * 10,
    };
    let (account, uid) = (&f.account, f.uid);
    let (char_id, pledge_char_id, builder_char_id) = (f.free, f.pledged, f.builder);
    let item_id = f.builder + 1000;
    psql(&format!(
        "DELETE FROM lin2world.user_deleted WHERE char_id IN ({char_id}, {pledge_char_id}, {builder_char_id});
         DELETE FROM lin2world.user_item WHERE char_id IN ({char_id}, {pledge_char_id}, {builder_char_id});
         DELETE FROM lin2world.user_data WHERE char_id IN ({char_id}, {pledge_char_id}, {builder_char_id});
         DELETE FROM lin2db.user_account WHERE uid = {uid};
         INSERT INTO lin2db.user_account (uid, account, pay_stat, login_flag, warn_flag,
             block_flag, block_flag2, subscription_flag, last_world)
           VALUES ({uid}, '{account}', 0, 0, 0, 0, 0, 0, 1);
         INSERT INTO lin2world.user_data
           (char_id, char_name, account_id, account_name, gender, race, class, world,
            xloc, yloc, zloc, hp, mp, max_hp, max_mp, sp, exp, lev, align,
            pledge_id, builder, use_time)
         VALUES ({char_id}, 'CdLivre{n}', {uid}, '{account}', 0, 0, 0, 0, 1, 2, 3,
                 10, 10, 10, 10, 0, 0, 1, 0, 0, 0, 100),
                ({pledge_char_id}, 'CdPledge{n}', {uid}, '{account}', 0, 0, 0, 0, 1, 2, 3,
                 10, 10, 10, 10, 0, 0, 1, 0, 777, 0, 0),
                ({builder_char_id}, 'CdBuilder{n}', {uid}, '{account}', 0, 0, 0, 0, 1, 2, 3,
                 10, 10, 10, 10, 0, 0, 1, 0, 0, 1, 0);
         INSERT INTO lin2world.user_item (item_id, char_id, item_type, amount, enchant,
             eroded, bless, ident, wished, warehouse)
           VALUES ({item_id}, {builder_char_id}, 57, 10, 0, 0, 0, 0, 0, 0)"
    ));
    f
}

struct Link {
    stream: TcpStream,
    _cached: Process,
}

impl Link {
    fn start() -> Self {
        let port = free_port();
        let user = env("ADEN_PG_USER").unwrap_or_else(|| "postgres".into());
        let db = env("ADEN_PG_DB").unwrap_or_else(|| "lineage".into());
        let secret = env("PGPASSWORD").unwrap_or_default();
        let dir = std::env::temp_dir().join(format!("aden-cached-{port}"));
        std::fs::create_dir_all(&dir).unwrap();
        let path = dir.join("cached.toml");
        std::fs::write(
            &path,
            format!(
                "[net]\nbind = \"127.0.0.1:{port}\"\npacket_size_offset = {OFFSET}\n\
                 [db]\nurl = \"postgres://{user}:{secret}@127.0.0.1:5432/{db}\"\n\
                 [cache]\nmax_characters_per_account = 10\n"
            ),
        )
        .unwrap();
        let log = dir.join("cached.log");
        let child = Process(
            Command::new(env!("CARGO_BIN_EXE_cached"))
                .arg(&path)
                .env("RUST_LOG", "debug")
                .stdout(Stdio::null())
                .stderr(
                    std::fs::File::create(&log)
                        .map(Stdio::from)
                        .unwrap_or_else(|_| Stdio::null()),
                )
                .spawn()
                .unwrap(),
        );
        for _ in 0..200 {
            if let Ok(stream) = TcpStream::connect(("127.0.0.1", port)) {
                stream.set_nodelay(true).unwrap();
                stream.set_read_timeout(Some(PATIENCE)).unwrap();
                return Self {
                    stream,
                    _cached: child,
                };
            }
            std::thread::sleep(Duration::from_millis(25));
        }
        panic!(
            "cached nao subiu, log:\n{}",
            std::fs::read_to_string(&log).unwrap_or_default()
        );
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

    fn quiet(&mut self) {
        self.stream
            .set_read_timeout(Some(Duration::from_millis(300)))
            .unwrap();
        let mut header = [0u8; gs::HEADER];
        assert!(
            self.stream.read_exact(&mut header).is_err(),
            "nao esperava resposta"
        );
        self.stream.set_read_timeout(Some(PATIENCE)).unwrap();
    }
}

fn d(value: i32) -> [u8; 4] {
    value.to_le_bytes()
}

#[test]
#[ignore]
fn the_version_handshake_answers_with_the_revision_of_the_binary() {
    let mut link = Link::start();
    let mut request = vec![0x00u8];
    request.extend_from_slice(&d(447));
    link.send(&request);
    let reply = link.read();
    assert_eq!(reply[0], 0x00);
    assert_eq!(i32::from_le_bytes(reply[1..5].try_into().unwrap()), 447);
}

#[test]
#[ignore]
fn a_free_character_is_marked_for_deletion_and_can_be_restored() {
    let f = seed();
    let mut link = Link::start();

    let mut request = vec![0x0au8];
    request.extend_from_slice(&d(f.uid));
    request.extend_from_slice(&d(f.free));
    request.extend_from_slice(&d(42));
    link.send(&request);
    assert_eq!(link.read(), {
        let mut ok = vec![0x06u8];
        ok.extend_from_slice(&d(42));
        ok
    });
    assert_eq!(
        psql(&format!(
            "SELECT temp_delete_date IS NOT NULL FROM lin2world.user_data WHERE char_id = {}",
            f.free
        )),
        "t"
    );

    let mut restore = vec![0x3bu8];
    restore.extend_from_slice(&d(f.free));
    link.send(&restore);
    link.quiet();
    assert_eq!(
        psql(&format!(
            "SELECT temp_delete_date IS NULL FROM lin2world.user_data WHERE char_id = {}",
            f.free
        )),
        "t"
    );
}

#[test]
#[ignore]
fn a_character_in_a_pledge_cannot_be_deleted() {
    let f = seed();
    let mut link = Link::start();
    let mut request = vec![0x0au8];
    request.extend_from_slice(&d(f.uid));
    request.extend_from_slice(&d(f.pledged));
    request.extend_from_slice(&d(7));
    link.send(&request);
    let reply = link.read();
    assert_eq!(reply[0], 0x07);
    assert_eq!(i32::from_le_bytes(reply[1..5].try_into().unwrap()), 7);
    assert_eq!(i32::from_le_bytes(reply[5..9].try_into().unwrap()), 2);
    assert_eq!(
        psql(&format!(
            "SELECT temp_delete_date IS NULL FROM lin2world.user_data \
             WHERE char_id = {}",
            f.pledged
        )),
        "t"
    );
}

#[test]
#[ignore]
fn a_builder_is_deleted_on_the_spot() {
    let f = seed();
    let mut link = Link::start();
    let mut request = vec![0x0au8];
    request.extend_from_slice(&d(f.uid));
    request.extend_from_slice(&d(f.builder));
    request.extend_from_slice(&d(9));
    link.send(&request);
    let reply = link.read();
    assert_eq!(reply[0], 0x06);
    assert_eq!(
        psql(&format!(
            "SELECT char_name, account_id, pledge_id FROM lin2world.user_data \
             WHERE char_id = {}",
            f.builder
        )),
        format!("CdBuilder{}_{}_{}|-1|0", f.n, f.uid, f.builder)
    );
    assert_eq!(
        psql(&format!(
            "SELECT count(*) FROM lin2world.user_deleted WHERE char_id = {}",
            f.builder
        )),
        "1"
    );
}

#[test]
#[ignore]
fn deleting_a_character_that_does_not_exist_fails_with_reason_one() {
    let f = seed();
    let mut link = Link::start();
    let mut request = vec![0x0au8];
    request.extend_from_slice(&d(f.uid));
    request.extend_from_slice(&d(1));
    request.extend_from_slice(&d(5));
    link.send(&request);
    let reply = link.read();
    assert_eq!(reply[0], 0x07);
    assert_eq!(i32::from_le_bytes(reply[5..9].try_into().unwrap()), 1);
}

#[test]
#[ignore]
fn login_then_logout_moves_the_timestamps_and_the_played_time() {
    let f = seed();
    let mut link = Link::start();

    let mut login = vec![0x16u8];
    login.extend_from_slice(&d(f.free));
    for _ in 0..4 {
        login.extend_from_slice(&d(0));
    }
    link.send(&login);
    link.quiet();
    assert_eq!(
        psql(&format!(
            "SELECT login IS NOT NULL FROM lin2world.user_data WHERE char_id = {}",
            f.free
        )),
        "t"
    );

    let mut logout = vec![0x17u8];
    logout.extend_from_slice(&d(f.free));
    logout.extend_from_slice(&d(0));
    logout.extend_from_slice(&d(0));
    logout.extend_from_slice(&[0u8; cached::WEEK_TIME_STAMP_LEN]);
    for _ in 0..4 {
        logout.extend_from_slice(&d(0));
    }
    link.send(&logout);
    link.quiet();
    assert_eq!(
        psql(&format!(
            "SELECT logout IS NOT NULL AND use_time >= 100 FROM lin2world.user_data \
             WHERE char_id = {}",
            f.free
        )),
        "t"
    );
}

#[test]
#[ignore]
fn the_character_list_comes_back_with_the_three_seeded_characters() {
    let f = seed();
    let mut link = Link::start();
    let mut request = vec![0x01u8];
    request.extend_from_slice(&d(f.uid));
    request.extend_from_slice(&d(77));
    link.send(&request);
    let reply = link.read();
    let list = cached::read_character_list(&reply).unwrap();
    assert_eq!((list.socket_id, list.count), (77, 3));
    let ids = game::char_ids(list.block, 3).unwrap();
    assert_eq!(ids, vec![f.free, f.pledged, f.builder]);
}
