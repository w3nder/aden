use crate::gs::{Field, Fields, GsError, assemble};

pub const DB_LOAD_CHARACTER: u8 = 0x01;
pub const DB_CREATE_CHARACTER: u8 = 0x02;
pub const DB_CREATE_INIT_ITEMS: u8 = 0x05;
pub const DB_DELETE_CHARACTER: u8 = 0x0a;
pub const DB_RESTORE_CHARACTER: u8 = 0x3b;
pub const DB_LOAD_SELECTED_CHARACTER: u8 = 0x39;
pub const DB_LOAD_ITEMS: u8 = 0x04;
pub const DB_ITEM_LIST: u8 = 0x02;
pub const DB_LOAD_SKILL: u8 = 0x2d;
pub const DB_USE_ITEM: u8 = 0x14;
// CreateItemPacket: 0x03 do binario do C4 (handler 0x468390, formato de 11 dwords). Os
// nomes dos campos vem do fonte revertido do C1, packet003_CreateItemPacket.cpp:
// itemObjectId, characterId, itemType, amount, enchant, eroded, bless, ident, wished,
// warehouseType, creatureObjectId. A resposta e 0x08 'cddd' com o id do item no banco,
// ou zero quando falha.
pub const DB_CREATE_ITEM: u8 = 0x03;
pub const DB_CREATED_ITEM: u8 = 0x08;
pub const WAREHOUSE_INVENTORY: i32 = 0;
pub const DB_SHORTCUT_REQUEST: u8 = 0x0f;
pub const DB_SHORTCUT_INFO: u8 = 0x0e;
pub const DB_SKILL_LIST: u8 = 0x1c;
pub const SKILL_RECORD_FIELDS: usize = 3;
pub const ITEM_RECORD_FIELDS: usize = 8;
pub const DB_SELECTED_CHARACTER: u8 = 0x32;
pub const DB_FRIEND_REMOVE_INFO: u8 = 0x2e;
pub const DB_CREATE_CHARACTER_OK: u8 = 0x03;
pub const DB_CREATE_CHARACTER_FAIL: u8 = 0x04;
pub const DB_DELETE_CHARACTER_OK: u8 = 0x06;
pub const DB_DELETE_CHARACTER_FAIL: u8 = 0x07;
pub const DB_OPCODE_MAX: u8 = 0xff;
pub const WEEK_TIME_STAMP_LEN: usize = 16;

pub fn request_load_char(account_id: i32, socket_id: i32) -> Vec<u8> {
    assemble(&[
        Field::C(DB_LOAD_CHARACTER),
        Field::D(account_id),
        Field::D(socket_id),
    ])
}

pub fn request_load_selected_char(char_id: i32, socket_id: i32) -> Vec<u8> {
    assemble(&[
        Field::C(DB_LOAD_SELECTED_CHARACTER),
        Field::D(char_id),
        Field::D(socket_id),
        Field::H(0),
    ])
}

pub fn request_load_selected_char_at(
    char_id: i32,
    socket_id: i32,
    flag: u16,
    x: i32,
    y: i32,
    z: i32,
) -> Vec<u8> {
    assemble(&[
        Field::C(DB_LOAD_SELECTED_CHARACTER),
        Field::D(char_id),
        Field::D(socket_id),
        Field::H(flag),
        Field::D(x),
        Field::D(y),
        Field::D(z),
    ])
}

pub fn request_load_items(char_id: i32, socket_id: i32) -> Vec<u8> {
    assemble(&[
        Field::C(DB_LOAD_ITEMS),
        Field::D(char_id),
        Field::D(socket_id),
    ])
}

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct ItemRecord {
    pub item_id: i32,
    pub item_type: i32,
    pub amount: i32,
    pub enchant: i32,
    pub eroded: i32,
    pub bless: i32,
    pub ident: i32,
    pub wished: i32,
}

impl ItemRecord {
    pub fn write(&self, out: &mut Vec<u8>) {
        for value in [
            self.item_id,
            self.item_type,
            self.amount,
            self.enchant,
            self.eroded,
            self.bless,
            self.ident,
            self.wished,
        ] {
            out.extend_from_slice(&value.to_le_bytes());
        }
    }

    pub fn read(f: &mut Fields<'_>) -> Result<Self, GsError> {
        Ok(Self {
            item_id: f.d()?,
            item_type: f.d()?,
            amount: f.d()?,
            enchant: f.d()?,
            eroded: f.d()?,
            bless: f.d()?,
            ident: f.d()?,
            wished: f.d()?,
        })
    }
}

