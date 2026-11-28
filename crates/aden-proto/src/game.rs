use crate::wire::{Reader, Writer};

pub const C_PROTOCOL_VERSION: u8 = 0x00;
pub const C_AUTH_LOGIN: u8 = 0x08;
pub const C_LOGOUT: u8 = 0x09;
pub const C_QUEST_LIST: u8 = 0x63;
pub const C_QUEST_DESTROY: u8 = 0x64;

pub const C_RESTART_POINT: u8 = 0x6d;
pub const S_LOGOUT_OK: u8 = 0x7e;
pub const C_CHARACTER_CREATE: u8 = 0x0b;
pub const C_REQUEST_RESTART: u8 = 0x46;
pub const C_CHARACTER_SELECTED: u8 = 0x0d;
pub const C_ENTER_WORLD: u8 = 0x03;
pub const C_REPLY_GAME_GUARD: u8 = 0xca;
pub const C_MAGIC_SKILL_LIST: u8 = 0x2e;
pub const C_REMAIN_COOL_TIME: u8 = 0x9d;
pub const C_REQUEST_ITEM_LIST: u8 = 0x0f;
pub const C_REQUEST_SKILL_LIST: u8 = 0x3f;
pub const C_ACTION: u8 = 0x04;
pub const C_EQUIP_ITEM: u8 = 0x10;
pub const C_USE_ITEM: u8 = 0x14;
pub const S_INVENTORY_UPDATE: u8 = 0x27;
pub const S_EQUIP_UPDATE: u8 = 0x4b;
pub const EQUIP_CHANGE_EQUIP: i32 = 1;
pub const EQUIP_CHANGE_UNEQUIP: i32 = 2;
pub const C_SOCIAL_ACTION: u8 = 0x1b;
pub const C_REQUEST_TARGET_CANCEL: u8 = 0x37;
pub const C_START_ROTATING: u8 = 0x4a;
pub const C_FINISH_ROTATING: u8 = 0x4b;
pub const C_CHANGE_MOVE_TYPE: u8 = 0x1c;
pub const C_CHANGE_WAIT_TYPE: u8 = 0x1d;
pub const C_REQUEST_ACTION_USE: u8 = 0x45;
pub const C_APPEARING: u8 = 0x30;
pub const C_VALIDATE_POSITION: u8 = 0x48;
pub const C_ATTACK: u8 = 0x0a;
pub const C_SAY2: u8 = 0x38;
pub const C_GET_ITEM: u8 = 0x13;
pub const C_REQUEST_UNEQUIP_ITEM: u8 = 0x11;
pub const C_REQUEST_LINK_HTML: u8 = 0x20;
pub const C_REQUEST_BYPASS_TO_SERVER: u8 = 0x21;
pub const C_MOVE_BACKWARD_TO_LOCATION: u8 = 0x01;
pub const S_COOL_TIME: u8 = 0xc1;
pub const ENTER_WORLD_TOKENS: usize = 4;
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
pub const S_SELECTED_ACK: u8 = 0xf8;
pub const S_CHAR_SELECTED: u8 = 0x15;
pub const S_USER_INFO: u8 = 0x04;
pub const S_SYSTEM_MESSAGE: u8 = 0x64;
pub const S_STATUS_UPDATE: u8 = 0x0e;
pub const C_MAKE_MACRO: u8 = 0xc1;
pub const C_DELETE_MACRO: u8 = 0xc2;
pub const S_MACRO_LIST: u8 = 0xe7;
pub const C_SHORT_CUT_REGISTER: u8 = 0x33;
pub const C_SHORT_CUT_USE: u8 = 0x34;
pub const C_SHORT_CUT_DELETE: u8 = 0x35;
pub const S_SHORT_CUT_REGISTER: u8 = 0x44;
pub const S_SHORT_CUT_INIT: u8 = 0x45;
pub const S_NPC_INFO: u8 = 0x16;
pub const S_TARGET_SELECTED: u8 = 0x29;
pub const S_ACTION_FAILED: u8 = 0x25;
pub const S_MOVE_TO_LOCATION: u8 = 0x01;
pub const S_VALIDATE_LOCATION: u8 = 0x61;
pub const S_MY_TARGET_SELECTED: u8 = 0xa6;
pub const S_ATTACK: u8 = 0x05;
pub const S_DIE: u8 = 0x06;
pub const S_AUTO_ATTACK_START: u8 = 0x2b;
pub const S_AUTO_ATTACK_STOP: u8 = 0x2c;
pub const S_SETUP_GAUGE: u8 = 0x6d;
pub const S_DELETE_OBJECT: u8 = 0x12;
pub const S_NPC_HTML_MESSAGE: u8 = 0x0f;
pub const S_MOVE_TO_PAWN: u8 = 0x60;
pub const S_SAY2: u8 = 0x4a;
pub const S_DROP_ITEM: u8 = 0x0c;
pub const S_SPAWN_ITEM: u8 = 0x0b;
pub const S_GET_ITEM: u8 = 0x0d;

pub const SAY_ALL: i32 = 0;
pub const SAY_SHOUT: i32 = 1;
pub const SAY_TELL: i32 = 2;
pub const SAY_PARTY: i32 = 3;
pub const SAY_PARTY_ROOM: i32 = 14;
pub const SAY_COMMAND: i32 = 15;
pub const SAY_COMMAND_LEADERS: i32 = 16;
pub const SAY_CLAN: i32 = 4;
pub const SAY_TRADE: i32 = 8;
pub const SAY_ALLIANCE: i32 = 9;

pub const HIT_MISS: u8 = 0x80;
pub const HIT_SHIELD: u8 = 0x40;
pub const HIT_CRITICAL: u8 = 0x20;
pub const HIT_SOULSHOT: u8 = 0x10;

