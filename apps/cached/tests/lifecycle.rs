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
    // Apaga tudo da conta, nao so os tres ids conhecidos: o contador de fixture reinicia a
    // cada execucao, entao sem isso sobra personagem da rodada anterior.
    psql(&format!(
        "DELETE FROM lin2world.user_deleted WHERE char_id IN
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

    fn read_or_log(&mut self) -> Vec<u8> {
        let mut header = [0u8; gs::HEADER];
        if self.stream.read_exact(&mut header).is_err() {
            panic!("cached nao respondeu, log:\n{}", self.tail());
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
            "nao esperava resposta"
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
        "sucesso, corpo {reply:02x?}, log:\n{}",
        link.tail()
    );
    let char_id = i32::from_le_bytes(reply[1..5].try_into().unwrap());
    assert_eq!(
        i32::from_le_bytes(reply[5..9].try_into().unwrap()),
        3,
        "o segundo campo e a classe, que o L2Server passa para o CreateInitItems"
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
        "o lin_CreateChar tambem insere em quest"
    );
    assert_eq!(
        psql(&format!(
            "SELECT log_action FROM lin2world.user_history WHERE char_id = {char_id}"
        )),
        "1",
        "user_history com log_action 1"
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
        assert_eq!(reply[0], 0x04, "nome {bad:?} devia falhar");
        assert_eq!(
            i32::from_le_bytes(reply[1..5].try_into().unwrap()),
            3,
            "motivo vem antes do socket"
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
        "o indice unico em char_name derruba o insert"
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
    assert_eq!(created, 4, "a fixture ja tem 3, o limite oficial e 7");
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
    // O prazo e 604800 s, constante no binario (0x49793f e o double em 0x53a488). Oito dias.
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

    // Primeiro vem um FriendRemoveInfo por personagem purgado, depois a lista.
    let purge = link.read();
    assert_eq!(purge[0], 0x2e, "FriendRemoveInfo, corpo {purge:02x?}");
    assert_eq!(&purge[1..5], &d(f.free), "o char_id apagado");
    assert_eq!(&purge[5..9], &d(1), "um amigo orfao");
    assert_eq!(&purge[9..13], &d(f.pledged), "e o id dele");

    let reply = link.read();
    let list = cached::read_character_list(&reply).unwrap();
    assert_eq!(
        (list.socket_id, list.count),
        (31, 2),
        "sobram os outros dois"
    );

    assert_eq!(
        psql(&format!(
            "SELECT char_name, account_id FROM lin2world.user_data WHERE char_id = {}",
            f.free
        )),
        format!("CdLivre{}_{}_{}|-1", f.n, f.uid, f.free),
        "o lin_DeleteChar renomeia e solta a conta"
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
        "o lin_DeleteFriends apaga os dois lados"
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
    assert_eq!(list.count, 3, "ninguem foi apagado");

    // Campo 66 = 604800 - decorrido, nao o decorrido.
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
    let um_dia = 86_400;
    assert!(
        (604_800 - um_dia - 120..=604_800 - um_dia + 120).contains(&left),
        "faltam ~6 dias, veio {left}"
    );
}

fn save_request(f: &Fixture, char_id: i32) -> Vec<u8> {
    let mut w = aden_proto::Writer::new();
    w.write_c(0x08);
    let _ = f;
    // 1..8: char_id, nao usado, builder, class, world, x, y, z
    for value in [char_id, 0, 0, 7, 2, 111, 222, 333] {
        w.write_d(value);
    }
    // 9..14: hp, mp, max_hp, max_mp, cp, max_cp
    for value in [50.5f64, 40.5, 300.7, 200.2, 30.5, 90.5] {
        w.write_f(value);
    }
    // 15..21: sp, exp, lev, align, pk, duel, pkpardon
    for value in [500i32, 6000, 33, 4, 5, 6, 7] {
        w.write_d(value);
    }
    // 22..36: os 15 slots, 37: st_hair
    for value in 801i32..=816 {
        w.write_d(value);
    }
    // 38..40: face, hair_shape, hair_color
    for value in [9i32, 8, 7] {
        w.write_d(value);
    }
    // 41..47: is_in_vehicle, subjob_id, subjob0..3, ssq_dawn_round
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
    assert_eq!(body.len(), 1 + 41 * 4 + 6 * 8, "213 bytes na linha");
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
        "max_hp e max_mp arredondam porque as colunas sao int, como no original"
    );

    // O pledge_id e o builder nao entram: a procedure declara @pledge_id e nao usa, e nao tem
    // parametro de builder.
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

    // align negativo mata o save inteiro (0x469ba3), mesmo com todo o resto valido.
    let mut body = save_request(&f, f.free);
    let align_em = 1 + 8 * 4 + 6 * 8 + 3 * 4;
    body[align_em..align_em + 4].copy_from_slice(&(-1i32).to_le_bytes());
    let lev_em = 1 + 8 * 4 + 6 * 8 + 2 * 4;
    body[lev_em..lev_em + 4].copy_from_slice(&99i32.to_le_bytes());
    link.send(&body);
    link.quiet();
    assert_eq!(
        psql(&format!(
            "SELECT lev FROM lin2world.user_data WHERE char_id = {}",
            f.free
        )),
        "33",
        "o lev novo nao entrou porque o align negativo derrubou o pacote"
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

    // A lista do human_magician no setting.txt, mais o tutorial_guide (5588) para o atalho.
    let itens = [100i32, 1101, 1104, 44, 6407, 5588];
    let mut w = aden_proto::Writer::new();
    w.write_c(0x05);
    w.write_d(f.free);
    w.write_d(61);
    w.write_d(itens.len() as i32);
    for t in itens {
        w.write_d(t);
    }
    let mut bloco = [-1i32; 18];
    bloco[10] = 1101; // tunic_of_devotion no peito
    bloco[11] = 1104; // hose_of_devotion nas pernas
    bloco[6] = 44; // leather_helmet na cabeca
    for v in bloco {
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
        "um item por entrada da lista"
    );
    assert_eq!(
        psql(&format!(
            "SELECT amount, enchant, eroded, bless, ident, wished FROM lin2world.user_item
              WHERE char_id = {} AND item_type = 100",
            f.free
        )),
        "1|0|0|0|0|0",
        "amount 1 e o resto zero, como o CreateInitItems passa"
    );

    let equipado = psql(&format!(
        "SELECT ud.st_chest = i1.item_id, ud.st_legs = i2.item_id, ud.st_head = i3.item_id
           FROM lin2world.user_data ud
           JOIN lin2world.user_item i1 ON i1.char_id = ud.char_id AND i1.item_type = 1101
           JOIN lin2world.user_item i2 ON i2.char_id = ud.char_id AND i2.item_type = 1104
           JOIN lin2world.user_item i3 ON i3.char_id = ud.char_id AND i3.item_type = 44
          WHERE ud.char_id = {}",
        f.free
    ));
    assert_eq!(
        equipado, "t|t|t",
        "os tres slots apontam para os itens criados"
    );

    // Classe 10 e magician: ganha os atalhos de skill 1177 e 1216, mais os tres de acao e o item.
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
        "o atalho 11 aponta para o tutorial_guide criado"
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
        "so os tres de acao; sem itens, sem atalho de item"
    );
}
