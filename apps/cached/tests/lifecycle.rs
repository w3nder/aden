use aden_proto::{cached, game, gs};
use std::io::{Read, Write};
use std::net::{TcpListener, TcpStream};
use std::path::PathBuf;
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
        "DELETE FROM lin2world.user_macroinfo WHERE macro_id IN
           (SELECT macro_id FROM lin2world.user_macro WHERE char_id = {char_id});
         DELETE FROM lin2world.user_macro WHERE char_id = {char_id};
         DELETE FROM lin2world.user_deleted WHERE char_id IN
           (SELECT char_id FROM lin2world.user_data WHERE account_id = {uid});
         DELETE FROM lin2world.user_history WHERE char_id IN
           (SELECT char_id FROM lin2world.user_data WHERE account_id = {uid});
         DELETE FROM lin2world.quest WHERE char_id IN
           (SELECT char_id FROM lin2world.user_data WHERE account_id = {uid});
         DELETE FROM lin2world.user_item WHERE char_id IN
           (SELECT char_id FROM lin2world.user_data WHERE account_id = {uid});
         DELETE FROM lin2world.user_data WHERE account_id = {uid};
         DELETE FROM lin2world.user_deleted WHERE char_id IN ({char_id}, {pledge_char_id}, {builder_char_id});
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
    log: PathBuf,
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
                    log: log.clone(),
                    _cached: child,
                };
            }
            std::thread::sleep(Duration::from_millis(25));
        }
        panic!(
            "cached did not come up, log:\n{}",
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

    fn read_or_log(&mut self) -> Vec<u8> {
        let mut header = [0u8; gs::HEADER];
        if self.stream.read_exact(&mut header).is_err() {
            panic!("cached did not answer, log:\n{}", self.tail());
        }
        let len = gs::body_len(header, OFFSET).unwrap();
        let mut payload = vec![0u8; len];
        self.stream.read_exact(&mut payload).unwrap();
        payload
    }

    fn tail(&self) -> String {
        std::fs::read_to_string(&self.log).unwrap_or_default()
    }

    fn quiet(&mut self) {
        self.stream
            .set_read_timeout(Some(Duration::from_millis(300)))
            .unwrap();
        let mut header = [0u8; gs::HEADER];
        assert!(
            self.stream.read_exact(&mut header).is_err(),
            "expected no reply"
        );
        self.stream.set_read_timeout(Some(PATIENCE)).unwrap();
    }
}

fn d(value: i32) -> [u8; 4] {
    value.to_le_bytes()
}