pub const GAUGE_BLUE: i32 = 0;
pub const GAUGE_RED: i32 = 1;
pub const GAUGE_CYAN: i32 = 2;
pub const S_STOP_MOVE: u8 = 0x47;
pub const NPC_TYPE_OFFSET: i32 = 1_000_000;
pub const SHORTCUT_ITEM: i32 = 1;
pub const SHORTCUT_SKILL: i32 = 2;
pub const STATUS_CUR_HP: i32 = 0x09;
pub const STATUS_MAX_HP: i32 = 0x0a;
pub const STATUS_CUR_MP: i32 = 0x0b;
pub const STATUS_MAX_MP: i32 = 0x0c;
pub const STATUS_CUR_CP: i32 = 0x21;
pub const STATUS_MAX_CP: i32 = 0x22;
pub const S_ITEM_LIST: u8 = 0x1b;
pub const S_SKILL_LIST: u8 = 0x58;
pub const S_ENTER_WORLD_ECHO: u8 = 0xf9;
pub const S_ENTER_WORLD_STATE: u8 = 0x40;
pub const S_EX_PACKET: u8 = 0xfe;
pub const EX_ENTER_WORLD: u16 = 0x2e;
pub const SYSMSG_WELCOME: i32 = 0x22;
pub const ENTER_WORLD_STATE_CONSTANT: i32 = 0xb2586;
pub const EX_ENTER_WORLD_CONSTANT: i32 = 0xc8;
pub const USER_INFO_MIDDLE: usize = 71;
pub const PAPERDOLL: usize = 16;
pub const COMBAT_FIELDS: usize = 10;
pub const SPEED_FIELDS: usize = 8;
pub const USER_INFO_FLAG_BYTES: usize = 32;
pub const CHAR_SELECTED_ZEROS: usize = 32;
pub const CHAR_SELECTED_TAIL: usize = 4;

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

#[derive(Debug, Clone, Default)]
pub struct SelectedChar {
    pub name: String,
    pub object_id: i32,
    pub session_id: i32,
    pub clan_id: i32,
    pub sex: i32,
    pub race: i32,
    pub class_id: i32,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub hp: f64,
    pub mp: f64,
    pub sp: i32,
    pub exp: i32,
    pub level: i32,
    pub karma: i32,
    pub stats: [i32; CREATE_STATS],
    pub game_time: i32,
    pub extra: Vec<u8>,
    pub tail: [i32; CHAR_SELECTED_TAIL],
}

pub fn char_selected(c: &SelectedChar) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_CHAR_SELECTED);
    w.write_s(&c.name);
    w.write_d(c.object_id);
    w.write_s("");
    w.write_d(c.session_id);
    w.write_d(c.clan_id);
    w.write_d(0);
    w.write_d(c.sex);
    w.write_d(c.race);
    w.write_d(c.class_id);
    w.write_d(1);
    w.write_d(c.x);
    w.write_d(c.y);
    w.write_d(c.z);
    w.write_f(c.hp);
    w.write_f(c.mp);
    w.write_d(c.sp);
    w.write_d(c.exp);
    w.write_d(c.level);
    w.write_d(c.karma);
    w.write_d(0);
    for stat in c.stats {
        w.write_d(stat);
    }
    for _ in 0..CHAR_SELECTED_ZEROS {
        w.write_d(0);
    }
    w.write_d(c.game_time);
    w.write_b(&c.extra);
    w.write_d(0);
    for value in c.tail {
        w.write_d(value);
    }
    w.into_bytes()
}

pub fn read_enter_world(body: &[u8]) -> Result<[i32; ENTER_WORLD_TOKENS], GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_ENTER_WORLD {
        return Err(GameError::Unexpected(opcode));
    }
    let mut r = Reader::new(&body[1..]);
    let mut out = [0i32; ENTER_WORLD_TOKENS];
    for slot in out.iter_mut() {
        *slot = r.read_d().unwrap_or(0);
    }
    Ok(out)
}

#[derive(Debug, Clone, Default)]
pub struct UserInfoData {
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub heading: i32,
    pub object_id: i32,
    pub name: String,
    pub race: i32,
    pub sex: i32,
    pub class_id: i32,
    pub level: i32,
    pub exp: i32,
    pub stats: [i32; CREATE_STATS],
    pub max_hp: i32,
    pub hp: i32,
    pub max_mp: i32,
    pub mp: i32,
    pub max_cp: i32,
    pub cp: i32,
    pub sp: i32,
    pub load: i32,
    pub max_load: i32,
    pub attack_range: i32,
    pub equip: [i32; PAPERDOLL],
    pub equip_type: [i32; PAPERDOLL],
    pub combat: [i32; COMBAT_FIELDS],
    pub pvp_flag: i32,
    pub karma: i32,
    pub speeds: [i32; SPEED_FIELDS],
    pub move_multiplier: f64,
    pub attack_multiplier: f64,
    pub collision_radius: f64,
    pub collision_height: f64,
    pub hair_shape: i32,
    pub hair_color: i32,
    pub face: i32,
    pub title: String,
    pub clan_id: i32,
    pub inventory_limit: i32,
    pub pledge_power: crate::pledge::Power,
    pub cubics: Vec<u16>,
    pub party_wanted: bool,
}

