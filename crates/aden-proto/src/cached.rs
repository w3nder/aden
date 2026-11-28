use crate::gs::{Field, Fields, GsError, assemble};

pub const DB_REQUEST_DX: u8 = 0xf8;
pub const DB_REPLY_DX: u8 = 0xd7;

#[derive(Debug, Clone, Copy, Default, PartialEq, Eq)]
pub struct NewbieCheck {
    pub actor: i32,
    pub character: i32,
    pub account: i32,
    pub level: i32,
    pub newbie: i32,
}

impl NewbieCheck {
    pub fn packet(self, opcode: u8) -> Vec<u8> {
        assemble(&[
            Field::C(opcode),
            Field::H(0),
            Field::D(self.actor),
            Field::D(self.character),
            Field::D(self.account),
            Field::D(self.level),
            Field::D(self.newbie),
        ])
    }

    pub fn read_dx(payload: &[u8]) -> Result<Option<Self>, GsError> {
        let mut fields = Fields::after_opcode(payload);
        if fields.h()? != 0 {
            return Ok(None);
        }
        Ok(Some(Self {
            actor: fields.d()?,
            character: fields.d()?,
            account: fields.d()?,
            level: fields.d()?,
            newbie: fields.d()?,
        }))
    }
}

pub const DB_CHARACTER_LOGIN: u8 = 0x16;
pub const DB_CHARACTER_LOGOUT: u8 = 0x17;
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
// RequestChangeItemData: 0x31 do binario do C4 (handler 0x472540). O corpo depois do
// char_id e lido por CWareHouse::ChangeItemData (L2CacheD 0x00467990): um 'd' com a
// contagem e, por item, 'dddddddddd' = flag, item_id, item_type, amount, enchant,
// damaged, bless, ident, wished, reservado. Flag 2 grava os campos novos, flag 3 apaga
// o item; qualquer outro valor aborta o laco no servidor oficial.
pub const DB_CHANGE_ITEM_DATA: u8 = 0x31;
pub const ITEM_CHANGE_SET: i32 = 2;
pub const ITEM_CHANGE_DELETE: i32 = 3;
pub const DB_MANIPULATE_ITEM: u8 = 0x1f;
pub const DB_MANIPULATED_ITEM: u8 = 0x1a;
pub const DB_MANAGE_MACRO: u8 = 0xe0;
pub const DB_MACRO_LIST: u8 = 0xc5;
pub const DB_SET_SHORTCUT: u8 = 0x10;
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

pub const DB_LOADED_QUESTS: u8 = 0x17;
pub const DB_SAVE_QUESTS: u8 = 0x18;

#[derive(Debug, Clone, Copy, Default, PartialEq, Eq)]
pub struct QuestSlot {
    pub id: i32,
    pub state: i32,
    pub extended_state: i32,
    pub journal: i32,
}

#[derive(Debug, Clone, Default, PartialEq, Eq)]
pub struct QuestData {
    pub slots: [QuestSlot; 16],
    pub flags: [u8; 32],
}

impl QuestData {
    pub fn packet(&self, opcode: u8, id: i32) -> Vec<u8> {
        let mut out = assemble(&[Field::C(opcode), Field::D(id)]);
        for slot in self.slots {
            for value in [slot.id, slot.state, slot.extended_state, slot.journal] {
                out.extend_from_slice(&value.to_le_bytes());
            }
        }
        out.extend_from_slice(&self.flags);
        out
    }

    pub fn read(packet: &[u8]) -> Result<(i32, Self), GsError> {
        let mut fields = Fields::after_opcode(packet);
        let id = fields.d()?;
        let mut data = Self::default();
        for slot in &mut data.slots {
            *slot = QuestSlot {
                id: fields.d()?,
                state: fields.d()?,
                extended_state: fields.d()?,
                journal: fields.d()?,
            };
        }
        data.flags.copy_from_slice(fields.bytes(32)?);
        Ok((id, data))
    }