pub fn item_list(socket_id: i32, items: &[ItemRecord]) -> Vec<u8> {
    let mut block = Vec::with_capacity(items.len() * ITEM_RECORD_FIELDS * 4);
    for item in items {
        item.write(&mut block);
    }
    assemble(&[
        Field::C(DB_ITEM_LIST),
        Field::D(socket_id),
        Field::D(items.len() as i32),
        Field::Bytes(&block),
    ])
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct LoadedItems {
    pub socket_id: i32,
    pub items: Vec<ItemRecord>,
}

pub fn read_item_list(payload: &[u8]) -> Result<LoadedItems, GsError> {
    let mut f = Fields::after_opcode(payload);
    let socket_id = f.d()?;
    let count = f.d()?;
    if count < 0 {
        return Err(GsError::Eof);
    }
    let mut items = Vec::with_capacity(count as usize);
    for _ in 0..count {
        items.push(ItemRecord::read(&mut f)?);
    }
    Ok(LoadedItems { socket_id, items })
}

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct SkillRecord {
    pub skill_id: i32,
    pub skill_lev: i32,
    pub to_end_time: i32,
}

pub fn request_load_skill(char_id: i32, socket_id: i32) -> Vec<u8> {
    assemble(&[
        Field::C(DB_LOAD_SKILL),
        Field::D(char_id),
        Field::D(socket_id),
    ])
}

pub fn skill_list(socket_id: i32, char_id: i32, skills: &[SkillRecord]) -> Vec<u8> {
    let mut block = Vec::with_capacity(skills.len() * SKILL_RECORD_FIELDS * 4);
    for skill in skills {
        for value in [skill.skill_id, skill.skill_lev, skill.to_end_time] {
            block.extend_from_slice(&value.to_le_bytes());
        }
    }
    assemble(&[
        Field::C(DB_SKILL_LIST),
        Field::D(socket_id),
        Field::D(char_id),
        Field::D(skills.len() as i32),
        Field::Bytes(&block),
    ])
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct LoadedSkills {
    pub socket_id: i32,
    pub char_id: i32,
    pub skills: Vec<SkillRecord>,
}

pub fn read_skill_list(payload: &[u8]) -> Result<LoadedSkills, GsError> {
    let mut f = Fields::after_opcode(payload);
    let socket_id = f.d()?;
    let char_id = f.d()?;
    let count = f.d()?;
    if count < 0 {
        return Err(GsError::Eof);
    }
    let mut skills = Vec::with_capacity(count as usize);
    for _ in 0..count {
        skills.push(SkillRecord {
            skill_id: f.d()?,
            skill_lev: f.d()?,
            to_end_time: f.d()?,
        });
    }
    Ok(LoadedSkills {
        socket_id,
        char_id,
        skills,
    })
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct UseItem {
    pub item_db_id: i32,
    pub consume_type: i32,
    pub count: i32,
    pub char_id: i32,
    pub item_type: i32,
    pub socket_id: i32,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct NewItem {
    pub item_object_id: i32,
    pub char_id: i32,
    pub item_type: i32,
    pub amount: i32,
    pub enchant: i32,
    pub eroded: i32,
    pub bless: i32,
    pub ident: i32,
    pub wished: i32,
    pub warehouse: i32,
    pub creature_object_id: i32,
}

pub fn request_create_item(r: &NewItem) -> Vec<u8> {
    assemble(&[
        Field::C(DB_CREATE_ITEM),
        Field::D(r.item_object_id),
        Field::D(r.char_id),
        Field::D(r.item_type),
        Field::D(r.amount),
        Field::D(r.enchant),
        Field::D(r.eroded),
        Field::D(r.bless),
        Field::D(r.ident),
        Field::D(r.wished),
        Field::D(r.warehouse),
        Field::D(r.creature_object_id),
    ])
}

pub fn read_create_item(payload: &[u8]) -> Result<NewItem, GsError> {
    let mut f = Fields::after_opcode(payload);
    Ok(NewItem {
        item_object_id: f.d()?,
        char_id: f.d()?,
        item_type: f.d()?,
        amount: f.d()?,
        enchant: f.d()?,
        eroded: f.d()?,
        bless: f.d()?,
        ident: f.d()?,
        wished: f.d()?,
        warehouse: f.d()?,
        creature_object_id: f.d()?,
    })
}

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct CreatedItem {
    pub item_object_id: i32,
    pub item_db_id: i32,
    pub creature_object_id: i32,
}

pub fn created_item(r: &CreatedItem) -> Vec<u8> {
    assemble(&[
        Field::C(DB_CREATED_ITEM),
        Field::D(r.item_object_id),
        Field::D(r.item_db_id),
        Field::D(r.creature_object_id),
    ])
}

pub fn read_created_item(payload: &[u8]) -> Result<CreatedItem, GsError> {
    let mut f = Fields::after_opcode(payload);
    Ok(CreatedItem {
        item_object_id: f.d()?,
        item_db_id: f.d()?,
        creature_object_id: f.d()?,
    })
}

pub fn request_use_item(r: &UseItem) -> Vec<u8> {
    assemble(&[
        Field::C(DB_USE_ITEM),
        Field::D(r.item_db_id),
        Field::D(r.consume_type),
        Field::D(r.count),
        Field::D(r.char_id),
        Field::D(r.item_type),
        Field::D(r.socket_id),
    ])
}

pub fn read_use_item(payload: &[u8]) -> Result<UseItem, GsError> {
    let mut f = Fields::after_opcode(payload);
    Ok(UseItem {
        item_db_id: f.d()?,
        consume_type: f.d()?,
        count: f.d()?,
        char_id: f.d()?,
        item_type: f.d()?,
        socket_id: f.d()?,
    })
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct UsedItem {
    pub socket_id: i32,
    pub item_db_id: i32,
    pub amount: i32,
}

pub fn used_item(r: &UsedItem) -> Vec<u8> {
    assemble(&[
        Field::C(DB_USE_ITEM),
        Field::D(r.socket_id),
        Field::D(r.item_db_id),
        Field::D(r.amount),
    ])
}

pub fn read_used_item(payload: &[u8]) -> Result<UsedItem, GsError> {
    let mut f = Fields::after_opcode(payload);
    Ok(UsedItem {
        socket_id: f.d()?,
        item_db_id: f.d()?,
        amount: f.d()?,
    })
}

pub const USE_ITEM_FAILED: i32 = -1;

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct ShortcutRecord {
    pub slot: i32,
    pub kind: i32,
    pub id: i32,
}

pub fn request_shortcut_info(char_id: i32, socket_id: i32, subjob_id: i32) -> Vec<u8> {
    assemble(&[
        Field::C(DB_SHORTCUT_REQUEST),
        Field::D(char_id),
        Field::D(socket_id),
        Field::D(subjob_id),
    ])
}

pub fn shortcut_info(socket_id: i32, shortcuts: &[ShortcutRecord]) -> Vec<u8> {
    let mut block = Vec::with_capacity(shortcuts.len() * 12);
    for s in shortcuts {
        for value in [s.slot, s.kind, s.id] {
            block.extend_from_slice(&value.to_le_bytes());
        }
    }
    assemble(&[
        Field::C(DB_SHORTCUT_INFO),
        Field::D(socket_id),
        Field::D(shortcuts.len() as i32),
        Field::Bytes(&block),
    ])
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct LoadedShortcuts {
    pub socket_id: i32,
    pub shortcuts: Vec<ShortcutRecord>,
}

pub fn read_shortcut_info(payload: &[u8]) -> Result<LoadedShortcuts, GsError> {
    let mut f = Fields::after_opcode(payload);
    let socket_id = f.d()?;
    let count = f.d()?;
    if count < 0 {
        return Err(GsError::Eof);
    }
    let mut shortcuts = Vec::with_capacity(count as usize);
    for _ in 0..count {
        shortcuts.push(ShortcutRecord {
            slot: f.d()?,
            kind: f.d()?,
            id: f.d()?,
        });
    }
    Ok(LoadedShortcuts {
        socket_id,
        shortcuts,
    })
}

pub fn selected_character(socket_id: i32, block: &[u8]) -> Vec<u8> {
    assemble(&[
        Field::C(DB_SELECTED_CHARACTER),
        Field::D(socket_id),
        Field::D(block.len() as i32),
        Field::Bytes(block),
    ])
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct SelectedCharacter<'a> {
    pub socket_id: i32,
    pub block: &'a [u8],
}

pub fn read_selected_character(payload: &[u8]) -> Result<SelectedCharacter<'_>, GsError> {
    let mut f = Fields::after_opcode(payload);
    let socket_id = f.d()?;
    let len = f.d()?;
    if len < 0 {
        return Err(GsError::Eof);
    }
    Ok(SelectedCharacter {
        socket_id,
        block: f.bytes(len as usize)?,
    })
}

#[derive(Debug, Clone, Default)]
pub struct LoadedCharacter {
    pub char_name: String,
    pub char_id: i32,
    pub account_name: String,
    pub account_id: i32,
    pub pledge_id: i32,
    pub builder: i32,
    pub gender: i32,
    pub race: i32,
    pub class_id: i32,
    pub world: i32,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub is_in_vehicle: i32,
    pub hp: f64,
    pub mp: f64,
    pub sp: i32,
    pub exp: i32,
    pub level: i32,
    pub align: i32,
    pub pk: i32,
    pub duel: i32,
    pub pkpardon: i32,
    pub equip: [i32; 16],
    pub equip_type: [i32; 16],
    pub hair_color: i32,
    pub hair_shape: i32,
    pub face: i32,
    pub max_hp: f64,
    pub max_mp: f64,
    pub subjob_classes: [i32; 4],
}

pub fn read_loaded_character(block: &[u8]) -> Result<LoadedCharacter, GsError> {
    let mut f = Fields::whole(block);
    let mut out = LoadedCharacter {
        char_name: f.wide()?,
        char_id: f.d()?,
        account_name: f.wide()?,
        account_id: f.d()?,
        pledge_id: f.d()?,
        builder: f.d()?,
        gender: f.d()?,
        race: f.d()?,
        class_id: f.d()?,
        world: f.d()?,
        x: f.d()?,
        y: f.d()?,
        z: f.d()?,
        is_in_vehicle: f.d()?,
        hp: f.f()?,
        mp: f.f()?,
        sp: f.d()?,
        exp: f.d()?,
        level: f.d()?,
        align: f.d()?,
        pk: f.d()?,
        duel: f.d()?,
        pkpardon: f.d()?,
        ..LoadedCharacter::default()
    };
    for slot in out.equip.iter_mut() {
        *slot = f.d()?;
    }
    for slot in out.equip_type.iter_mut() {
        *slot = f.d()?;
    }
    out.hair_color = f.d()?;
    out.hair_shape = f.d()?;
    out.face = f.d()?;
    out.max_hp = f.f()?;
    out.max_mp = f.f()?;
    Ok(out)
}

pub struct NewCharacter<'a> {
    pub char_name: &'a str,
    pub account_name: &'a str,
    pub account_id: i32,
    pub sex: i32,
    pub race: i32,
    pub class_id: i32,
    pub world: i32,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub hp: f64,
    pub mp: f64,
    pub face: i32,
    pub hair_shape: i32,
    pub hair_color: i32,
    pub socket_id: i32,
}

pub const NEW_CHARACTER_WORLD: i32 = 1;

pub fn request_create_char(new: &NewCharacter<'_>) -> Vec<u8> {
    assemble(&[
        Field::C(DB_CREATE_CHARACTER),
        Field::Wide(new.char_name),
        Field::Wide(new.account_name),
        Field::D(new.account_id),
        Field::D(new.sex),
        Field::D(new.race),
        Field::D(new.class_id),
        Field::D(new.world),
        Field::D(new.x),
        Field::D(new.y),
        Field::D(new.z),
        Field::F(new.hp),
        Field::F(new.mp),
        Field::D(new.face),
        Field::D(new.hair_shape),
        Field::D(new.hair_color),
        Field::D(new.socket_id),
    ])
}

pub fn request_create_init_items(
    char_id: i32,
    socket_id: i32,
    item_types: &[i32],
    paperdoll: &[u8],
) -> Vec<u8> {
    let mut list = Vec::with_capacity(item_types.len() * 4);
    for item_type in item_types {
        list.extend_from_slice(&item_type.to_le_bytes());
    }
    assemble(&[
        Field::C(DB_CREATE_INIT_ITEMS),
        Field::D(char_id),
        Field::D(socket_id),
        Field::D(item_types.len() as i32),
        Field::Bytes(&list),
        Field::Bytes(paperdoll),
    ])
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct CreateCharOk {
    pub char_id: i32,
    pub class_id: i32,
    pub socket_id: i32,
}

pub fn read_create_char_ok(payload: &[u8]) -> Result<CreateCharOk, GsError> {
    let mut f = Fields::after_opcode(payload);
    Ok(CreateCharOk {
        char_id: f.d()?,
        class_id: f.d()?,
        socket_id: f.d()?,
    })
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct CreateCharFail {
    pub reason: i32,
    pub socket_id: i32,
}

pub fn read_create_char_fail(payload: &[u8]) -> Result<CreateCharFail, GsError> {
    let mut f = Fields::after_opcode(payload);
    Ok(CreateCharFail {
        reason: f.d()?,
        socket_id: f.d()?,
    })
}

pub fn read_create_init_items_done(payload: &[u8]) -> Result<i32, GsError> {
    Fields::after_opcode(payload).d()
}

pub fn request_delete_char(account_id: i32, char_id: i32, socket_id: i32) -> Vec<u8> {
    assemble(&[
        Field::C(DB_DELETE_CHARACTER),
        Field::D(account_id),
        Field::D(char_id),
        Field::D(socket_id),
    ])
}

pub fn friend_remove_info(char_id: i32, count: i32, block: &[u8]) -> Vec<u8> {
    assemble(&[
        Field::C(DB_FRIEND_REMOVE_INFO),
        Field::D(char_id),
        Field::D(count),
        Field::Bytes(block),
    ])
}

pub fn request_restore_char(char_id: i32) -> Vec<u8> {
    assemble(&[Field::C(DB_RESTORE_CHARACTER), Field::D(char_id)])
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct CharacterList<'a> {
    pub socket_id: i32,
    pub count: i32,
    pub week_play_time: i32,
    pub week_play_time_changed: &'a [u8],
    pub block: &'a [u8],
}

pub fn character_list(
    socket_id: i32,
    count: i32,
    week_play_time: i32,
    week_play_time_changed: &[u8; WEEK_TIME_STAMP_LEN],
    block: &[u8],
) -> Vec<u8> {
    assemble(&[
        Field::C(DB_LOAD_CHARACTER),
        Field::D(socket_id),
        Field::D(count),
        Field::D(week_play_time),
        Field::Bytes(week_play_time_changed),
        Field::D(block.len() as i32),
        Field::Bytes(block),
    ])
}

pub fn read_character_list(payload: &[u8]) -> Result<CharacterList<'_>, GsError> {
    let mut f = Fields::after_opcode(payload);
    let socket_id = f.d()?;
    let count = f.d()?;
    let week_play_time = f.d()?;
    let week_play_time_changed = f.bytes(WEEK_TIME_STAMP_LEN)?;
    let block_len = f.d()?;
    if block_len < 0 {
        return Err(GsError::Eof);
    }
    let block = f.bytes(block_len as usize)?;
    Ok(CharacterList {
        socket_id,
        count,
        week_play_time,
        week_play_time_changed,
        block,
    })
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn the_request_matches_the_official_three_field_format() {
        assert_eq!(
            request_load_char(4711, 3),
            vec![DB_LOAD_CHARACTER, 0x67, 0x12, 0, 0, 3, 0, 0, 0]
        );
    }

    #[test]
    fn the_delete_request_matches_the_official_three_field_order() {
        assert_eq!(
            request_delete_char(11, 22, 33),
            vec![DB_DELETE_CHARACTER, 11, 0, 0, 0, 22, 0, 0, 0, 33, 0, 0, 0]
        );
    }

    #[test]
    fn the_restore_request_is_a_single_char_id() {
        assert_eq!(
            request_restore_char(4242),
            vec![DB_RESTORE_CHARACTER, 0x92, 0x10, 0, 0]
        );
    }

    #[test]
    fn the_reply_round_trips() {
        let stamp = [1u8; WEEK_TIME_STAMP_LEN];
        let block = [9u8; 33];
        let payload = character_list(3, 2, 7200, &stamp, &block);
        assert_eq!(
            read_character_list(&payload).unwrap(),
            CharacterList {
                socket_id: 3,
                count: 2,
                week_play_time: 7200,
                week_play_time_changed: &stamp,
                block: &block,
            }
        );
    }

    #[test]
    fn an_empty_list_still_carries_the_header() {
        let payload = character_list(3, 0, 0, &[0; WEEK_TIME_STAMP_LEN], &[]);
        let parsed = read_character_list(&payload).unwrap();
        assert_eq!(parsed.count, 0);
        assert!(parsed.block.is_empty());
    }

    #[test]
    fn a_truncated_reply_is_refused() {
        let payload = character_list(3, 1, 0, &[0; WEEK_TIME_STAMP_LEN], &[4u8; 10]);
        for cut in 1..payload.len() {
            assert!(read_character_list(&payload[..cut]).is_err(), "cut {cut}");
        }
    }
}