pub fn user_info(u: &UserInfoData) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_USER_INFO);
    w.write_d(u.x);
    w.write_d(u.y);
    w.write_d(u.z);
    w.write_d(u.heading);
    w.write_d(u.object_id);
    w.write_s(&u.name);
    w.write_d(u.race);
    w.write_d(u.sex);
    w.write_d(u.class_id);
    w.write_d(u.level);
    w.write_d(u.exp);
    for stat in u.stats {
        w.write_d(stat);
    }
    w.write_d(u.max_hp);
    w.write_d(u.hp);
    w.write_d(u.max_mp);
    w.write_d(u.mp);
    w.write_d(u.sp);
    w.write_d(u.load);
    w.write_d(u.max_load);
    w.write_d(u.attack_range);
    for slot in u.equip {
        w.write_d(slot);
    }
    for slot in u.equip_type {
        w.write_d(slot);
    }
    for value in u.combat {
        w.write_d(value);
    }
    w.write_d(u.pvp_flag);
    w.write_d(u.karma);
    for speed in u.speeds {
        w.write_d(speed);
    }
    w.write_f(u.move_multiplier);
    w.write_f(u.attack_multiplier);
    w.write_f(u.collision_radius);
    w.write_f(u.collision_height);
    w.write_d(u.hair_shape);
    w.write_d(u.hair_color);
    w.write_d(u.face);
    w.write_d(0);
    w.write_s(&u.title);
    w.write_d(u.clan_id);
    w.write_d(0);
    w.write_d(0);
    w.write_d(0);
    w.write_d(0);
    w.write_c(0);
    w.write_c(0);
    w.write_c(0);
    w.write_d(0);
    w.write_d(0);
    w.write_h(u.cubics.len() as u16);
    let mut cubics = Vec::with_capacity(u.cubics.len() * 2);
    for id in &u.cubics {
        cubics.extend_from_slice(&id.to_le_bytes());
    }
    w.write_b(&cubics);
    w.write_c(u8::from(u.party_wanted));
    w.write_d(0);
    w.write_c(0);
    w.write_b(&u.pledge_power);
    w.write_h(0);
    w.write_h(0);
    w.write_d(0);
    w.write_h(u.inventory_limit as u16);
    w.write_d(0);
    w.write_d(0);
    w.write_d(u.max_cp);
    w.write_d(u.cp);
    w.write_c(0);
    w.write_c(0);
    w.write_d(0);
    for _ in 0..3 {
        w.write_c(0);
    }
    for _ in 0..4 {
        w.write_d(0);
    }
    w.into_bytes()
}

pub const S_CHAR_INFO: u8 = 0x03;

#[derive(Debug, Clone, Copy, Default)]
pub struct CharAppearance {
    pub base_class: i32,
    pub standing: bool,
    pub running: bool,
    pub in_combat: bool,
    pub dead: bool,
    pub sociality: i32,
    pub weapon_enchant: i32,
    pub name_color: i32,
}

pub fn char_info(u: &UserInfoData, appearance: &CharAppearance) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_CHAR_INFO);
    for value in [u.x, u.y, u.z, 0, u.object_id] {
        w.write_d(value);
    }
    w.write_s(&u.name);
    for value in [u.race, u.sex, appearance.base_class] {
        w.write_d(value);
    }
    for slot in [0, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15] {
        w.write_d(u.equip_type[slot]);
    }
    for value in [u.pvp_flag, u.karma, u.combat[7], u.combat[8], 0, 0] {
        w.write_d(value);
    }
    for speed in u.speeds {
        w.write_d(speed);
    }
    for value in [
        u.move_multiplier,
        u.attack_multiplier,
        u.collision_radius,
        u.collision_height,
    ] {
        w.write_f(value);
    }
    for value in [u.hair_shape, u.hair_color, u.face] {
        w.write_d(value);
    }
    w.write_s(&u.title);
    for value in [u.clan_id, 0, 0, 0, 0] {
        w.write_d(value);
    }
    for flag in [
        appearance.standing,
        appearance.running,
        appearance.in_combat,
        appearance.dead,
        false,
        false,
        false,
    ] {
        w.write_c(u8::from(flag));
    }
    w.write_h(u.cubics.len() as u16);
    for &id in &u.cubics {
        w.write_h(id);
    }
    w.write_c(u8::from(u.party_wanted));
    w.write_d(0);
    w.write_c(0);
    w.write_h(appearance.sociality as u16);
    for value in [0, u.class_id, 0] {
        w.write_d(value);
    }
    w.write_c(appearance.weapon_enchant as u8);
    w.write_c(0);
    w.write_d(0);
    for _ in 0..3 {
        w.write_c(0);
    }
    for value in [0, 0, 0, appearance.name_color] {
        w.write_d(value);
    }
    w.into_bytes()
}

#[derive(Debug, Clone, Default)]
pub struct NpcInfoData {
    pub object_id: i32,
    pub npc_id: i32,
    pub attackable: i32,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub heading: i32,
    pub m_atk_speed: i32,
    pub p_atk_speed: i32,
    pub run_speed: i32,
    pub walk_speed: i32,
    pub move_multiplier: f64,
    pub attack_multiplier: f64,
    pub collision_radius: f64,
    pub collision_height: f64,
    pub rhand: i32,
    pub chest: i32,
    pub lhand: i32,
    pub name_above: u8,
    pub running: u8,
    pub in_combat: u8,
    pub alike_dead: u8,
    pub spawn_animation: u8,
    pub name: String,
    pub title: String,
}

pub fn read_use_item_request(body: &[u8]) -> Result<i32, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_USE_ITEM {
        return Err(GameError::Unexpected(opcode));
    }
    let mut reader = Reader::new(&body[1..]);
    let object_id = reader.read_d()?;
    reader.read_d()?;
    Ok(object_id)
}

pub fn loaded_character_equip_offset(block: &[u8]) -> Option<usize> {
    let mut at = 0usize;
    let skip_wide = |at: &mut usize| -> bool {
        while *at + 2 <= block.len() {
            let unit = u16::from_le_bytes([block[*at], block[*at + 1]]);
            *at += 2;
            if unit == 0 {
                return true;
            }
        }
        false
    };
    if !skip_wide(&mut at) {
        return None;
    }
    at += 4;
    if !skip_wide(&mut at) {
        return None;
    }
    at += 4 * 11;
    at += 8 * 2;
    at += 4 * 7;
    Some(at)
}

pub fn equipment_message(item: i32, enchant: i32, equipped: bool) -> Vec<u8> {
    let item = SysParam::Item(item);
    if enchant > 0 {
        system_message_with(
            if equipped { 0x170 } else { 0x428 },
            &[SysParam::Number(enchant), item],
        )
    } else {
        system_message_with(if equipped { 0x31 } else { 0x1a1 }, &[item])
    }
}

pub fn equip_update(change: i32, object_id: i32, body_part: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_EQUIP_UPDATE);
    w.write_d(change);
    w.write_d(object_id);
    w.write_d(body_part);
    w.into_bytes()
}

