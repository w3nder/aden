use crate::wire::{Reader, Writer};

pub const C_PROTOCOL_VERSION: u8 = 0x00;
pub const C_AUTH_LOGIN: u8 = 0x08;
pub const C_CHARACTER_CREATE: u8 = 0x0b;
pub const C_CHARACTER_DELETE: u8 = 0x0c;
pub const C_CHARACTER_RESTORE: u8 = 0x62;
pub const C_NEW_CHARACTER: u8 = 0x0e;

pub const S_KEY_PACKET: u8 = 0x00;
pub const S_CHAR_SELECT_INFO: u8 = 0x13;
pub const S_CHAR_CREATE_OK: u8 = 0x19;
pub const S_CHAR_CREATE_FAIL: u8 = 0x1a;
pub const S_CHAR_DELETE_OK: u8 = 0x23;
pub const S_CHAR_DELETE_FAIL: u8 = 0x24;
pub const S_NEW_CHARACTER_TEMPLATES: u8 = 0x17;
pub const S_NEW_CHARACTER_FAIL: u8 = 0x25;
pub const S_KICK_DUAL_LOGIN: u8 = 0xaf;

pub const KEY_PACKET_LEN: usize = 14;
pub const PROTOCOL_VERSION: i32 = 656;
pub const SEED_MODULUS: u32 = 0x7fff;
pub const ACCOUNT_NAME_MAX: usize = 0x1e;
pub const CHAR_NAME_MAX: usize = 0x30;
pub const TEMPLATE_STATS: usize = 6;
pub const TEMPLATE_DWORDS: usize = 2 + 3 * TEMPLATE_STATS;
pub const PAPERDOLL_SLOTS: usize = 16;
pub const CHAR_ENTRY_RESERVED: usize = 9;

#[derive(Debug, thiserror::Error, PartialEq, Eq)]
pub enum GameError {
    #[error("empty body")]
    Empty,
    #[error("unexpected opcode {0:#04x}")]
    Unexpected(u8),
    #[error("account name longer than {ACCOUNT_NAME_MAX} units")]
    NameTooLong,
    #[error(transparent)]
    Wire(#[from] crate::wire::WireError),
}

pub fn seed_from(random: u32) -> u32 {
    random % SEED_MODULUS + 1
}

pub fn key_packet(version_ok: bool, seed: u32, tail: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_KEY_PACKET);
    w.write_c(u8::from(version_ok));
    w.write_d(seed as i32);
    w.write_d(1);
    w.write_d(tail);
    w.into_bytes()
}

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct CharTemplate {
    pub race: i32,
    pub class_id: i32,
    pub stats: [[i32; 3]; TEMPLATE_STATS],
}

pub fn new_character_templates(templates: &[CharTemplate]) -> Vec<u8> {
    let mut block = Vec::new();
    for t in templates {
        let mut w = Writer::new();
        w.write_d(t.race);
        w.write_d(t.class_id);
        for stat in t.stats {
            for value in stat {
                w.write_d(value);
            }
        }
        block.extend_from_slice(&w.into_bytes());
    }
    let mut w = Writer::new();
    w.write_c(S_NEW_CHARACTER_TEMPLATES);
    w.write_d(templates.len() as i32);
    w.write_b(&block);
    w.into_bytes()
}

pub fn new_character_fail() -> Vec<u8> {
    vec![S_NEW_CHARACTER_FAIL]
}

pub fn char_create_ok() -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_CHAR_CREATE_OK);
    w.write_d(1);
    w.into_bytes()
}

pub fn char_create_fail(reason: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_CHAR_CREATE_FAIL);
    w.write_d(reason);
    w.into_bytes()
}

pub fn char_delete_ok() -> Vec<u8> {
    vec![S_CHAR_DELETE_OK]
}

pub fn char_delete_fail(reason: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_CHAR_DELETE_FAIL);
    w.write_d(reason);
    w.into_bytes()
}

pub const CREATE_STATS: usize = 6;
pub const CREATE_FAIL_INVALID: i32 = 0;
pub const CREATE_FAIL_TOO_MANY: i32 = 1;
pub const CREATE_FAIL_NAME: i32 = 4;
pub const MAX_RACE: i32 = 0x1a;

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct CharacterCreate {
    pub name: String,
    pub race: i32,
    pub sex: i32,
    pub class_id: i32,
    pub stats: [i32; CREATE_STATS],
    pub face: i32,
    pub hair_shape: i32,
    pub hair_color: i32,
}