    pub fn flag(&self, quest: i64) -> bool {
        u8::try_from(quest).is_ok_and(|id| self.flags[usize::from(id / 8)] & (1 << (id % 8)) != 0)
    }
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

pub fn request_acquire_skill(char_id: i32, skill_id: i32, level: i32, may_down: bool) -> Vec<u8> {
    assemble(&[
        Field::C(0x27),
        Field::D(char_id),
        Field::D(skill_id),
        Field::D(level),
        Field::D(i32::from(may_down)),
    ])
}

pub fn request_delete_skill(char_id: i32, skill_id: i32) -> Vec<u8> {
    assemble(&[Field::C(0x3a), Field::D(char_id), Field::D(skill_id)])
}

pub const MAX_SAVED_SKILL_REUSE: usize = 128;

pub fn request_save_skill_reuse(char_id: i32, entries: &[(i32, i32)]) -> Vec<u8> {
    let mut fields = vec![
        Field::C(0x7b),
        Field::D(char_id),
        Field::D(entries.len() as i32),
    ];
    for &(skill_id, end_time) in entries {
        fields.extend([Field::D(skill_id), Field::D(end_time)]);
    }
    assemble(&fields)
}

pub fn read_save_skill_reuse(payload: &[u8]) -> Result<(i32, Vec<(i32, i32)>), GsError> {
    let mut fields = Fields::after_opcode(payload);
    let char_id = fields.d()?;
    let count = fields.d()?;
    if !(0..=MAX_SAVED_SKILL_REUSE as i32).contains(&count) {
        return Err(GsError::Eof);
    }
    let mut entries = Vec::with_capacity(count as usize);
    for _ in 0..count {
        entries.push((fields.d()?, fields.d()?));
    }
    Ok((char_id, entries))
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

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct DestroyItem {
    pub char_id: i32,
    pub db_id: i32,
    pub object_id: i32,
    pub consume_type: i32,
    pub actor: i32,
    pub count: i32,
}

impl DestroyItem {
    pub fn packet(&self) -> Vec<u8> {
        assemble(&[
            Field::C(0x28),
            Field::D(self.char_id),
            Field::D(self.db_id),
            Field::D(self.object_id),
            Field::D(self.consume_type),
            Field::D(self.actor),
            Field::D(self.count),
        ])
    }

    pub fn read(payload: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(payload);
        Ok(Self {
            char_id: f.d()?,
            db_id: f.d()?,
            object_id: f.d()?,
            consume_type: f.d()?,
            actor: f.d()?,
            count: f.d()?,
        })
    }
}

pub fn request_delete_pet(actor: i32, char_id: i32, collar: i32, reason: i32) -> Vec<u8> {
    assemble(&[
        Field::C(0x88),
        Field::D(actor),
        Field::D(char_id),
        Field::D(collar),
        Field::D(reason),
    ])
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
    pub category: i32,
    pub slot: i32,
    pub kind: i32,
    pub id: i32,
}

pub fn request_shortcut_info(char_id: i32, socket_id: i32, subjob_id: i32) -> Vec<u8> {
    assemble(&[
        Field::C(DB_SHORTCUT_REQUEST),
        Field::D(socket_id),
        Field::D(char_id),
        Field::D(subjob_id),
    ])
}

pub fn request_set_shortcut(char_id: i32, subjob_id: i32, shortcut: ShortcutRecord) -> Vec<u8> {
    assemble(&[
        Field::C(DB_SET_SHORTCUT),
        Field::D(char_id),
        Field::D(subjob_id),
        Field::D(shortcut.slot),
        Field::D(shortcut.kind),
        Field::D(shortcut.id),
        Field::D(shortcut.category),
        Field::Wide(""),
    ])
}

pub fn read_set_shortcut(payload: &[u8]) -> Result<(i32, i32, ShortcutRecord, String), GsError> {
    let mut fields = Fields::after_opcode(payload);
    Ok((
        fields.d()?,
        fields.d()?,
        ShortcutRecord {
            slot: fields.d()?,
            kind: fields.d()?,
            id: fields.d()?,
            category: fields.d()?,
        },
        fields.wide()?,
    ))
}

pub fn shortcut_info(socket_id: i32, shortcuts: &[ShortcutRecord]) -> Vec<u8> {
    let mut block = Vec::with_capacity(shortcuts.len() * 16);
    for s in shortcuts {
        for value in [s.slot, s.kind, s.id, s.category] {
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
    if count < 0 || count as usize > f.remaining() / 16 {
        return Err(GsError::Eof);
    }
    let mut shortcuts = Vec::with_capacity(count as usize);
    for _ in 0..count {
        shortcuts.push(ShortcutRecord {
            slot: f.d()?,
            kind: f.d()?,
            id: f.d()?,
            category: f.d()?,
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
    pub cp: f64,
    pub max_cp: f64,
    pub subjob_id: i32,
    pub subjob_classes: [i32; 4],
    pub nickname: String,
    pub sociality: i32,
    pub used_sulffrage: i32,
    pub sociality_checked: [u16; 8],
    pub name_color: i32,
    pub pledge_power: [u8; 32],
    pub pledge_dismiss: i32,
    pub pledge_ousted: i32,
    pub pledge_withdraw: i32,
}

pub fn read_loaded_character(block: &[u8]) -> Result<LoadedCharacter, GsError> {
    Ok(parse_loaded_character(block)?.0)
}

pub fn change_character_pledge(block: &mut [u8], before: i32, after: i32) -> bool {
    let mut f = Fields::whole(block);
    if f.wide().is_err() || f.d().is_err() || f.wide().is_err() || f.d().is_err() {
        return false;
    }
    let offset = block.len() - f.remaining();
    if f.d().ok() != Some(before) {
        return false;
    }
    block[offset..offset + 4].copy_from_slice(&after.to_le_bytes());
    if let Some(flags) = loaded_pledge_power_mut(block) {
        flags.fill(0);
    }
    true
}

pub fn loaded_pledge_power_mut(block: &mut [u8]) -> Option<&mut [u8]> {
    let offset = parse_loaded_character(block).ok()?.1.power?;
    block.get_mut(offset..offset + 32)
}

#[derive(Default)]
struct LoadedLayout {
    title: Option<std::ops::Range<usize>>,
    penalties: Option<usize>,
    power: Option<usize>,
}

pub fn leave_character_pledge(block: &mut Vec<u8>, before: i32, ousted: bool, now: i32) -> bool {
    let Ok((c, layout)) = parse_loaded_character(block) else {
        return false;
    };
    if c.pledge_id != before || !change_character_pledge(block, before, 0) {
        return false;
    }
    if let Some(start) = layout.penalties {
        let offset = start + if ousted { 0 } else { 4 };
        block[offset..offset + 4].copy_from_slice(&now.to_le_bytes());
    }
    if let Some(title) = layout.title {
        block.drain(title);
    }
    true
}

fn parse_loaded_character(block: &[u8]) -> Result<(LoadedCharacter, LoadedLayout), GsError> {
    let mut f = Fields::whole(block);
    let mut layout = LoadedLayout::default();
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
        subjob_classes: [NO_SUBJOB_CLASS; 4],
        name_color: 0x00ff_ffff,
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
    if f.remaining() != 0 {
        let title_start = block.len() - f.remaining();
        out.nickname = f.wide()?;
        layout.title = Some(title_start..block.len() - f.remaining() - 2);
        out.subjob_id = f.d()?;
        f.bytes(6 * 4)?;
        let social = crate::sociality::Record::read(&mut f)?;
        out.sociality = social.received;
        out.used_sulffrage = social.used;
        out.sociality_checked = social.checked;
        out.pledge_dismiss = f.d()?;
        f.bytes(2 * 4)?;
        layout.penalties = Some(block.len() - f.remaining());
        out.pledge_ousted = f.d()?;
        out.pledge_withdraw = f.d()?;
        f.bytes(3 * 4)?;
        out.cp = f.f()?;
        out.max_cp = f.f()?;
    }
    if f.remaining() != 0 {
        out.name_color = f.d()?;
        layout.power = Some(block.len() - f.remaining());
        out.pledge_power.copy_from_slice(f.bytes(32)?);
        for class in &mut out.subjob_classes {
            *class = f.d()?;
        }
    }
    Ok((out, layout))
}

pub const NO_SUBJOB_CLASS: i32 = -1;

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

pub fn request_save_death_exp(char_id: i32, exp: i32) -> Vec<u8> {
    assemble(&[Field::C(0x73), Field::D(char_id), Field::D(exp)])
}

pub fn request_character_login(char_id: i32, ip: [u8; 4]) -> Vec<u8> {
    assemble(&[
        Field::C(DB_CHARACTER_LOGIN),
        Field::D(char_id),
        Field::D(i32::from(ip[0])),
        Field::D(i32::from(ip[1])),
        Field::D(i32::from(ip[2])),
        Field::D(i32::from(ip[3])),
    ])
}

pub fn request_character_logout(
    char_id: i32,
    use_time: i32,
    play_time: i32,
    local_time: [u16; 8],
    ip: [u8; 4],
) -> Vec<u8> {
    let mut stamp = [0; WEEK_TIME_STAMP_LEN];
    for (word, bytes) in local_time.into_iter().zip(stamp.chunks_exact_mut(2)) {
        bytes.copy_from_slice(&word.to_le_bytes());
    }
    assemble(&[
        Field::C(DB_CHARACTER_LOGOUT),
        Field::D(char_id),
        Field::D(use_time),
        Field::D(play_time),
        Field::Bytes(&stamp),
        Field::D(i32::from(ip[0])),
        Field::D(i32::from(ip[1])),
        Field::D(i32::from(ip[2])),
        Field::D(i32::from(ip[3])),
    ])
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
    fn saved_skill_reuse_uses_skill_id_and_absolute_seconds() {
        let bytes = request_save_skill_reuse(17, &[(9, 256), (8, 257)]);
        assert_eq!(
            bytes,
            [
                0x7b, 17, 0, 0, 0, 2, 0, 0, 0, 9, 0, 0, 0, 0, 1, 0, 0, 8, 0, 0, 0, 1, 1, 0, 0
            ]
        );
        assert_eq!(
            read_save_skill_reuse(&bytes).unwrap(),
            (17, vec![(9, 256), (8, 257)])
        );
        assert!(read_save_skill_reuse(&bytes[..bytes.len() - 1]).is_err());
    }

    #[test]
    fn character_lifecycle_requests_match_the_official_layouts() {
        assert_eq!(
            request_character_login(7, [127, 0, 0, 1]),
            [
                0x16, 7, 0, 0, 0, 127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0
            ]
        );
        assert_eq!(
            request_character_logout(
                7,
                15,
                28,
                [2026, 11, 4, 26, 10, 20, 30, 256],
                [127, 0, 0, 1]
            ),
            [
                0x17, 7, 0, 0, 0, 15, 0, 0, 0, 28, 0, 0, 0, 0xea, 0x07, 11, 0, 4, 0, 26, 0, 10, 0,
                20, 0, 30, 0, 0, 1, 127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
            ]
        );
    }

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

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct ItemChange {
    pub flag: i32,
    pub item_id: i32,
    pub item_type: i32,
    pub amount: i32,
    pub enchant: i32,
    pub damaged: i32,
    pub bless: i32,
    pub ident: i32,
    pub wished: i32,
}

pub fn request_change_item_data(char_id: i32, changes: &[ItemChange]) -> Vec<u8> {
    let mut fields = vec![
        Field::C(DB_CHANGE_ITEM_DATA),
        Field::D(char_id),
        Field::D(changes.len() as i32),
    ];
    for change in changes {
        fields.extend_from_slice(&[
            Field::D(change.flag),
            Field::D(change.item_id),
            Field::D(change.item_type),
            Field::D(change.amount),
            Field::D(change.enchant),
            Field::D(change.damaged),
            Field::D(change.bless),
            Field::D(change.ident),
            Field::D(change.wished),
            Field::D(0),
        ]);
    }
    assemble(&fields)
}

// SaveCharacterPacket: 0x08. O escritor oficial e CDB::SendSaveCharacterInfo em
// L2Server.exe 0x53a250..0x53aa44 (limites exatos vindos de .pdata), formato
// 'cddddddddffffffddddddddddddddddddddddddddddddddd' em 0x9c9768: opcode + 47 campos.
// Os nomes vem do procedure lin_SaveCharacter, e a ordem vem dos slots de pilha da
// chamada variadica. Offsets confirmados na struct [User+0x588]: class 0xc0,
// face/hair_shape/hair_color 0x110/0x114/0x118, exp 0x11c, sp 0x120, hp/mp/cp
// 0x188/0x190/0x198, duel/pk/pkpardon/align 0x1c8/0x1cc/0x1d0/0x1d4, level 0x444,
// max_hp/max_mp/max_cp 0x4c0/0x4c8/0x4d0, builder 0x618.
//
// Campo 2 e constante zero no escritor (o C1 ja o chamava de "always send 0"), e o
// campo 42 vem de [+0x98]: sao unused e subjob_id. O pledge NAO viaja aqui: no C1 o
// CacheD pegava GetPledgeID() do proprio estado, e o C4 tem pacotes dedicados
// RequestUpdateUserPledge 0x0b e RequestSetUserPledgeInfo 0x48. O campo 47 vem de
// [+0x660] e e ssq_dawn_round, o unico nome que resta no procedure.
// O indice 15 de equip e st_hair, o slot que o C4 somou aos 15 do C1.
pub const DB_SAVE_CHARACTER: u8 = 0x08;

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct SaveCharacter {
    pub char_id: i32,
    pub unused: i32,
    pub builder: i32,
    pub class_id: i32,
    pub world: i32,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub hp: f64,
    pub mp: f64,
    pub max_hp: f64,
    pub max_mp: f64,
    pub cp: f64,
    pub max_cp: f64,
    pub sp: i32,
    pub exp: i32,
    pub level: i32,
    pub align: i32,
    pub pk: i32,
    pub duel: i32,
    pub pkpardon: i32,
    pub equip: [i32; 16],
    pub face: i32,
    pub hair_shape: i32,
    pub hair_color: i32,
    pub is_in_vehicle: i32,
    pub subjob_id: i32,
    pub subjob_classes: [i32; 4],
    pub ssq_dawn_round: i32,
}

pub fn request_save_character(c: &SaveCharacter) -> Vec<u8> {
    let mut fields = vec![
        Field::C(DB_SAVE_CHARACTER),
        Field::D(c.char_id),
        Field::D(c.unused),
        Field::D(c.builder),
        Field::D(c.class_id),
        Field::D(c.world),
        Field::D(c.x),
        Field::D(c.y),
        Field::D(c.z),
        Field::F(c.hp),
        Field::F(c.mp),
        Field::F(c.max_hp),
        Field::F(c.max_mp),
        Field::F(c.cp),
        Field::F(c.max_cp),
        Field::D(c.sp),
        Field::D(c.exp),
        Field::D(c.level),
        Field::D(c.align),
        Field::D(c.pk),
        Field::D(c.duel),
        Field::D(c.pkpardon),
    ];
    for slot in c.equip {
        fields.push(Field::D(slot));
    }
    fields.extend_from_slice(&[
        Field::D(c.face),
        Field::D(c.hair_shape),
        Field::D(c.hair_color),
        Field::D(c.is_in_vehicle),
        Field::D(c.subjob_id),
    ]);
    for class_id in c.subjob_classes {
        fields.push(Field::D(class_id));
    }
    fields.push(Field::D(c.ssq_dawn_round));
    assemble(&fields)
}

pub fn read_change_item_data(payload: &[u8]) -> Result<(i32, Vec<ItemChange>), GsError> {
    let mut f = Fields::after_opcode(payload);
    let char_id = f.d()?;
    let count = f.d()?.clamp(0, 4096);
    let mut out = Vec::with_capacity(count as usize);
    for _ in 0..count {
        let change = ItemChange {
            flag: f.d()?,
            item_id: f.d()?,
            item_type: f.d()?,
            amount: f.d()?,
            enchant: f.d()?,
            damaged: f.d()?,
            bless: f.d()?,
            ident: f.d()?,
            wished: f.d()?,
        };
        let _reserved = f.d()?;
        out.push(change);
    }
    Ok((char_id, out))
}

#[cfg(test)]
mod save_character_tests {
    use super::*;

    #[test]
    fn layout_matches_the_binary_format() {
        let built = request_save_character(&SaveCharacter::default());
        // 'cddddddddffffffddddddddddddddddddddddddddddddddd': 1 opcode, 41 inteiros, 6 doubles.
        assert_eq!(built.len(), 1 + 41 * 4 + 6 * 8);
        assert_eq!(built[0], DB_SAVE_CHARACTER);
    }

    #[test]
    fn change_item_data_round_trips() {
        let one = ItemChange {
            flag: ITEM_CHANGE_SET,
            item_id: 7,
            item_type: 57,
            amount: 9000,
            enchant: 1,
            damaged: 2,
            bless: 3,
            ident: 4,
            wished: 5,
        };
        let built = request_change_item_data(194, &[one]);
        let (char_id, changes) = read_change_item_data(&built).expect("parse");
        assert_eq!(char_id, 194);
        assert_eq!(changes, vec![one]);
    }
}