pub const S_MAGIC_SKILL_USE: u8 = 0x48;
pub const S_MAGIC_SKILL_LAUNCHED: u8 = 0x76;
pub const C_REQUEST_MAGIC_SKILL_USE: u8 = 0x2f;

/// O handler oficial de 0x2f esta em L2Server.exe 0x87aee0..0x87b232: ele desmonta o
/// corpo com "ddc" (skill_id, ctrl, shift) e chama o virtual +0x618 do User passando
/// `ctrl != 0` e `shift != 0` como bool.
pub struct MagicSkillUseRequest {
    pub skill_id: i32,
    pub ctrl: bool,
    pub shift: bool,
}

pub fn read_magic_skill_use(body: &[u8]) -> Result<MagicSkillUseRequest, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_REQUEST_MAGIC_SKILL_USE {
        return Err(GameError::Unexpected(opcode));
    }
    let mut r = Reader::new(&body[1..]);
    Ok(MagicSkillUseRequest {
        skill_id: r.read_d()?,
        ctrl: r.read_d()? != 0,
        shift: r.read_c()? != 0,
    })
}

/// Layout da tabela do engine.dll: 'dddddddddh'. Os emissores do servidor usam
/// 'cdddddddddh' mais um bloco contado pelo 'h', que sao posicoes de solo de tres
/// dwords cada; com contagem zero o bloco nao existe.
pub struct MagicSkillUse {
    pub caster: i32,
    pub target: i32,
    pub skill_id: i32,
    pub skill_level: i32,
    pub hit_time: i32,
    pub reuse_delay: i32,
    pub x: i32,
    pub y: i32,
    pub z: i32,
}

pub fn magic_skill_use(p: &MagicSkillUse) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_MAGIC_SKILL_USE);
    for value in [
        p.caster,
        p.target,
        p.skill_id,
        p.skill_level,
        p.hit_time,
        p.reuse_delay,
        p.x,
        p.y,
        p.z,
    ] {
        w.write_d(value);
    }
    w.write_h(0);
    w.into_bytes()
}

pub fn magic_skill_launched(caster: i32, skill_id: i32, skill_level: i32, target: i32) -> Vec<u8> {
    magic_skill_launched_at(caster, skill_id, skill_level, &[target])
}

pub fn magic_skill_launched_at(
    caster: i32,
    skill_id: i32,
    skill_level: i32,
    targets: &[i32],
) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_MAGIC_SKILL_LAUNCHED);
    for value in [caster, skill_id, skill_level, targets.len() as i32] {
        w.write_d(value);
    }
    for &id in targets {
        w.write_d(id);
    }
    w.into_bytes()
}

pub const INVENTORY_UPDATE_ADD: u16 = 1;
pub const INVENTORY_UPDATE_MODIFY: u16 = 2;
pub const INVENTORY_UPDATE_REMOVE: u16 = 3;

pub fn inventory_update(changes: &[(u16, ItemEntry)]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_INVENTORY_UPDATE);
    w.write_h(changes.len() as u16);
    for (change, item) in changes {
        w.write_h(*change);
        let mut one = Vec::new();
        write_item_entry(&mut one, item);
        w.write_b(&one);
    }
    w.into_bytes()
}

pub struct Action {
    pub object_id: i32,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub shift: u8,
}

pub fn read_action(body: &[u8]) -> Result<Action, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_ACTION {
        return Err(GameError::Unexpected(opcode));
    }
    let mut r = Reader::new(&body[1..]);
    Ok(Action {
        object_id: r.read_d()?,
        x: r.read_d()?,
        y: r.read_d()?,
        z: r.read_d()?,
        shift: r.read_c()?,
    })
}

pub fn read_attack_request(body: &[u8]) -> Result<Action, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_ATTACK && opcode != C_ACTION {
        return Err(GameError::Unexpected(opcode));
    }
    let mut r = Reader::new(&body[1..]);
    Ok(Action {
        object_id: r.read_d()?,
        x: r.read_d()?,
        y: r.read_d()?,
        z: r.read_d()?,
        shift: r.read_c().unwrap_or(0),
    })
}

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct AttackHit {
    pub target_id: i32,
    pub damage: i32,
    pub flags: u8,
}

pub fn attack(attacker_id: i32, x: i32, y: i32, z: i32, hits: &[AttackHit]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_ATTACK);
    let first = hits.first().copied().unwrap_or_default();
    w.write_d(attacker_id);
    w.write_d(first.target_id);
    w.write_d(first.damage);
    w.write_c(first.flags);
    w.write_d(x);
    w.write_d(y);
    w.write_d(z);
    w.write_h(hits.len().saturating_sub(1) as u16);
    for hit in hits.iter().skip(1) {
        w.write_d(hit.target_id);
        w.write_d(hit.damage);
        w.write_c(hit.flags);
    }
    w.into_bytes()
}

pub fn auto_attack_start(object_id: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_AUTO_ATTACK_START);
    w.write_d(object_id);
    w.into_bytes()
}

pub fn auto_attack_stop(object_id: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_AUTO_ATTACK_STOP);
    w.write_d(object_id);
    w.into_bytes()
}

pub fn setup_gauge(object_id: i32, color: i32, milliseconds: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_SETUP_GAUGE);
    w.write_d(object_id);
    w.write_d(color);
    w.write_d(milliseconds);
    w.into_bytes()
}

pub fn die(object_id: i32, to_village: bool, sweepable: bool) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_DIE);
    w.write_d(object_id);
    w.write_d(i32::from(to_village));
    w.write_d(0);
    w.write_d(0);
    w.write_d(0);
    w.write_d(i32::from(sweepable));
    w.write_d(0);
    w.into_bytes()
}

pub fn read_wide_string_request(body: &[u8], expected: u8) -> Result<String, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != expected {
        return Err(GameError::Unexpected(opcode));
    }
    Ok(Reader::new(&body[1..]).read_s()?)
}