pub fn read_character_create(body: &[u8]) -> Result<CharacterCreate, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_CHARACTER_CREATE {
        return Err(GameError::Unexpected(opcode));
    }
    let mut r = Reader::new(&body[1..]);
    let name = r.read_s()?;
    let race = r.read_d()?;
    let sex = r.read_d()?;
    let class_id = r.read_d()?;
    let mut stats = [0i32; CREATE_STATS];
    for stat in stats.iter_mut() {
        *stat = r.read_d()?;
    }
    Ok(CharacterCreate {
        name,
        race,
        sex,
        class_id,
        stats,
        face: r.read_d()?,
        hair_shape: r.read_d()?,
        hair_color: r.read_d()?,
    })
}

pub const NAME_CHARSET_CODE_WIDE: i32 = 5;
pub const NAME_MAX_DEFAULT: usize = 16;
pub const NAME_MAX_WIDE_CODE: usize = 24;

pub fn check_character_name(name: &str, charset_code: i32) -> bool {
    let max = if charset_code == NAME_CHARSET_CODE_WIDE {
        NAME_MAX_WIDE_CODE
    } else {
        NAME_MAX_DEFAULT
    };
    let units = name.encode_utf16().count();
    if units < 1 || units > max {
        return false;
    }
    name.chars().all(|c| c.is_ascii_alphanumeric())
}

pub fn clamp_appearance(value: i32) -> i32 {
    if value < 0 || value > 100 { 0 } else { value }
}

pub fn read_character_slot(body: &[u8], expected: u8) -> Result<i32, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != expected {
        return Err(GameError::Unexpected(opcode));
    }
    Ok(Reader::new(&body[1..]).read_d()?)
}

pub fn kick_dual_login() -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_KICK_DUAL_LOGIN);
    w.write_d(1);
    w.into_bytes()
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct ProtocolVersion {
    pub version: i32,
    pub rest: Vec<u8>,
}

pub fn read_protocol_version(body: &[u8]) -> Result<ProtocolVersion, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_PROTOCOL_VERSION {
        return Err(GameError::Unexpected(opcode));
    }
    let mut r = Reader::new(&body[1..]);
    let version = r.read_d()?;
    let rest = r.read_b(r.remaining())?.to_vec();
    Ok(ProtocolVersion { version, rest })
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct AuthLogin {
    pub account: String,
    pub account_id: i32,
    pub one_time_key: i32,
    pub session1: i32,
    pub session2: i32,
    pub locale: i32,
}

pub fn read_auth_login(body: &[u8]) -> Result<AuthLogin, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_AUTH_LOGIN {
        return Err(GameError::Unexpected(opcode));
    }
    let mut r = Reader::new(&body[1..]);
    let account = r.read_s()?;
    if account.encode_utf16().count() > ACCOUNT_NAME_MAX {
        return Err(GameError::NameTooLong);
    }
    Ok(AuthLogin {
        account,
        account_id: r.read_d()?,
        one_time_key: r.read_d()?,
        session1: r.read_d()?,
        session2: r.read_d()?,
        locale: r.read_d().unwrap_or(0),
    })
}

pub fn char_select_info(count: i32, block: &[u8]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_CHAR_SELECT_INFO);
    w.write_d(count);
    w.write_b(block);
    w.into_bytes()
}

#[derive(Debug, Clone, Default, PartialEq)]
pub struct CharEntry {
    pub name: String,
    pub char_id: i32,
    pub login: String,
    pub unknown_a: i32,
    pub clan_id: i32,
    pub unknown_b: i32,
    pub sex: i32,
    pub race: i32,
    pub base_class_id: i32,
    pub active: i32,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub hp: f64,
    pub mp: f64,
    pub sp: i32,
    pub exp: i32,
    pub level: i32,
    pub karma: i32,
    pub paperdoll_objects: [i32; PAPERDOLL_SLOTS],
    pub paperdoll_items: [i32; PAPERDOLL_SLOTS],
    pub hair_style: i32,
    pub hair_color: i32,
    pub face: i32,
    pub max_hp: f64,
    pub max_mp: f64,
    pub delete_days: i32,
    pub class_id: i32,
    pub last_used: i32,
    pub enchant_effect: u8,
}

pub fn write_char_entry(out: &mut Vec<u8>, e: &CharEntry) {
    let mut w = Writer::new();
    w.write_s(&e.name);
    w.write_d(e.char_id);
    w.write_s(&e.login);
    for value in [
        e.unknown_a,
        e.clan_id,
        e.unknown_b,
        e.sex,
        e.race,
        e.base_class_id,
        e.active,
        e.x,
        e.y,
        e.z,
    ] {
        w.write_d(value);
    }
    w.write_f(e.hp);
    w.write_f(e.mp);
    for value in [e.sp, e.exp, e.level, e.karma] {
        w.write_d(value);
    }
    for _ in 0..CHAR_ENTRY_RESERVED {
        w.write_d(0);
    }
    for slot in e.paperdoll_objects {
        w.write_d(slot);
    }
    for slot in e.paperdoll_items {
        w.write_d(slot);
    }
    for value in [e.hair_style, e.hair_color, e.face] {
        w.write_d(value);
    }
    w.write_f(e.max_hp);
    w.write_f(e.max_mp);
    for value in [e.delete_days, e.class_id, e.last_used] {
        w.write_d(value);
    }
    w.write_c(e.enchant_effect);
    out.extend_from_slice(&w.into_bytes());
}