fn create_request(name: &str, f: &Fixture, socket: i32) -> Vec<u8> {
    let mut w = aden_proto::Writer::new();
    w.write_c(0x02);
    w.write_s(name);
    w.write_s(&f.account);
    w.write_d(f.uid);
    for value in [1i32, 2, 3, 0, -71338, 258271, -3104] {
        w.write_d(value);
    }
    w.write_f(123.5);
    w.write_f(77.25);
    for value in [4i32, 5, 6] {
        w.write_d(value);
    }
    w.write_d(socket);
    w.into_bytes()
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

#[test]
#[ignore]
fn creating_a_character_writes_the_row_the_official_procedure_would_write() {
    let f = seed();
    let name = format!("CdNovo{}", f.n);
    psql(&format!(
        "DELETE FROM lin2world.user_history WHERE char_name = '{name}';
         DELETE FROM lin2world.quest WHERE char_id IN
           (SELECT char_id FROM lin2world.user_data WHERE char_name = '{name}');
         DELETE FROM lin2world.user_data WHERE char_name = '{name}'"
    ));
    let mut link = Link::start();
    link.send(&create_request(&name, &f, 55));
    let reply = link.read();
    assert_eq!(
        reply[0],
        0x03,
        "success, body {reply:02x?}, log:\n{}",
        link.tail()
    );
    let char_id = i32::from_le_bytes(reply[1..5].try_into().unwrap());
    assert_eq!(
        i32::from_le_bytes(reply[5..9].try_into().unwrap()),
        3,
        "the second field is the class the L2Server hands to CreateInitItems"
    );
    assert_eq!(i32::from_le_bytes(reply[9..13].try_into().unwrap()), 55);

    assert_eq!(
        psql(&format!(
            "SELECT lev, pledge_id, sp, exp, align, pk, duel, pkpardon, class, subjob0_class,
                    hp, mp, max_hp, max_mp, face_index, hair_shape_index, hair_color_index,
                    xloc, yloc, zloc, builder
               FROM lin2world.user_data WHERE char_id = {char_id}"
        )),
        "1|0|0|0|0|0|0|0|3|3|123.5|77.25|124|77|4|5|6|-71338|258271|-3104|0",
        "lev=1, pledge=0, sp/exp/align/pk/duel/pkpardon=0 e max_hp/max_mp recebendo HP/MP \
         arredondados (as colunas sao int) sao todos do lin_CreateChar"
    );
    assert_eq!(
        psql(&format!(
            "SELECT count(*) FROM lin2world.quest WHERE char_id = {char_id}"
        )),
        "1",
        "lin_CreateChar also inserts into quest"
    );
    assert_eq!(
        psql(&format!(
            "SELECT log_action FROM lin2world.user_history WHERE char_id = {char_id}"
        )),
        "1",
        "user_history with log_action 1"
    );
}

#[test]
#[ignore]
fn a_name_the_official_check_rejects_comes_back_as_reason_three() {
    let f = seed();
    let mut link = Link::start();
    for bad in ["tem espaco", "", "abcdefghijklmnopq"] {
        link.send(&create_request(bad, &f, 8));
        let reply = link.read();
        assert_eq!(reply[0], 0x04, "name {bad:?} should fail");
        assert_eq!(
            i32::from_le_bytes(reply[1..5].try_into().unwrap()),
            3,
            "the reason comes before the socket"
        );
        assert_eq!(i32::from_le_bytes(reply[5..9].try_into().unwrap()), 8);
    }
}

#[test]
#[ignore]
fn a_duplicate_name_comes_back_as_reason_two() {
    let f = seed();
    let name = format!("CdDup{}", f.n);
    psql(&format!(
        "DELETE FROM lin2world.user_data WHERE char_name = '{name}'"
    ));
    let mut link = Link::start();
    link.send(&create_request(&name, &f, 3));
    assert_eq!(link.read()[0], 0x03);
    link.send(&create_request(&name, &f, 3));
    let reply = link.read();
    assert_eq!(reply[0], 0x04);
    assert_eq!(
        i32::from_le_bytes(reply[1..5].try_into().unwrap()),
        2,
        "the unique index on char_name drops the insert"
    );
}

#[test]
#[ignore]
fn the_eighth_character_is_refused() {
    let f = seed();
    let mut link = Link::start();
    let mut created = 0;
    for i in 0..6 {
        let name = format!("CdLote{}x{i}", f.n);
        psql(&format!(
            "DELETE FROM lin2world.user_data WHERE char_name = '{name}'"
        ));
        link.send(&create_request(&name, &f, 1));
        if link.read()[0] == 0x03 {
            created += 1;
        }
    }
    assert_eq!(
        created, 4,
        "the fixture already has 3, the official limit is 7"
    );
    let name = format!("CdLote{}x7", f.n);
    link.send(&create_request(&name, &f, 1));
    let reply = link.read();
    assert_eq!(reply[0], 0x04);
    assert_eq!(i32::from_le_bytes(reply[1..5].try_into().unwrap()), 3);
}

#[test]
#[ignore]
fn a_character_past_seven_days_is_really_deleted_when_the_list_is_asked() {
    let f = seed();
    psql(&format!(
        "UPDATE lin2world.user_data SET temp_delete_date = now() - interval '8 days'
          WHERE char_id = {};
         DELETE FROM lin2world.user_friend WHERE char_id = {} OR friend_char_id = {};
         INSERT INTO lin2world.user_friend (char_id, friend_char_id, friend_char_name)
           VALUES ({}, {}, 'CdPledge'), ({}, {}, 'CdLivre')",
        f.free, f.free, f.free, f.free, f.pledged, f.pledged, f.free
    ));

    let mut link = Link::start();
    let mut request = vec![0x01u8];
    request.extend_from_slice(&d(f.uid));
    request.extend_from_slice(&d(31));
    link.send(&request);

    let purge = link.read();
    assert_eq!(purge[0], 0x2e, "FriendRemoveInfo, body {purge:02x?}");
    assert_eq!(&purge[1..5], &d(f.free), "the deleted char_id");
    assert_eq!(&purge[5..9], &d(1), "one orphan friend");
    assert_eq!(&purge[9..13], &d(f.pledged), "and its id");

    let reply = link.read();
    let list = cached::read_character_list(&reply).unwrap();
    assert_eq!(
        (list.socket_id, list.count),
        (31, 2),
        "the other two survive"
    );

    assert_eq!(
        psql(&format!(
            "SELECT char_name, account_id FROM lin2world.user_data WHERE char_id = {}",
            f.free
        )),
        format!("CdLivre{}_{}_{}|-1", f.n, f.uid, f.free),
        "lin_DeleteChar renames the character and frees the account"
    );
    assert_eq!(
        psql(&format!(
            "SELECT count(*) FROM lin2world.user_deleted WHERE char_id = {}",
            f.free
        )),
        "1"
    );
    assert_eq!(
        psql(&format!(
            "SELECT count(*) FROM lin2world.user_friend WHERE char_id = {} OR friend_char_id = {}",
            f.free, f.free
        )),
        "0",
        "lin_DeleteFriends clears both sides"
    );
}

#[test]
#[ignore]
fn a_pending_delete_inside_the_grace_period_survives_and_counts_down() {
    let f = seed();
    psql(&format!(
        "UPDATE lin2world.user_data SET temp_delete_date = now() - interval '1 day'
          WHERE char_id = {}",
        f.free
    ));
    let mut link = Link::start();
    let mut request = vec![0x01u8];
    request.extend_from_slice(&d(f.uid));
    request.extend_from_slice(&d(32));
    link.send(&request);
    let reply = link.read();
    let list = cached::read_character_list(&reply).unwrap();
    assert_eq!(list.count, 3, "nobody was deleted");

    let mut r = aden_proto::Reader::new(list.block);
    r.read_s().unwrap();
    assert_eq!(r.read_d().unwrap(), f.free);
    r.read_s().unwrap();
    for _ in 0..10 {
        r.read_d().unwrap();
    }
    r.read_f().unwrap();
    r.read_f().unwrap();
    for _ in 0..48 {
        r.read_d().unwrap();
    }
    r.read_f().unwrap();
    r.read_f().unwrap();
    let left = r.read_d().unwrap();
    let one_day = 86_400;
    assert!(
        (604_800 - one_day - 120..=604_800 - one_day + 120).contains(&left),
        "about 6 days should be left, got {left}"
    );
}

fn save_request(f: &Fixture, char_id: i32) -> Vec<u8> {
    let mut w = aden_proto::Writer::new();
    w.write_c(0x08);
    let _ = f;
    for value in [char_id, 0, 0, 7, 2, 111, 222, 333] {
        w.write_d(value);
    }
    for value in [50.5f64, 40.5, 300.7, 200.2, 30.5, 90.5] {
        w.write_f(value);
    }
    for value in [500i32, 6000, 33, 4, 5, 6, 7] {
        w.write_d(value);
    }
    for value in 801i32..=816 {
        w.write_d(value);
    }
    for value in [9i32, 8, 7] {
        w.write_d(value);
    }
    for value in [1i32, 3, 71, 72, 73, 74, 5] {
        w.write_d(value);
    }
    w.into_bytes()
}

#[test]
#[ignore]
fn saving_a_character_writes_the_forty_four_columns_the_procedure_writes() {
    let f = seed();
    let mut link = Link::start();
    let body = save_request(&f, f.free);
    assert_eq!(body.len(), 1 + 41 * 4 + 6 * 8, "213 bytes on the wire");
    link.send(&body);
    link.quiet();

    assert_eq!(
        psql(&format!(
            "SELECT subjob_id, class, world, xloc, yloc, zloc, isinvehicle, hp, mp,
                    max_hp, max_mp, sp, exp, lev, align, pk, duel, pkpardon,
                    st_underware, st_both_hand, st_hair,
                    face_index, hair_shape_index, hair_color_index, ssq_dawn_round,
                    subjob0_class, subjob1_class, subjob2_class, subjob3_class, cp, max_cp
               FROM lin2world.user_data WHERE char_id = {}",
            f.free
        )),
        "3|7|2|111|222|333|1|50.5|40.5|301|200|500|6000|33|4|5|6|7|801|815|816|9|8|7|5|71|72|73|74|30.5|90.5",
        "max_hp and max_mp round because the columns are int, like the original"
    );

    assert_eq!(
        psql(&format!(
            "SELECT pledge_id, builder FROM lin2world.user_data WHERE char_id = {}",
            f.free
        )),
        "0|0"
    );
}

#[test]
#[ignore]
fn a_save_with_a_negative_field_the_binary_checks_is_dropped_whole() {
    let f = seed();
    let mut link = Link::start();
    link.send(&save_request(&f, f.free));
    link.quiet();
    assert_eq!(
        psql(&format!(
            "SELECT lev FROM lin2world.user_data WHERE char_id = {}",
            f.free
        )),
        "33"
    );

    let mut body = save_request(&f, f.free);
    let align_at = 1 + 8 * 4 + 6 * 8 + 3 * 4;
    body[align_at..align_at + 4].copy_from_slice(&(-1i32).to_le_bytes());
    let lev_at = 1 + 8 * 4 + 6 * 8 + 2 * 4;
    body[lev_at..lev_at + 4].copy_from_slice(&99i32.to_le_bytes());
    link.send(&body);
    link.quiet();
    assert_eq!(
        psql(&format!(
            "SELECT lev FROM lin2world.user_data WHERE char_id = {}",
            f.free
        )),
        "33",
        "the new lev did not land because the negative align dropped the packet"
    );
}

#[test]
#[ignore]
fn the_initial_items_land_in_the_inventory_equipped_and_shortcut() {
    let f = seed();
    psql(&format!(
        "UPDATE lin2world.user_data SET class = 10, subjob_id = 0 WHERE char_id = {};
         DELETE FROM lin2world.shortcut_data WHERE char_id = {}",
        f.free, f.free
    ));
    let mut link = Link::start();

    let item_types = [100i32, 1101, 1104, 44, 6407, 5588];
    let mut w = aden_proto::Writer::new();
    w.write_c(0x05);
    w.write_d(f.free);
    w.write_d(61);
    w.write_d(item_types.len() as i32);
    for t in item_types {
        w.write_d(t);
    }
    let mut block = [-1i32; 18];
    block[10] = 1101;
    block[11] = 1104;
    block[6] = 44;
    for v in block {
        w.write_d(v);
    }
    link.send(&w.into_bytes());

    let reply = link.read_or_log();
    assert_eq!(reply, vec![0x05, 61, 0, 0, 0], "c(5) d(socket)");

    assert_eq!(
        psql(&format!(
            "SELECT count(*) FROM lin2world.user_item WHERE char_id = {} AND warehouse = 0",
            f.free
        )),
        "6",
        "one item per list entry"
    );
    assert_eq!(
        psql(&format!(
            "SELECT amount, enchant, eroded, bless, ident, wished FROM lin2world.user_item
              WHERE char_id = {} AND item_type = 100",
            f.free
        )),
        "1|0|0|0|0|0",
        "amount 1 e o resto zero, como o CreateInitItems accepted"
    );

    let equipped = psql(&format!(
        "SELECT ud.st_chest = i1.item_id, ud.st_legs = i2.item_id, ud.st_head = i3.item_id
           FROM lin2world.user_data ud
           JOIN lin2world.user_item i1 ON i1.char_id = ud.char_id AND i1.item_type = 1101
           JOIN lin2world.user_item i2 ON i2.char_id = ud.char_id AND i2.item_type = 1104
           JOIN lin2world.user_item i3 ON i3.char_id = ud.char_id AND i3.item_type = 44
          WHERE ud.char_id = {}",
        f.free
    ));
    assert_eq!(
        equipped, "t|t|t",
        "the three slots point at the items that were created"
    );

    assert_eq!(
        psql(&format!(
            "SELECT slotnum||':'||shortcut_type||':'||shortcut_id FROM lin2world.shortcut_data
              WHERE char_id = {} ORDER BY slotnum",
            f.free
        )),
        "0:3:2\n1:2:1177\n3:3:5\n9:2:1216\n10:3:0\n11:1:".to_string()
            + &psql(&format!(
                "SELECT item_id FROM lin2world.user_item WHERE char_id = {} AND item_type = 5588",
                f.free
            )),
        "shortcut 11 points at the tutorial_guide that was created"
    );
}

#[test]
#[ignore]
fn a_warrior_gets_no_skill_shortcut() {
    let f = seed();
    psql(&format!(
        "UPDATE lin2world.user_data SET class = 0, subjob_id = 0 WHERE char_id = {};
         DELETE FROM lin2world.shortcut_data WHERE char_id = {}",
        f.free, f.free
    ));
    let mut link = Link::start();
    let mut w = aden_proto::Writer::new();
    w.write_c(0x05);
    w.write_d(f.free);
    w.write_d(62);
    w.write_d(0);
    for _ in 0..18 {
        w.write_d(-1);
    }
    link.send(&w.into_bytes());
    assert_eq!(link.read(), vec![0x05, 62, 0, 0, 0]);
    assert_eq!(
        psql(&format!(
            "SELECT slotnum||':'||shortcut_type||':'||shortcut_id FROM lin2world.shortcut_data
              WHERE char_id = {} ORDER BY slotnum",
            f.free
        )),
        "0:3:2\n3:3:5\n10:3:0",
        "only the three action rows; no items, no item shortcut"
    );
}

#[test]
#[ignore = "requires PostgreSQL and a local CacheD listener"]
fn shortcut_edits_survive_reload_and_are_scoped_to_the_subclass() {
    let f = seed();
    let mut link = Link::start();
    let first = cached::ShortcutRecord {
        slot: 119,
        kind: 3,
        id: 9,
        category: 1,
    };
    let second = cached::ShortcutRecord {
        kind: 4,
        id: 42,
        ..first
    };
    let erased = cached::ShortcutRecord {
        slot: first.slot,
        ..Default::default()
    };
    let socket = 92;
    for (subclass, record) in [(0, first), (2, first), (2, second), (2, erased)] {
        link.send(&cached::request_set_shortcut(f.free, subclass, record));
        link.send(&cached::request_shortcut_info(f.free, socket, subclass));
        let reply = cached::read_shortcut_info(&link.read_or_log()).unwrap();
        assert_eq!(reply.socket_id, socket);
        assert_eq!(
            reply.shortcuts.iter().find(|s| s.slot == first.slot),
            (record.kind != 0).then_some(&record)
        );
    }
    link.send(&cached::request_shortcut_info(f.free, socket, 0));
    let loaded = cached::read_shortcut_info(&link.read_or_log()).unwrap();
    assert_eq!(
        loaded.shortcuts.iter().find(|s| s.slot == first.slot),
        Some(&first)
    );
}

#[test]
#[ignore = "requires PostgreSQL and a local CacheD listener"]
fn quests_and_flags_reload_before_inventory_for_the_same_character() {
    let f = seed();
    let mut link = Link::start();
    let mut data = cached::QuestData::default();
    for (i, slot) in data.slots.iter_mut().enumerate() {
        let id = i as i32 + 1;
        *slot = cached::QuestSlot {
            id,
            state: -id,
            extended_state: id + 41,
            journal: i32::MIN | id,
        };
    }
    data.flags[0] = 1;
    data.flags[31] = 128;
    link.send(&data.packet(cached::DB_SAVE_QUESTS, f.free));
    link.send(&cached::request_load_items(f.free, 32));
    let reply = link.read_or_log();
    assert_eq!(reply[0], cached::DB_LOADED_QUESTS);
    assert_eq!(cached::QuestData::read(&reply).unwrap(), (32, data));
    assert_eq!(link.read_or_log()[0], cached::DB_ITEM_LIST);
}

#[test]
#[ignore = "requires PostgreSQL and a local CacheD listener"]
fn macro_changes_reload_the_entire_list_and_preserve_order_after_restart() {
    use aden_proto::macros::{MacroAction, MacroLine, PlayerMacro, macro_list};
    let f = seed();
    let token = 12345;
    let mut link = Link::start();
    let action = |order, text: &str| MacroLine {
        order,
        text: text.into(),
        ..Default::default()
    };
    let mut first = PlayerMacro {
        name: "First".into(),
        lines: vec![
            action(9, "/delay 1"),
            action(3, "/walk"),
            MacroLine {
                kind: 4,
                ..action(3, "ignored")
            },
        ],
        ..Default::default()
    };
    link.send(&MacroAction::Save(first.clone()).request(f.free, token));
    let created = link.read_or_log();
    first.id = i32::from_le_bytes(created[14..18].try_into().unwrap());
    assert!(first.id > 0);
    first.lines = vec![
        MacroLine {
            kind: 4,
            ..action(3, "/walk")
        },
        action(9, "/delay 1"),
    ];
    assert_eq!(
        vec![created],
        macro_list(f.free, token, 1, first.id, std::slice::from_ref(&first))
    );
    let mut second = PlayerMacro {
        name: "Empty".into(),
        ..Default::default()
    };
    link.send(&MacroAction::Save(second.clone()).request(f.free, token));
    let created = link.read_or_log();
    second.id = i32::from_le_bytes(created[14..18].try_into().unwrap());
    second.lines.push(MacroLine::default());
    let list = [first.clone(), second.clone()];
    assert_eq!(
        vec![created, link.read_or_log()],
        macro_list(f.free, token, 1, second.id, &list)
    );
    drop(link);
    let mut link = Link::start();
    link.send(&MacroAction::List.request(f.free, token));
    assert_eq!(
        vec![link.read_or_log(), link.read_or_log()],
        macro_list(f.free, token, 1, 0, &list)
    );
    first.name = "Updated".into();
    first.lines = vec![action(5, "/target %self")];
    link.send(&MacroAction::Save(first.clone()).request(f.free, token));
    assert_eq!(
        vec![link.read_or_log(), link.read_or_log()],
        macro_list(f.free, token, 2, first.id, &[first.clone(), second.clone()])
    );
    link.send(&MacroAction::Delete(first.id).request(f.free, token));
    assert_eq!(
        vec![link.read_or_log()],
        macro_list(f.free, token, 0, first.id, std::slice::from_ref(&second))
    );
    link.send(&MacroAction::Delete(second.id).request(f.free, token));
    assert_eq!(
        vec![link.read_or_log()],
        macro_list(f.free, token, 0, second.id, &[])
    );
    assert_eq!(
        psql(&format!(
            "SELECT count(*) FROM lin2world.user_macroinfo WHERE macro_id IN ({},{})",
            first.id, second.id
        )),
        "0"
    );
}

#[test]
#[ignore = "requires PostgreSQL and a local CacheD listener"]
fn equipped_object_and_template_survive_save_restart_and_selection() {
    let f = seed();
    let object_id = f.builder + 1000;
    let mut saved = cached::SaveCharacter {
        char_id: f.builder,
        level: 1,
        hp: 1.0,
        max_hp: 1.0,
        ..Default::default()
    };
    saved.equip[15] = object_id;
    let mut link = Link::start();
    link.send(&cached::request_save_character(&saved));
    link.send(&cached::request_load_selected_char(f.builder, 19));
    let received = link.read_or_log();
    let selected = cached::read_selected_character(&received).unwrap();
    let character = cached::read_loaded_character(selected.block).unwrap();
    assert_eq!(
        (character.equip[15], character.equip_type[15]),
        (object_id, 57)
    );
    drop(link);
    let mut link = Link::start();
    link.send(&cached::request_load_selected_char(f.builder, 20));
    let received = link.read_or_log();
    let selected = cached::read_selected_character(&received).unwrap();
    assert_eq!(selected.socket_id, 20);
    assert_eq!(
        cached::read_loaded_character(selected.block).unwrap().equip[15],
        object_id
    );
    saved.equip[15] = 0;
    link.send(&cached::request_save_character(&saved));
    link.send(&cached::request_load_selected_char(f.builder, 20));
    let received = link.read_or_log();
    let selected = cached::read_selected_character(&received).unwrap();
    assert_eq!(
        cached::read_loaded_character(selected.block).unwrap().equip[15],
        0
    );
}

#[test]
#[ignore = "requires PostgreSQL and a local CacheD listener"]
fn quest_item_transaction_rolls_back_every_change_when_one_removal_fails() {
    use aden_proto::item_transaction::{ItemOperation, ItemTransaction, ItemTransactionResult};
    let f = seed();
    let mut link = Link::start();
    let op = |delta| ItemOperation {
        item_type: 1043,
        delta,
        consume_type: 2,
        ..Default::default()
    };
    let mut request = |operations| {
        link.send(
            &ItemTransaction {
                char_id: f.free,
                actor: 7,
                job: 0,
                operations,
            }
            .packet(),
        );
        ItemTransactionResult::read(&link.read_or_log()).unwrap()
    };
    let created = request(vec![op(6)]);
    let id = created.changes[0].object_id;
    assert_eq!(
        (created.changes[0].scope, created.changes[0].amount),
        (1, 6)
    );
    assert!(request(vec![op(2), op(-9)]).changes.is_empty());
    assert_eq!(
        psql(&format!(
            "SELECT amount FROM lin2world.user_item WHERE item_id={id}"
        )),
        "6"
    );
    let result = request(vec![op(3), op(-5)]);
    assert_eq!(
        result
            .changes
            .iter()
            .map(|c| (c.scope, c.amount, c.object_id))
            .collect::<Vec<_>>(),
        [(2, 9, id), (3, 4, id)]
    );
    let deleted = request(vec![op(-4)]);
    assert_eq!(
        (deleted.changes[0].scope, deleted.changes[0].amount),
        (4, 0)
    );
    assert_eq!(
        psql(&format!(
            "SELECT count(*) FROM lin2world.user_item WHERE item_id={id}"
        )),
        "0"
    );
}

#[test]
#[ignore = "requires PostgreSQL and a local CacheD listener"]
fn merchant_checkout_rolls_back_partial_orders_and_preserves_the_balance_after_restart() {
    use aden_proto::shop::{Purchase, Trade, TradeGoods, TradeItems, TradeResult};
    let f = seed();
    let mut link = Link::start();
    let order = |price, goods| {
        Trade {
            char_id: f.builder,
            actor: 0x48100001,
            npc: 30001,
            price,
            goods,
        }
        .packet()
    };
    let buy = |price, quantities: &[i32]| {
        order(
            price,
            TradeGoods::Buy {
                tax: 0,
                pledge: 0,
                items: quantities
                    .iter()
                    .map(|count| Purchase {
                        item_type: 2,
                        consume: 0,
                        amount: *count,
                    })
                    .collect(),
            },
        )
    };
    link.send(&buy(7, &[1, 2]));
    assert_ne!(TradeResult::read(&link.read_or_log()).unwrap().status, 1);
    link.send(&buy(7, &[1]));
    let purchase = TradeResult::read(&link.read_or_log()).unwrap();
    assert_eq!((purchase.status, purchase.balance), (1, 3));
    let TradeItems::Bought { items, .. } = purchase.items else {
        panic!()
    };
    assert_eq!(items.len(), 1);
    let id = items[0].item_id;
    assert_eq!((items[0].item_type, items[0].amount), (2, 1));
    let sale = |items| order(4, TradeGoods::Sell(items));
    link.send(&sale(vec![(id, 1), (i32::MIN, 1)]));
    assert_ne!(TradeResult::read(&link.read_or_log()).unwrap().status, 1);
    drop(link);
    let mut link = Link::start();
    link.send(&sale(vec![(id, 1)]));
    let sold = TradeResult::read(&link.read_or_log()).unwrap();
    assert_eq!(
        (sold.status, sold.balance, sold.adena_id),
        (1, 7, purchase.adena_id)
    );
    assert_eq!(sold.items, TradeItems::Sold(vec![(id, 0)]));
    assert_eq!(
        psql(&format!(
            "SELECT item_type || ':' || amount FROM lin2world.user_item WHERE char_id={}",
            f.builder
        )),
        "57:7"
    );
}

#[test]
#[ignore = "requires PostgreSQL and a local CacheD listener"]
fn learned_fishing_rank_and_paid_sp_survive_a_cached_restart() {
    let f = seed();
    let mut link = Link::start();
    link.send(&cached::request_acquire_skill(f.builder, 1315, 2, false));
    link.send(&cached::request_acquire_skill(f.builder, 1315, 1, false));
    link.send(&cached::request_save_character(&cached::SaveCharacter {
        char_id: f.builder,
        level: 5,
        sp: 25,
        hp: 1.0,
        max_hp: 1.0,
        ..Default::default()
    }));
    link.send(&cached::request_load_skill(f.builder, 301));
    assert_eq!(
        link.read_or_log(),
        aden_proto::friends::block_list(301, &[])
    );
    let skills = cached::read_skill_list(&link.read_or_log()).unwrap();
    assert!(
        skills
            .skills
            .iter()
            .any(|r| r.skill_id == 1315 && r.skill_lev == 2)
    );
    drop(link);
    let mut link = Link::start();
    link.send(&cached::request_load_selected_char(f.builder, 302));
    let response = link.read_or_log();
    let selected = cached::read_selected_character(&response).unwrap();
    assert_eq!(
        cached::read_loaded_character(selected.block).unwrap().sp,
        25
    );
    link.send(&cached::request_load_skill(f.builder, 302));
    assert_eq!(
        link.read_or_log(),
        aden_proto::friends::block_list(302, &[])
    );
    let skills = cached::read_skill_list(&link.read_or_log()).unwrap();
    assert_eq!(skills.socket_id, 302);
    assert!(
        skills
            .skills
            .iter()
            .any(|r| r.skill_id == 1315 && r.skill_lev == 2)
    );
}

#[test]
#[ignore = "requires PostgreSQL and a local CacheD listener"]
fn destroying_items_persists_the_remaining_stack_and_removes_pet_inventory() {
    use aden_proto::generated::cached_replies::{read_destroy_item_packet, read_reply_delete_pet};
    let f = seed();
    let id = f.builder + 1000;
    let amount: i32 = psql(&format!(
        "SELECT amount FROM lin2world.user_item WHERE item_id={id}"
    ))
    .trim()
    .parse()
    .unwrap();
    let request = |char_id, count| {
        cached::DestroyItem {
            char_id,
            db_id: id,
            object_id: 700,
            consume_type: 3,
            actor: 800,
            count,
        }
        .packet()
    };
    let mut link = Link::start();
    link.send(&request(f.free, 1));
    assert_eq!(
        read_destroy_item_packet(&link.read_or_log())
            .unwrap()
            .field_3,
        -1
    );
    link.send(&request(f.builder, amount + 1));
    assert_eq!(
        read_destroy_item_packet(&link.read_or_log())
            .unwrap()
            .field_3,
        -1
    );
    link.send(&request(f.builder, 1));
    let r = read_destroy_item_packet(&link.read_or_log()).unwrap();
    assert_eq!((r.field_1, r.field_2, r.field_3), (800, 700, amount - 1));
    drop(link);
    let mut link = Link::start();
    link.send(&request(f.builder, amount - 1));
    assert_eq!(
        read_destroy_item_packet(&link.read_or_log())
            .unwrap()
            .field_3,
        0
    );
    let collar:i32=psql(&format!("INSERT INTO lin2world.user_item (char_id,item_type,amount,enchant,eroded,bless,ident,warehouse) VALUES ({},2375,1,0,0,0,0,0) RETURNING item_id",f.builder)).trim().lines().next().unwrap().parse().unwrap();
    psql(&format!("INSERT INTO lin2world.pet_data (pet_id,npc_class_id,expoint) VALUES ({collar},12077,0);
        INSERT INTO lin2world.user_item (char_id,item_type,amount,enchant,eroded,bless,ident,warehouse) VALUES ({collar},57,12,0,0,0,0,5)"));
    link.send(&cached::request_delete_pet(800, f.free, collar, 2));
    assert_eq!(
        read_reply_delete_pet(&link.read_or_log()).unwrap().field_2,
        0
    );
    link.send(&cached::request_delete_pet(800, f.builder, collar, 2));
    let r = read_reply_delete_pet(&link.read_or_log()).unwrap();
    assert_eq!((r.field_1, r.field_2, r.field_3), (800, 1, collar));
    assert_eq!(psql(&format!("SELECT (SELECT count(*) FROM lin2world.pet_data WHERE pet_id={collar}) + (SELECT count(*) FROM lin2world.user_item WHERE item_id={collar} OR char_id={collar} AND warehouse=5)")).trim(),"0");
}

#[test]
fn newbie_eligibility_survives_restart_and_closes_for_the_whole_account() {
    let f = seed();
    psql(&format!(
        "DELETE FROM lin2world.user_newbie WHERE account_id={}",
        f.uid
    ));
    let check = |link: &mut Link, character, level| {
        let job = cached::NewbieCheck {
            actor: 82,
            character,
            account: f.uid,
            level,
            newbie: 0,
        };
        link.send(&job.packet(cached::DB_REQUEST_DX));
        let reply = link.read_or_log();
        assert_eq!(reply[0], cached::DB_REPLY_DX);
        let result = cached::NewbieCheck::read_dx(&reply).unwrap().unwrap();
        assert_eq!(
            (result.actor, result.character, result.account, result.level),
            (82, character, f.uid, level)
        );
        result.newbie
    };
    let mut link = Link::start();
    assert_eq!(check(&mut link, f.free, 6), 1);
    assert_eq!(check(&mut link, f.pledged, 6), 0);
    drop(link);
    let mut link = Link::start();
    assert_eq!(check(&mut link, f.free, 24), 1);
    assert_eq!(check(&mut link, f.free, 25), 0);
    drop(link);
    assert_eq!(check(&mut Link::start(), f.free, 6), 0);
}

#[test]
#[ignore = "requires PostgreSQL and a local CacheD listener"]
fn private_warehouse_rolls_back_bad_batches_splits_stacks_and_merges_after_restart() {
    use aden_proto::warehouse::{Balances, Deposit, Load, Loaded, ResultPacket, Transfer};
    let f = seed();
    let char_id = f.builder;
    let adena = char_id + 1000;
    psql(&format!(
        "UPDATE lin2world.user_item SET amount=300 WHERE item_id={adena}"
    ));
    let arrows:i32=psql(&format!("INSERT INTO lin2world.user_item (char_id,item_type,amount,enchant,eroded,bless,ident,wished,warehouse) VALUES ({char_id},17,75,2,7,1,0,0,0) RETURNING item_id")).trim().lines().next().unwrap().parse().unwrap();
    let mut link = Link::start();
    let send = |link: &mut Link, r: Transfer| {
        link.send(&r.packet());
        ResultPacket::read(&link.read_or_log()).unwrap().balances
    };
    let load = Load {
        char_id,
        warehouse: 1,
        actor: 909,
        context: 18,
        ident: 0,
        memory: 18,
    };
    let req = Transfer {
        char_id,
        warehouse: 1,
        actor: 909,
        npc: 700,
        rows: vec![(arrows, 8, 2)],
        deposit: Some(Deposit {
            limit: 100,
            adena_id: adena,
            price: -30,
        }),
    };
    let mut invalid = req.clone();
    invalid.rows.push((arrows + 300_000, 3, 2));
    invalid.deposit.as_mut().unwrap().price = -60;
    assert_eq!(
        send(&mut link, invalid),
        Balances::Failed {
            deposit: true,
            code: -2
        }
    );
    link.send(&load.packet());
    assert!(Loaded::read(&link.read_or_log()).unwrap().items.is_empty());
    assert_eq!(
        send(&mut link, req.clone()),
        Balances::Deposited(vec![(arrows, 67), (adena, 270)])
    );
    drop(link);
    let mut link = Link::start();
    link.send(&load.packet());
    let stored = Loaded::read(&link.read_or_log()).unwrap().items;
    assert_eq!(stored.len(), 1);
    let stock = stored[0];
    assert_ne!(stock.item_id, arrows);
    assert_eq!(
        (stock.amount, stock.enchant, stock.eroded, stock.bless),
        (8, 2, 7, 1)
    );
    assert_eq!(
        send(
            &mut link,
            Transfer {
                deposit: None,
                rows: vec![(stock.item_id, 8, 2)],
                ..req
            }
        ),
        Balances::Withdrawn(vec![cached::ItemRecord {
            item_id: arrows,
            amount: 75,
            ..stock
        }])
    );
    link.send(&load.packet());
    assert!(Loaded::read(&link.read_or_log()).unwrap().items.is_empty());
}

#[test]
fn active_skills_keep_remaining_seconds_order_and_caster_flags_across_restart() {
    use aden_proto::abnormal::{self, SavedEffect};
    let f = seed();
    let statuses = [
        SavedEffect {
            skill: 1068,
            level: 3,
            remaining: 320,
            self_cast: false,
        },
        SavedEffect {
            skill: 1040,
            level: 1,
            remaining: 2,
            self_cast: true,
        },
    ];
    let mut link = Link::start();
    link.send(&abnormal::list(abnormal::SAVE, f.free, &statuses));
    link.send(&abnormal::request(f.free, 88));
    assert_eq!(
        link.read_or_log(),
        abnormal::list(abnormal::LOADED, 88, &statuses)
    );
    drop(link);
    let mut link = Link::start();
    link.send(&abnormal::request(f.free, 89));
    assert_eq!(
        link.read_or_log(),
        abnormal::list(abnormal::LOADED, 89, &statuses)
    );
    link.send(&abnormal::list(abnormal::SAVE, f.free, &[]));
    link.send(&abnormal::request(f.free, 90));
    assert_eq!(
        link.read_or_log(),
        abnormal::list(abnormal::LOADED, 90, &[])
    );
}

#[test]
#[ignore]
fn friendships_survive_cached_restarts_and_are_removed_from_both_characters() {
    use aden_proto::friends::{self, User};
    let fixture = seed();
    let from = User {
        dbid: fixture.free,
        name: format!("CdLivre{}", fixture.n),
        actor: 0x09000004,
    };
    let to = User {
        dbid: fixture.pledged,
        name: format!("CdPledge{}", fixture.n),
        actor: 0x09000005,
    };
    let mut first = Link::start();
    first.send(&friends::establish(&from, &to));
    assert_eq!(
        first.read(),
        friends::outcome(friends::ESTABLISHED, true, from.actor, to.actor)
    );
    first.send(&friends::establish(&from, &to));
    assert_eq!(
        first.read(),
        friends::outcome(friends::ESTABLISHED, false, from.actor, to.actor)
    );
    first.send(&friends::edit_block(
        from.dbid, from.actor, &to.name, true, false,
    ));
    assert_eq!(
        first.read(),
        friends::block_outcome(from.actor, to.dbid, &to.name, true, false)
    );
    drop(first);
    let mut second = Link::start();
    second.send(&cached::request_load_skill(from.dbid, from.actor));
    assert_eq!(
        second.read(),
        friends::block_list(from.actor, &[(to.dbid, to.name.clone())])
    );
    assert_eq!(
        cached::read_skill_list(&second.read()).unwrap().char_id,
        from.dbid
    );
    second.send(&friends::edit_block(
        from.dbid, from.actor, &to.name, false, false,
    ));
    assert_eq!(
        second.read(),
        friends::block_outcome(from.actor, to.dbid, &to.name, false, false)
    );
    for (owner, peer) in [(&from, &to), (&to, &from)] {
        second.send(&friends::load(owner.dbid, owner.actor));
        assert_eq!(
            friends::read_loaded(&second.read()).unwrap(),
            (owner.actor, vec![(peer.dbid, peer.name.clone())])
        );
    }
    second.send(&friends::remove(to.dbid, to.actor, from.dbid));
    assert_eq!(
        second.read(),
        friends::outcome(friends::BROKEN, true, to.actor, from.dbid)
    );
    second.send(&friends::remove(to.dbid, to.actor, from.dbid));
    assert_eq!(
        second.read(),
        friends::outcome(friends::BROKEN, false, to.actor, from.dbid)
    );
    second.send(&friends::establish(&from, &to));
    assert_eq!(
        second.read(),
        friends::outcome(friends::ESTABLISHED, true, from.actor, to.actor)
    );
    second.send(&friends::remove_friends(
        from.dbid,
        from.actor,
        &[to.dbid, -1],
    ));
    assert_eq!(
        second.read(),
        friends::friends_removed(from.actor, &[to.dbid], &[-1])
    );
    second.send(&friends::edit_block(
        to.dbid, to.actor, &from.name, true, true,
    ));
    assert_eq!(
        second.read(),
        friends::block_outcome(to.actor, from.dbid, &from.name, true, true)
    );
    second.send(&friends::remove_blocks(
        to.dbid,
        to.actor,
        &[(from.dbid, from.name.clone()), (-1, "Gone".into())],
    ));
    assert_eq!(
        second.read(),
        friends::blocks_removed(
            to.actor,
            &[(from.dbid, from.name.clone()), (0, "Gone".into())]
        )
    );
    for owner in [&from, &to] {
        second.send(&friends::load(owner.dbid, owner.actor));
        assert_eq!(second.read(), friends::loaded(owner.actor, &[]));
    }
}

#[test]
#[ignore = "requires PostgreSQL"]
fn direct_trade_rolls_back_both_owners_and_survives_restart() {
    use aden_proto::trade::{Balance, Exchange, ItemMove};
    let f = seed();
    let src = f.builder;
    let dst = f.free;
    let cash = src + 1000;
    let insert = |owner: i32, kind: i32, n: i32| {
        psql(&format!("INSERT INTO lin2world.user_item (char_id,item_type,amount,enchant,eroded,bless,ident,wished,warehouse)
            VALUES ({owner},{kind},{n},6,2,1,0,1,0) RETURNING item_id")).lines().next().unwrap().trim().parse::<i32>().unwrap()
    };
    let arrows = insert(src, 17, 10);
    let sword = insert(dst, 2, 1);
    let their_cash = insert(dst, 57, 8);
    let source = |id: i32, mode: i32, target_mode: i32, target_id: i32, amount: i32| ItemMove {
        source_mode: mode,
        source_id: id,
        source_object: id + 200,
        target_mode,
        target_id,
        target_object: if target_id > 0 { target_id + 200 } else { 0 },
        amount,
    };
    let request = |a, b| Exchange {
        owners: [src, dst],
        rows: [a, b],
    };
    let send = |link: &mut Link, r: Exchange<ItemMove>| {
        link.send(&r.request());
        Exchange::<Balance>::read_reply(&link.read_or_log()).unwrap()
    };
    let mut link = Link::start();
    let split = source(arrows, 1, 2, 0, 4);
    let gift = source(sword, 3, 4, 0, 1);
    let partial = source(cash, 1, 1, their_cash, 3);
    let mut invalid = gift;
    invalid.source_id = arrows;
    let rejected = send(&mut link, request(vec![split, partial], vec![invalid]));
    assert!(rejected.rows.iter().all(Vec::is_empty));
    let inventory = |owner: i32, id: i32| {
        psql(&format!("SELECT amount FROM lin2world.user_item WHERE char_id={owner} AND warehouse=0 AND item_id={id}")).trim().to_owned()
    };
    assert_eq!(inventory(src, arrows), "10");
    assert_eq!(inventory(src, cash), "10");
    let applied = send(&mut link, request(vec![split, partial], vec![gift]));
    let split_id = applied.rows[0][0].target_id;
    assert_ne!(split_id, arrows);
    assert_eq!(applied.rows[0][0].left, 6);
    assert_eq!(applied.rows[0][1].received, 11);
    assert_eq!(applied.rows[1][0].source_id, 0);
    assert_eq!(applied.rows[1][0].target_id, sword);
    assert_eq!(inventory(src, sword), "1");
    assert_eq!(inventory(dst, split_id), "4");
    let merge = source(arrows, 3, 1, split_id, 6);
    let all = send(&mut link, request(vec![merge], vec![]));
    assert_eq!(all.rows[0][0].left, 0);
    assert_eq!(all.rows[0][0].received, 10);
    drop(link);
    let mut link = Link::start();
    assert!(
        send(&mut link, request(vec![merge], vec![]))
            .rows
            .iter()
            .all(Vec::is_empty)
    );
    assert!(inventory(src, arrows).is_empty());
    assert_eq!(inventory(dst, split_id), "10");
    assert_eq!(inventory(src, cash), "7");
    assert_eq!(inventory(dst, their_cash), "11");
    let metadata = psql(&format!(
        "SELECT enchant || ':' || eroded || ':' || bless || ':' || wished FROM lin2world.user_item WHERE char_id={dst} AND item_id={split_id}"
    ));
    assert_eq!(metadata.trim(), "6:2:1:1");
}

#[test]
#[ignore = "requires PostgreSQL"]
fn clan_warehouse_checks_membership_power_and_leadership_on_every_transfer() {
    use aden_proto::{
        pledge::{self, Pledge},
        pledge_warehouse::{LIMIT, Line, Order, Owner, Reply},
    };
    let f = seed();
    let clan = f.n + 40_000_000;
    let ruler = f.free;
    let member = f.builder;
    psql(&format!("DELETE FROM lin2world.user_item WHERE warehouse=2 AND char_id={clan};
        DELETE FROM lin2world.pledge WHERE pledge_id={clan};
        INSERT INTO lin2world.pledge (pledge_id,ruler_id,name,skill_level) VALUES ({clan},{ruler},'Guild{clan}',1);
        UPDATE lin2world.user_data SET pledge_id={clan} WHERE char_id={ruler};
        UPDATE lin2world.user_data SET pledge_id=0, pledge_ousted_time=0, pledge_withdraw_time=0 WHERE char_id={member};
        UPDATE lin2world.user_item SET amount=200 WHERE char_id={member} AND item_type=57;"));
    let cash_id = member + 1000;
    let item:i32=psql(&format!("INSERT INTO lin2world.user_item (char_id,item_type,amount,enchant,eroded,bless,ident,wished,warehouse) VALUES ({member},17,8,2,3,1,0,1,0) RETURNING item_id")).lines().next().unwrap().parse().unwrap();
    let source = Owner {
        kind: 2,
        pledge: clan,
        character: member,
        actor: 777,
    };
    let ruler = Owner {
        character: ruler,
        actor: 888,
        ..source
    };
    let mut link = Link::start();
    let join = pledge::Membership {
        actor: source.actor,
        clan_actor: 0x60100000,
        operation: pledge::JOIN,
        character: member,
        clan,
    };
    psql(&format!(
        "UPDATE lin2world.pledge SET status=3 WHERE pledge_id={clan}"
    ));
    link.send(&join.packet());
    assert_eq!(link.read_or_log(), join.reply(false));
    psql(&format!(
        "UPDATE lin2world.pledge SET status=0 WHERE pledge_id={clan}; UPDATE lin2world.user_data SET pledge_ousted_time=extract(epoch from now())::integer WHERE char_id={member}"
    ));
    link.send(&join.packet());
    assert_eq!(link.read_or_log(), join.reply(false));
    psql(&format!(
        "UPDATE lin2world.user_data SET pledge_ousted_time=0 WHERE char_id={member}"
    ));
    for _ in 0..2 {
        link.send(&join.packet());
        assert_eq!(link.read_or_log(), join.reply(true));
    }
    link.send(&pledge::request(clan));
    let info = Pledge::read(&link.read_or_log()).unwrap();
    assert_eq!(info.ruler, ruler.character);
    assert_eq!(info.properties[pledge::LEVEL], 1);
    assert_eq!(info.members.len(), 2);
    let send = |link: &mut Link, order: &Order| {
        link.send(&order.packet());
        Reply::read(&link.read_or_log()).unwrap()
    };
    let browse = |link: &mut Link, owner: Owner| {
        link.send(&owner.load(14));
        Reply::read(&link.read_or_log()).unwrap().items
    };
    let deposit = Order {
        owner: source,
        limit: LIMIT,
        npc: None,
        rows: vec![
            Line {
                id: item,
                item_type: 17,
                amount: 3,
                enchant: 2,
                eroded: 3,
                consume: 2,
            },
            Line {
                id: cash_id,
                item_type: 57,
                amount: 30,
                enchant: 0,
                eroded: 0,
                consume: 3,
            },
        ],
    };
    let mut invalid = deposit.clone();
    invalid.rows[1].id = item;
    assert_eq!(send(&mut link, &invalid).status, 1);
    assert!(browse(&mut link, ruler).is_empty());
    assert_eq!(send(&mut link, &deposit).status, 0);
    assert!(browse(&mut link, source).is_empty());
    let stored = browse(&mut link, ruler);
    assert_eq!(stored.len(), 1);
    assert_eq!(
        (stored[0].amount, stored[0].enchant, stored[0].eroded),
        (3, 2, 3)
    );
    let mut power = std::array::from_fn(|i| i as u8);
    power[0] = 4;
    link.send(&pledge::power_packet(pledge::SAVE_POWER, 782, -1, &power));
    assert_eq!(
        link.read_or_log(),
        pledge::power_packet(pledge::SAVED_POWER, 782, 0, &power)
    );
    link.send(&pledge::power_packet(
        pledge::SAVE_POWER,
        783,
        member,
        &power,
    ));
    assert_eq!(
        link.read_or_log(),
        pledge::power_packet(pledge::SAVED_POWER, 783, 1, &power)
    );
    link.send(&aden_proto::cached::request_load_selected_char(member, 719));
    let packet = link.read_or_log();
    let selected = aden_proto::cached::read_selected_character(&packet).unwrap();
    assert_eq!(
        aden_proto::cached::read_loaded_character(selected.block)
            .unwrap()
            .pledge_power,
        power
    );

    assert_eq!(browse(&mut link, source), stored);
    let mut withdraw = Order {
        owner: source,
        limit: 80,
        npc: Some(30001),
        rows: vec![Line {
            id: stored[0].item_id,
            item_type: 17,
            amount: 3,
            enchant: 0,
            eroded: 0,
            consume: 2,
        }],
    };
    assert_eq!(send(&mut link, &withdraw).status, 1);
    drop(link);
    let mut link = Link::start();
    withdraw.owner = ruler;
    assert_eq!(send(&mut link, &withdraw).status, 0);
    assert!(browse(&mut link, ruler).is_empty());
    assert_eq!(
        psql(&format!(
            "SELECT amount FROM lin2world.user_item WHERE item_id={cash_id}"
        ))
        .trim(),
        "170"
    );
    assert_eq!(
        psql(&format!(
            "SELECT amount FROM lin2world.user_item WHERE item_id={item}"
        ))
        .trim(),
        "5"
    );
    assert_eq!(psql(&format!("SELECT amount FROM lin2world.user_item WHERE char_id={} AND warehouse=0 AND item_type=17",ruler.character)).trim(),"3");
}

#[test]
#[ignore = "requires PostgreSQL"]
fn alliance_and_war_startup_packets_include_the_seeded_pledges() {
    use aden_proto::pledge::{self, Alliance};
    let f = seed();
    let alliance = f.n + 33_000_000;
    let first = f.n + 33_100_000;
    let second = f.n + 33_200_000;
    psql(&format!(
        "DELETE FROM lin2world.war_declare WHERE challenger IN ({first},{second}) OR challengee IN ({first},{second});
         DELETE FROM lin2world.pledge WHERE pledge_id IN ({first},{second});
         DELETE FROM lin2world.alliance WHERE id={alliance};
         INSERT INTO lin2world.alliance(id,name,master_pledge_id,oust_time,crest_id) VALUES({alliance},'Al{alliance}',{first},19,20);
         INSERT INTO lin2world.pledge(pledge_id,ruler_id,name,alliance_id) VALUES({first},{},'C{first}',{alliance}),({second},{},'C{second}',{alliance});
         INSERT INTO lin2world.war_declare(challenger,challengee,declare_time) VALUES({first},{second},0);",
        f.free,f.builder
    ));
    let mut link = Link::start();
    link.send(&[pledge::LOAD_ALL_ALLIANCES]);
    link.send(&[pledge::LOAD_WARS]);
    let mut found_alliance = None;
    let mut found_war = false;
    loop {
        let packet = link.read_or_log();
        match packet[0] {
            pledge::LOADED_ALLIANCE => {
                let a = Alliance::read(&packet).unwrap();
                if a.id == alliance {
                    found_alliance = Some(a);
                }
            }
            pledge::LOADED_WARS => {
                let rows = pledge::read_wars(&packet).unwrap();
                found_war |= rows.contains(&(first, second));
                if rows.len() < pledge::WAR_BATCH {
                    break;
                }
            }
            other => panic!("unexpected opcode {other:#x}"),
        }
    }
    assert_eq!(
        found_alliance,
        Some(Alliance {
            id: alliance,
            name: format!("Al{alliance}"),
            ruler_pledge: first,
            oust_time: 19,
            crest: 20,
            members: vec![first, second]
        })
    );
    assert!(found_war);
}

#[test]
#[ignore = "requires PostgreSQL"]
fn voluntary_departure_and_offline_expulsion_save_distinct_penalties() {
    use aden_proto::pledge::{self, Membership};
    let f = seed();
    let clan = f.n + 33_300_000;
    let ruler = f.free;
    let member = f.builder;
    let name = psql(&format!(
        "SELECT char_name FROM lin2world.user_data WHERE char_id={member}"
    ))
    .trim()
    .to_owned();
    psql(&format!("DELETE FROM lin2world.pledge WHERE pledge_id={clan};
        INSERT INTO lin2world.pledge(pledge_id,ruler_id,name,skill_level) VALUES({clan},{ruler},'Guild{clan}',1);
        UPDATE lin2world.user_data SET pledge_id={clan},nickname='Title',pledge_withdraw_time=0,pledge_ousted_time=0 WHERE char_id IN ({ruler},{member});"));
    let mut link = Link::start();
    let req = Membership {
        actor: 17,
        clan_actor: 0x60100000,
        character: ruler,
        clan,
        operation: pledge::WITHDRAW,
    };
    link.send(&req.packet());
    assert_eq!(link.read_or_log(), req.reply(false));
    let withdraw = Membership {
        character: member,
        ..req
    };
    link.send(&withdraw.packet());
    assert_eq!(link.read_or_log(), withdraw.reply(true));
    let saved = psql(&format!(
        "SELECT concat(pledge_id,':',nickname,':',CASE WHEN pledge_withdraw_time>0 THEN 1 ELSE 0 END,':',pledge_ousted_time) FROM lin2world.user_data WHERE char_id={member}"
    ));
    assert_eq!(saved.trim(), "0::1:0");
    psql(&format!(
        "UPDATE lin2world.user_data SET pledge_id={clan},nickname='Title',pledge_withdraw_time=0 WHERE char_id={member};"
    ));
    link.send(&pledge::oust_packet(
        pledge::OUST,
        17,
        req.clan_actor,
        clan,
        "MissingPledgeTarget",
    ));
    assert_eq!(
        link.read_or_log(),
        pledge::oust_packet(pledge::OUSTED, 17, req.clan_actor, 0, "MissingPledgeTarget")
    );
    link.send(&pledge::oust_packet(
        pledge::OUST,
        17,
        req.clan_actor,
        clan,
        &name,
    ));
    assert_eq!(
        link.read_or_log(),
        pledge::oust_packet(pledge::OUSTED, 17, req.clan_actor, member, &name)
    );
    drop(link);
    let mut link = Link::start();
    link.send(&aden_proto::cached::request_load_selected_char(member, 51));
    let packet = link.read_or_log();
    let block = aden_proto::cached::read_selected_character(&packet)
        .unwrap()
        .block;
    let c = aden_proto::cached::read_loaded_character(block).unwrap();
    assert_eq!(
        (c.pledge_id, c.nickname.as_str(), c.pledge_withdraw),
        (0, "", 0)
    );
    assert!(c.pledge_ousted > 0);
    link.send(&pledge::request(clan));
    let summary = pledge::Pledge::read(&link.read_or_log()).unwrap();
    assert!(summary.properties[3] > 0);
    assert!(summary.members.iter().all(|m| m.id != member));
}

#[test]
#[ignore = "requer PostgreSQL e um CacheD local"]
fn creating_a_pledge_is_unique_and_retries_return_the_same_persisted_ruler() {
    use aden_proto::pledge::{self, Create, Pledge};
    let f = seed();
    let name = format!("AdenClan{}", f.n);
    let banned = format!("BadClan{}", f.n);
    psql(&format!(
        "DELETE FROM lin2world.pledge WHERE name='{name}';
                   DELETE FROM lin2world.user_prohibit_word WHERE words='{banned}';
                   INSERT INTO lin2world.user_prohibit_word VALUES ('{banned}');"
    ));
    let req = Create {
        actor: 77,
        npc: 99,
        character: f.free,
        name,
    };
    let denied = Create {
        name: format!("X{banned}"),
        ..req.clone()
    };
    let mut link = Link::start();
    link.send(&denied.packet());
    assert_eq!(link.read_or_log(), denied.reply(-1));
    psql(&format!(
        "DELETE FROM lin2world.user_prohibit_word WHERE words='{banned}'"
    ));
    link.send(&req.packet());
    let p = link.read_or_log();
    let (_, _, clan, _) = pledge::read_oust(&p).unwrap();
    assert!(clan > 0);
    assert_eq!(p, req.reply(clan));
    let duplicate = Create {
        actor: 78,
        character: f.builder,
        ..req.clone()
    };
    link.send(&duplicate.packet());
    assert_eq!(link.read_or_log(), duplicate.reply(-1));
    drop(link);
    let mut link = Link::start();
    link.send(&req.packet());
    assert_eq!(link.read_or_log(), req.reply(clan));
    link.send(&pledge::request(clan));
    let saved = Pledge::read(&link.read_or_log()).unwrap();
    assert_eq!((saved.ruler, saved.name), (f.free, req.name));
    assert_eq!(saved.members.len(), 1);
    assert_eq!(saved.members[0].id, f.free);
    link.send(&cached::request_load_selected_char(f.free, 31));
    let p = link.read_or_log();
    let c =
        cached::read_loaded_character(cached::read_selected_character(&p).unwrap().block).unwrap();
    assert_eq!(c.pledge_id, clan);
    assert_eq!(c.pledge_power, [0; 32]);
}