pub const BYPASS_PREFIX: &str = "-h ";
pub const BYPASS_MENU_SELECT: &str = "menu_select";
pub const BYPASS_QUEST_CHOICE: &str = "quest_choice";
pub const BYPASS_QUEST_ACCEPT: &str = "quest_accept";
pub const BYPASS_TALK_SELECT: &str = "talk_select";

#[derive(Debug, Clone, PartialEq, Eq, Default)]
pub struct Bypass {
    pub command: String,
    pub arguments: Vec<(String, String)>,
}

#[derive(Debug, Clone, Default)]
pub struct HtmlActions {
    pub deposit: bool,
    pub withdraw: bool,
    pub create_pledge: bool,
    pub deposit_pledge: bool,
    pub withdraw_pledge: bool,
    pub links: Vec<String>,
    pub quests: Vec<i32>,
    pub choices: Vec<(i32, i32)>,
}

impl HtmlActions {
    pub fn read(html: &str) -> Self {
        let mut actions = Self::default();
        let mut parts = html.split('"');
        while let (Some(prefix), Some(value)) = (parts.next(), parts.next()) {
            if !prefix.trim_end().to_ascii_lowercase().ends_with("action=") {
                continue;
            }
            if let Some(page) = value.strip_prefix("link ") {
                actions.links.push(page.trim().to_owned());
            } else if let Some(command) = value.strip_prefix("bypass ") {
                let bypass = parse_bypass(command);
                match bypass.command.as_str() {
                    "create_pledge" => actions.create_pledge = true,
                    "deposit_pledge" => actions.deposit_pledge = true,
                    "withdraw_pledge" => actions.withdraw_pledge = true,
                    "deposit" => actions.deposit = true,
                    "withdraw" => actions.withdraw = true,
                    BYPASS_QUEST_ACCEPT => {
                        if let Some(id) = bypass.int32("quest_id") {
                            actions.quests.push(id);
                        }
                    }
                    BYPASS_QUEST_CHOICE => {
                        if let (Some(code), Some(option)) =
                            (bypass.int32("choice"), bypass.int32("option"))
                        {
                            actions.choices.push((code, option));
                        }
                    }
                    _ => {}
                }
            }
        }
        actions
    }
}

pub fn parse_bypass(raw: &str) -> Bypass {
    let text = raw.trim();
    let text = text.strip_prefix(BYPASS_PREFIX).unwrap_or(text).trim();
    let (command, query) = text.split_once('?').unwrap_or((text, ""));
    let mut arguments = Vec::new();
    for pair in query.split('&') {
        if let Some((key, value)) = pair.split_once('=') {
            arguments.push((key.trim().to_owned(), value.trim().to_owned()));
        }
    }
    Bypass {
        command: command.trim().to_owned(),
        arguments,
    }
}

impl Bypass {
    pub fn int32(&self, key: &str) -> Option<i32> {
        self.int(key).and_then(|n| i32::try_from(n).ok())
    }

    pub fn int(&self, key: &str) -> Option<i64> {
        self.arguments
            .iter()
            .find(|(name, _)| name == key)
            .and_then(|(_, value)| value.parse().ok())
    }
}

#[derive(Debug, Clone, PartialEq, Eq, Default)]
pub struct SayRequest {
    pub text: String,
    pub kind: i32,
    pub target: String,
}

pub fn read_say(body: &[u8]) -> Result<SayRequest, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_SAY2 {
        return Err(GameError::Unexpected(opcode));
    }
    let mut r = Reader::new(&body[1..]);
    Ok(SayRequest {
        text: r.read_s()?,
        kind: r.read_d()?,
        target: r.read_s().unwrap_or_default(),
    })
}

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct GroundItem {
    pub object_id: i32,
    pub item_type: i32,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub stackable: i32,
    pub amount: i32,
}

pub fn drop_item(dropper_id: i32, item: &GroundItem) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_DROP_ITEM);
    w.write_d(dropper_id);
    w.write_d(item.object_id);
    w.write_d(item.item_type);
    w.write_d(item.x);
    w.write_d(item.y);
    w.write_d(item.z);
    w.write_d(item.stackable);
    w.write_d(item.amount);
    w.write_d(0);
    w.into_bytes()
}

pub fn spawn_item(item: &GroundItem) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_SPAWN_ITEM);
    w.write_d(item.object_id);
    w.write_d(item.item_type);
    w.write_d(item.x);
    w.write_d(item.y);
    w.write_d(item.z);
    w.write_d(item.stackable);
    w.write_d(item.amount);
    w.write_d(0);
    w.into_bytes()
}

pub fn read_unequip(body: &[u8]) -> Result<i32, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_REQUEST_UNEQUIP_ITEM {
        return Err(GameError::Unexpected(opcode));
    }
    Ok(Reader::new(&body[1..]).read_d()?)
}

pub fn read_get_item(body: &[u8]) -> Result<i32, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_GET_ITEM {
        return Err(GameError::Unexpected(opcode));
    }
    Ok(Reader::new(&body[1..]).read_d()?)
}

pub fn get_item(taker_id: i32, object_id: i32, at: [i32; 3]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_GET_ITEM);
    w.write_d(taker_id);
    w.write_d(object_id);
    w.write_d(at[0]);
    w.write_d(at[1]);
    w.write_d(at[2]);
    w.into_bytes()
}

pub fn restart_response() -> Vec<u8> {
    let mut packet = Writer::new();
    packet.write_c(0x5f);
    packet.write_d(1);
    packet.write_s("ok merong~ khaha");
    packet.into_bytes()
}

pub fn say(object_id: i32, kind: i32, name: &str, text: &str) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_SAY2);
    w.write_d(object_id);
    w.write_d(kind);
    w.write_s(name);
    w.write_s(text);
    w.into_bytes()
}

pub fn move_to_pawn(object_id: i32, target_id: i32, distance: i32, at: [i32; 3]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_MOVE_TO_PAWN);
    w.write_d(object_id);
    w.write_d(target_id);
    w.write_d(distance);
    w.write_d(at[0]);
    w.write_d(at[1]);
    w.write_d(at[2]);
    w.into_bytes()
}