pub fn char_ids(block: &[u8], count: usize) -> Result<Vec<i32>, GameError> {
    let mut r = Reader::new(block);
    let mut ids = Vec::with_capacity(count);
    for _ in 0..count {
        let _name = r.read_s()?;
        ids.push(r.read_d()?);
        let _login = r.read_s()?;
        r.read_b(CHAR_ENTRY_FIXED_TAIL)?;
    }
    Ok(ids)
}

pub const CHAR_ENTRY_DWORDS: usize = 62;
pub const CHAR_ENTRY_DOUBLES: usize = 4;
pub const CHAR_ENTRY_FIXED: usize = 4 * CHAR_ENTRY_DWORDS + 8 * CHAR_ENTRY_DOUBLES + 1;
pub const CHAR_ENTRY_FIXED_TAIL: usize = CHAR_ENTRY_FIXED - 4;

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn key_packet_has_the_shape_the_emitter_writes() {
        let body = key_packet(true, 0x1234_5678, 0);
        assert_eq!(body.len(), KEY_PACKET_LEN);
        assert_eq!(&body[..2], &[S_KEY_PACKET, 1]);
        assert_eq!(&body[2..6], &0x1234_5678u32.to_le_bytes());
        assert_eq!(&body[6..10], &1i32.to_le_bytes());
        assert_eq!(&body[10..14], &0i32.to_le_bytes());
    }

    #[test]
    fn a_version_mismatch_clears_the_second_byte() {
        assert_eq!(key_packet(false, 1, 0)[1], 0);
    }

    #[test]
    fn the_seed_stays_inside_the_range_the_emitter_produces() {
        for random in [0u32, 1, 0x7ffe, 0x7fff, 0x8000, u32::MAX] {
            let seed = seed_from(random);
            assert!((1..=SEED_MODULUS).contains(&seed));
        }
        assert_eq!(seed_from(0x7fff), 1);
    }

    #[test]
    fn auth_login_reads_the_five_dwords_the_server_parses() {
        let mut w = Writer::new();
        w.write_c(C_AUTH_LOGIN);
        w.write_s("account");
        for value in [11i32, 22, 33, 44, 3] {
            w.write_d(value);
        }
        let parsed = read_auth_login(&w.into_bytes()).unwrap();
        assert_eq!(
            parsed,
            AuthLogin {
                account: "account".into(),
                account_id: 11,
                one_time_key: 22,
                session1: 33,
                session2: 44,
                locale: 3,
            }
        );
    }

    #[test]
    fn auth_login_tolerates_a_client_that_omits_the_locale() {
        let mut w = Writer::new();
        w.write_c(C_AUTH_LOGIN);
        w.write_s("account");
        for value in [11i32, 22, 33, 44] {
            w.write_d(value);
        }
        let parsed = read_auth_login(&w.into_bytes()).unwrap();
        assert_eq!(parsed.session2, 44);
        assert_eq!(parsed.locale, 0);
    }

    #[test]
    fn auth_login_rejects_the_wrong_opcode_and_an_empty_body() {
        assert_eq!(read_auth_login(&[]), Err(GameError::Empty));
        assert_eq!(read_auth_login(&[0x77]), Err(GameError::Unexpected(0x77)));
    }

    #[test]
    fn auth_login_rejects_a_name_past_the_parse_limit() {
        let mut w = Writer::new();
        w.write_c(C_AUTH_LOGIN);
        w.write_s(&"a".repeat(ACCOUNT_NAME_MAX + 1));
        for value in [1i32, 2, 3, 4] {
            w.write_d(value);
        }
        assert_eq!(
            read_auth_login(&w.into_bytes()),
            Err(GameError::NameTooLong)
        );
    }

    #[test]
    fn protocol_version_keeps_the_remainder_of_the_body() {
        let mut w = Writer::new();
        w.write_c(C_PROTOCOL_VERSION);
        w.write_d(PROTOCOL_VERSION);
        w.write_b(&[9u8; 256]);
        let parsed = read_protocol_version(&w.into_bytes()).unwrap();
        assert_eq!(parsed.version, PROTOCOL_VERSION);
        assert_eq!(parsed.rest.len(), 256);
    }

    #[test]
    fn char_select_info_forwards_the_block_verbatim() {
        let block = [7u8; 40];
        let body = char_select_info(2, &block);
        assert_eq!(body[0], S_CHAR_SELECT_INFO);
        assert_eq!(&body[1..5], &2i32.to_le_bytes());
        assert_eq!(&body[5..], &block);
    }

    #[test]
    fn the_lobby_replies_match_the_official_opcodes() {
        assert_eq!(char_create_ok(), vec![0x19, 1, 0, 0, 0]);
        assert_eq!(char_create_fail(2), vec![0x1a, 2, 0, 0, 0]);
        assert_eq!(char_delete_ok(), vec![0x23]);
        assert_eq!(char_delete_fail(7), vec![0x24, 7, 0, 0, 0]);
    }

    #[test]
    fn a_template_is_twenty_dwords_and_the_list_carries_its_count() {
        let t = CharTemplate {
            race: 0,
            class_id: 10,
            stats: [
                [70, 22, 10],
                [70, 21, 10],
                [70, 27, 10],
                [70, 41, 10],
                [70, 20, 10],
                [70, 39, 10],
            ],
        };
        let body = new_character_templates(&[t, t, t]);
        assert_eq!(body[0], S_NEW_CHARACTER_TEMPLATES);
        assert_eq!(&body[1..5], &3i32.to_le_bytes());
        assert_eq!(body.len(), 1 + 4 + 3 * TEMPLATE_DWORDS * 4);
        assert_eq!(TEMPLATE_DWORDS, 20);
        let first = &body[5..5 + TEMPLATE_DWORDS * 4];
        assert_eq!(&first[0..4], &0i32.to_le_bytes(), "race first");
        assert_eq!(&first[4..8], &10i32.to_le_bytes(), "class second");
        assert_eq!(&first[8..12], &70i32.to_le_bytes(), "STR max");
        assert_eq!(&first[12..16], &22i32.to_le_bytes(), "STR recommended");
        assert_eq!(&first[16..20], &10i32.to_le_bytes(), "STR min");
    }

    #[test]
    fn an_empty_template_list_is_just_the_header() {
        assert_eq!(
            new_character_templates(&[]),
            vec![S_NEW_CHARACTER_TEMPLATES, 0, 0, 0, 0]
        );
        assert_eq!(new_character_fail(), vec![S_NEW_CHARACTER_FAIL]);
    }

    #[test]
    fn the_delete_request_carries_a_slot_index() {
        let mut w = Writer::new();
        w.write_c(C_CHARACTER_DELETE);
        w.write_d(2);
        assert_eq!(
            read_character_slot(&w.into_bytes(), C_CHARACTER_DELETE).unwrap(),
            2
        );
        assert_eq!(
            read_character_slot(&[], C_CHARACTER_DELETE),
            Err(GameError::Empty)
        );
        assert_eq!(
            read_character_slot(&[C_CHARACTER_CREATE, 0, 0, 0, 0], C_CHARACTER_DELETE),
            Err(GameError::Unexpected(C_CHARACTER_CREATE))
        );
    }

    #[test]
    fn an_empty_list_is_just_the_header() {
        assert_eq!(
            char_select_info(0, &[]),
            vec![S_CHAR_SELECT_INFO, 0, 0, 0, 0]
        );
    }

    #[test]
    fn an_entry_round_trips_through_the_char_id_reader() {
        const NAME: &str = "Hero";
        const LOGIN: &str = "account";
        let mut block = Vec::new();
        for (name, id) in [(NAME, 10i32), ("Mage", 11)] {
            write_char_entry(
                &mut block,
                &CharEntry {
                    name: name.into(),
                    char_id: id,
                    login: LOGIN.into(),
                    ..CharEntry::default()
                },
            );
        }
        let one = 2 * (NAME.len() + 1) + 2 * (LOGIN.len() + 1) + CHAR_ENTRY_FIXED;
        assert_eq!(block.len(), 2 * one);
        assert_eq!(char_ids(&block, 2).unwrap(), vec![10, 11]);
    }

    #[test]
    fn the_entry_matches_the_field_count_of_the_official_format() {
        let mut block = Vec::new();
        write_char_entry(&mut block, &CharEntry::default());
        assert_eq!(block.len(), 2 + 2 + CHAR_ENTRY_FIXED);
        assert_eq!(CHAR_ENTRY_DWORDS, 1 + 10 + 48 + 3);
    }

    #[test]
    fn the_char_id_reader_refuses_a_truncated_block() {
        let mut block = Vec::new();
        write_char_entry(&mut block, &CharEntry::default());
        block.truncate(block.len() - 1);
        assert!(char_ids(&block, 1).is_err());
    }
}