pub fn delete_object(object_id: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_DELETE_OBJECT);
    w.write_d(object_id);
    w.write_d(0);
    w.into_bytes()
}

pub fn show_calculator(item_type: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xdc);
    w.write_d(item_type);
    w.into_bytes()
}

pub fn npc_html_message(object_id: i32, html: &str) -> Vec<u8> {
    item_html_message(object_id, html, 0)
}

pub fn item_html_message(object_id: i32, html: &str, item_type: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_NPC_HTML_MESSAGE);
    w.write_d(object_id);
    w.write_s(html);
    w.write_d(item_type);
    w.into_bytes()
}

pub fn target_selected(object_id: i32, target_id: i32, x: i32, y: i32, z: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_TARGET_SELECTED);
    w.write_d(object_id);
    w.write_d(target_id);
    w.write_d(x);
    w.write_d(y);
    w.write_d(z);
    w.into_bytes()
}

pub fn action_failed() -> Vec<u8> {
    vec![S_ACTION_FAILED]
}

pub struct MoveRequest {
    pub to_x: i32,
    pub to_y: i32,
    pub to_z: i32,
    pub from_x: i32,
    pub from_y: i32,
    pub from_z: i32,
}

pub fn read_move_request(body: &[u8]) -> Result<MoveRequest, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_MOVE_BACKWARD_TO_LOCATION {
        return Err(GameError::Unexpected(opcode));
    }
    let mut r = Reader::new(&body[1..]);
    Ok(MoveRequest {
        to_x: r.read_d()?,
        to_y: r.read_d()?,
        to_z: r.read_d()?,
        from_x: r.read_d()?,
        from_y: r.read_d()?,
        from_z: r.read_d()?,
    })
}

pub fn move_to_location(object_id: i32, to: [i32; 3], from: [i32; 3]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_MOVE_TO_LOCATION);
    w.write_d(object_id);
    for v in to {
        w.write_d(v);
    }
    for v in from {
        w.write_d(v);
    }
    w.into_bytes()
}

pub fn my_target_selected(object_id: i32, color: u16) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_MY_TARGET_SELECTED);
    w.write_d(object_id);
    w.write_h(color);
    w.into_bytes()
}

pub fn stop_move(object_id: i32, x: i32, y: i32, z: i32, heading: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_STOP_MOVE);
    w.write_d(object_id);
    w.write_d(x);
    w.write_d(y);
    w.write_d(z);
    w.write_d(heading);
    w.into_bytes()
}

pub struct Position {
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub heading: i32,
    pub data: i32,
}

pub fn read_validate_position(body: &[u8]) -> Result<Position, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_VALIDATE_POSITION {
        return Err(GameError::Unexpected(opcode));
    }
    let mut r = Reader::new(&body[1..]);
    Ok(Position {
        x: r.read_d()?,
        y: r.read_d()?,
        z: r.read_d()?,
        heading: r.read_d()?,
        data: r.read_d()?,
    })
}

pub fn validate_location(object_id: i32, x: i32, y: i32, z: i32, heading: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_VALIDATE_LOCATION);
    w.write_d(object_id);
    w.write_d(x);
    w.write_d(y);
    w.write_d(z);
    w.write_d(heading);
    w.into_bytes()
}

pub fn npc_info(n: &NpcInfoData) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_NPC_INFO);
    w.write_d(n.object_id);
    w.write_d(n.npc_id + NPC_TYPE_OFFSET);
    w.write_d(n.attackable);
    w.write_d(n.x);
    w.write_d(n.y);
    w.write_d(n.z);
    w.write_d(n.heading);
    w.write_d(0);
    w.write_d(n.m_atk_speed);
    w.write_d(n.p_atk_speed);
    w.write_d(n.run_speed);
    w.write_d(n.walk_speed);
    for _ in 0..6 {
        w.write_d(0);
    }
    w.write_f(n.move_multiplier);
    w.write_f(n.attack_multiplier);
    w.write_f(n.collision_radius);
    w.write_f(n.collision_height);
    w.write_d(n.rhand);
    w.write_d(n.chest);
    w.write_d(n.lhand);
    w.write_c(n.name_above);
    w.write_c(n.running);
    w.write_c(n.in_combat);
    w.write_c(n.alike_dead);
    w.write_c(n.spawn_animation);
    w.write_s(&n.name);
    w.write_s(&n.title);
    for _ in 0..8 {
        w.write_d(0);
    }
    w.write_c(0);
    w.write_c(0);
    w.write_f(n.collision_radius);
    w.write_f(n.collision_height);
    w.write_d(0);
    w.into_bytes()
}

pub struct ShortcutEntry {
    pub kind: i32,
    pub slot: i32,
    pub id: i32,
    pub level: i32,
    pub character_type: i32,
}

fn write_shortcut(w: &mut Writer, e: &ShortcutEntry) {
    w.write_d(e.kind);
    w.write_d(e.slot);
    w.write_d(e.id);
    if e.kind == SHORTCUT_SKILL {
        w.write_d(e.level);
    }
    w.write_d(e.character_type);
}

pub fn short_cut_register(entry: &ShortcutEntry) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_SHORT_CUT_REGISTER);
    write_shortcut(&mut w, entry);
    w.into_bytes()
}

pub fn short_cut_init(entries: &[ShortcutEntry]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_SHORT_CUT_INIT);
    w.write_d(entries.len() as i32);
    for e in entries {
        write_shortcut(&mut w, e);
    }
    w.into_bytes()
}

pub fn status_update(object_id: i32, pairs: &[(i32, i32)]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_STATUS_UPDATE);
    w.write_d(object_id);
    w.write_d(pairs.len() as i32);
    for (attribute, value) in pairs {
        w.write_d(*attribute);
        w.write_d(*value);
    }
    w.into_bytes()
}

/// Confirmado no binario, nao chutado. CSkillAction2::OnStart (L2Server.exe
/// 0x6b28f0..0x6b7008) compara em 0x6b3678 o MP corrente `[chardata + 0x190]` contra o
/// custo `[skillinfo + 0x68][+0x20]`; quando o MP e menor, 0x6b36aa liga a flag que em
/// 0x6b381d manda `SendSystemMessage(0x18)` pelo helper de 0x410920.
pub const SYS_NOT_ENOUGH_MP: i32 = 24;

/// CSkillEffect_i_m_attack::Instant manda esta em 0x7a9096 quando o critico magico
/// passa, junto com i_m_attack_by_hp, i_m_attack_by_dist, i_m_attack_over_hit e
/// i_death_link.
pub const SYS_CANNOT_LOG_OUT_DURING_COMBAT: i32 = 101;
pub const SYS_MAGIC_CRITICAL: i32 = 1280;

/// Os tres helpers do servidor dao o formato exato:
///
/// ```text
/// 0x410920 SendSystemMessage(id)              "cdd"    -> id, 0
/// 0x423fb0 SendSystemMessage_d(id, n)         "cdddd"  -> id, 1, 1, n
/// 0x439950 SendSystemMessage_S(id, s)         "cdddS"  -> id, 1, 0, s
/// ```
///
/// Ou seja: id, contagem de parametros e, por parametro, um dword de tipo seguido do
/// valor. Os tipos vistos no binario: 0 texto, 1 numero, 2 id de NPC (usado em
/// CSkillEffect_i_m_attack::Instant 0x7a92cc, que manda `[creature + 0x28]` com tipo 2).
pub const SYSMSG_PARAM_TEXT: i32 = 0;
pub const SYSMSG_PARAM_NUMBER: i32 = 1;
pub const SYSMSG_PARAM_NPC: i32 = 2;

pub enum SysParam<'a> {
    Number(i32),
    Npc(i32),
    Skill(i32, i32),
    Item(i32),
    Text(&'a str),
}

pub fn system_message(id: i32, params: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_SYSTEM_MESSAGE);
    w.write_d(id);
    w.write_d(params);
    w.into_bytes()
}

pub fn system_message_with(id: i32, params: &[SysParam<'_>]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_SYSTEM_MESSAGE);
    w.write_d(id);
    w.write_d(params.len() as i32);
    for param in params {
        match param {
            SysParam::Number(value) => {
                w.write_d(SYSMSG_PARAM_NUMBER);
                w.write_d(*value);
            }
            SysParam::Npc(value) => {
                w.write_d(SYSMSG_PARAM_NPC);
                w.write_d(*value);
            }
            SysParam::Item(id) => {
                w.write_d(3);
                w.write_d(*id);
            }
            SysParam::Skill(id, rank) => {
                w.write_d(4);
                w.write_d(*id);
                w.write_d(*rank);
            }
            SysParam::Text(value) => {
                w.write_d(SYSMSG_PARAM_TEXT);
                w.write_s(value);
            }
        }
    }
    w.into_bytes()
}

/// Ids confirmados no binario, cada um com a funcao que o manda. Extraidos por
/// `scripts/l2_sysmsg.py`; a lista completa dos 528 esta em
/// docs/evidence/l2server/systemmsg.txt.
/// User::SendAbnormalStatusInfo (L2Server.exe 0x827c20..0x828193) manda o opcode 0x7f
/// com formato 'chb': contagem e um bloco. Cada registro do bloco e `"dhd"`, montado em
/// 0x827f3d..0x827f40: id da skill, nivel como `h`, e os segundos que faltam, lidos de
/// `[entrada + 0xc8]` menos o decorrido e grampeados em zero por um `cmovs`.
/// O limite e MAX_ABNORMAL_STATUS = 0x14, ou seja 20 buffs (0x827d51).
pub const S_ABNORMAL_STATUS_UPDATE: u8 = 0x7f;
pub const MAX_ABNORMAL_STATUS: usize = 20;

pub struct AbnormalEntry {
    pub skill_id: i32,
    pub level: u16,
    pub seconds_left: i32,
}

pub fn abnormal_status_update(entries: &[AbnormalEntry]) -> Vec<u8> {
    let shown = entries.len().min(MAX_ABNORMAL_STATUS);
    let mut block = Vec::with_capacity(shown * 10);
    for entry in entries.iter().take(shown) {
        block.extend_from_slice(&entry.skill_id.to_le_bytes());
        block.extend_from_slice(&entry.level.to_le_bytes());
        block.extend_from_slice(&entry.seconds_left.to_le_bytes());
    }
    let mut w = Writer::new();
    w.write_c(S_ABNORMAL_STATUS_UPDATE);
    w.write_h(shown as u16);
    w.write_b(&block);
    w.into_bytes()
}

pub const SYSMSG_HP_RECOVERED: i32 = 1066;
pub const SYSMSG_MP_RECOVERED: i32 = 1068;
pub const SYSMSG_CP_RECOVERED: i32 = 1405;
pub const SYSMSG_TARGET_RESISTED: i32 = 158;

pub const ITEM_ENTRY_BYTES: usize = 28;

pub struct ItemEntry {
    pub type1: u16,
    pub object_id: i32,
    pub item_type: i32,
    pub amount: i32,
    pub bless: u16,
    pub custom_type1: u16,
    pub equipped: u16,
    pub body_part: i32,
    pub eroded: u16,
    pub custom_type2: u16,
}

pub fn write_item_entry(out: &mut Vec<u8>, e: &ItemEntry) {
    let mut w = Writer::new();
    w.write_h(e.type1);
    w.write_d(e.object_id);
    w.write_d(e.item_type);
    w.write_d(e.amount);
    w.write_h(e.bless);
    w.write_h(e.custom_type1);
    w.write_h(e.equipped);
    w.write_d(e.body_part);
    w.write_h(e.eroded);
    w.write_h(e.custom_type2);
    out.extend_from_slice(&w.into_bytes());
}

pub fn item_list(show_window: u16, items: &[u8], count: u16) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_ITEM_LIST);
    w.write_h(show_window);
    w.write_h(count);
    w.write_b(items);
    w.into_bytes()
}

pub const SKILL_ENTRY_BYTES: usize = 12;

pub struct SkillEntry {
    pub passive: i32,
    pub level: i32,
    pub id: i32,
}

pub fn write_skill_entry(out: &mut Vec<u8>, e: &SkillEntry) {
    for value in [e.passive, e.level, e.id] {
        out.extend_from_slice(&value.to_le_bytes());
    }
}

pub fn skill_list(count: i32, skills: &[u8]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_SKILL_LIST);
    w.write_d(count);
    w.write_b(skills);
    w.into_bytes()
}

pub fn enter_world_echo(tokens: [i32; ENTER_WORLD_TOKENS]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_ENTER_WORLD_ECHO);
    for value in tokens {
        w.write_d(value);
    }
    w.into_bytes()
}

pub fn enter_world_state(object_id: i32, session: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_ENTER_WORLD_STATE);
    w.write_d(object_id);
    w.write_d(session);
    w.write_d(ENTER_WORLD_STATE_CONSTANT);
    w.into_bytes()
}

pub fn ex_enter_world(values: [i32; 7]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_EX_PACKET);
    w.write_h(EX_ENTER_WORLD);
    for value in values {
        w.write_d(value);
    }
    w.into_bytes()
}

pub struct SkillCoolTime {
    pub id: i32,
    pub level: i32,
    pub total_seconds: i32,
    pub remaining_seconds: i32,
}

pub fn cool_time(entries: &[SkillCoolTime]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_COOL_TIME);
    w.write_d(entries.len() as i32);
    for entry in entries {
        w.write_d(entry.id);
        w.write_d(entry.level);
        w.write_d(entry.total_seconds);
        w.write_d(entry.remaining_seconds);
    }
    w.into_bytes()
}

pub fn selected_ack(seal_period: bool) -> Vec<u8> {
    vec![S_SELECTED_ACK, u8::from(seal_period), 1]
}

pub struct CharacterSelected {
    pub slot: i32,
    pub flag: u16,
    pub x: i32,
    pub y: i32,
    pub z: i32,
}

pub fn read_character_selected(body: &[u8]) -> Result<CharacterSelected, GameError> {
    let opcode = *body.first().ok_or(GameError::Empty)?;
    if opcode != C_CHARACTER_SELECTED {
        return Err(GameError::Unexpected(opcode));
    }
    let mut r = Reader::new(&body[1..]);
    let slot = r.read_d()?;
    let flag = r.read_h()?;
    let mut out = CharacterSelected {
        slot,
        flag,
        x: 0,
        y: 0,
        z: 0,
    };
    if flag != 0 {
        out.z = r.read_d()?;
        out.y = r.read_d()?;
        out.x = r.read_d()?;
    }
    Ok(out)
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
    let mut width = 0;
    for unit in name.encode_utf16() {
        width += match unit {
            0x30..=0x39 | 0x41..=0x5a | 0x61..=0x7a => 1,
            0xac00..=0xd7a3 if charset_code == 0 => 2,
            0x3041..=0x3096 | 0x30a1..=0x30fc | 0x4e00..=0x9fa5
                if (2..=4).contains(&charset_code) =>
            {
                2
            }
            0x0e01..=0x0e7f if charset_code == NAME_CHARSET_CODE_WIDE => 2,
            _ => return false,
        };
        if width > max {
            return false;
        }
    }
    width != 0
}

pub fn clamp_appearance(value: i32) -> i32 {
    if !(0..=100).contains(&value) {
        0
    } else {
        value
    }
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
    fn skill_reuse_packets_match_the_binary_field_order() {
        let list = cool_time(&[SkillCoolTime {
            id: 16,
            level: 2,
            total_seconds: 8,
            remaining_seconds: 3,
        }]);
        assert_eq!(
            list,
            [
                0xc1, 1, 0, 0, 0, 16, 0, 0, 0, 2, 0, 0, 0, 8, 0, 0, 0, 3, 0, 0, 0
            ]
        );
        let blocked = system_message_with(0x30, &[SysParam::Skill(16, 2)]);
        assert_eq!(
            blocked,
            [
                0x64, 0x30, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 16, 0, 0, 0, 2, 0, 0, 0
            ]
        );
    }

    #[test]
    fn user_info_writes_maximum_cp_before_current_cp() {
        let body = user_info(&UserInfoData {
            max_cp: 512,
            cp: 145,
            cubics: vec![7, 9],
            ..UserInfoData::default()
        });
        assert_eq!(
            &body[body.len() - 33..body.len() - 25],
            &[0, 2, 0, 0, 145, 0, 0, 0]
        );
    }

    #[test]
    fn character_names_follow_the_official_charset_boundaries() {
        for (code, first, last) in [
            (0, 0xac00, 0xd7a3),
            (2, 0x3041, 0x3096),
            (2, 0x30a1, 0x30fc),
            (2, 0x4e00, 0x9fa5),
            (3, 0x4e00, 0x9fa5),
            (4, 0x4e00, 0x9fa5),
            (5, 0x0e01, 0x0e7f),
        ] {
            let accepts =
                |unit| check_character_name(&char::from_u32(unit).unwrap().to_string(), code);
            assert!(!accepts(first - 1));
            assert!(accepts(first));
            assert!(accepts(last));
            assert!(!accepts(last + 1));
        }
        assert!(check_character_name("Hero", 1));
        assert!(!check_character_name("한", 1));
        assert!(!check_character_name("😀", 2));
    }

    #[test]
    fn ascii_and_non_ascii_consume_different_name_widths() {
        assert!(check_character_name(&format!("{}ab", "한".repeat(7)), 0));
        assert!(!check_character_name(&format!("{}abc", "한".repeat(7)), 0));
        assert!(check_character_name(&"ก".repeat(12), 5));
        assert!(!check_character_name(&"ก".repeat(13), 5));
    }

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
