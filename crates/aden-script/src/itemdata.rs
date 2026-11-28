use crate::text::{Error, read_utf16};
use std::collections::HashMap;
use std::path::Path;

pub const PAPERDOLL_SLOTS: usize = 18;
pub const SLOT_EMPTY: i32 = -1;

pub const SLOT_UNDERWEAR: usize = 0;
pub const SLOT_RIGHT_EAR: usize = 1;
pub const SLOT_LEFT_EAR: usize = 2;
pub const SLOT_NECK: usize = 3;
pub const SLOT_RIGHT_FINGER: usize = 4;
pub const SLOT_LEFT_FINGER: usize = 5;
pub const SLOT_HEAD: usize = 6;
pub const SLOT_RIGHT_HAND: usize = 7;
pub const SLOT_LEFT_HAND: usize = 8;
pub const SLOT_GLOVES: usize = 9;
pub const SLOT_CHEST: usize = 10;
pub const SLOT_LEGS: usize = 11;
pub const SLOT_FEET: usize = 12;
pub const SLOT_BACK: usize = 13;
pub const SLOT_BOTH_HAND: usize = 14;
pub const SLOT_ONE_PIECE: usize = 15;
pub const SLOT_HAIR: usize = 16;
pub const SLOT_ALL_DRESS: usize = 17;

pub const SLOT_NAMES: [(&str, u32); PAPERDOLL_SLOTS] = [
    ("underwear", 1 << SLOT_UNDERWEAR),
    ("rear", 1 << SLOT_RIGHT_EAR),
    ("lear", 1 << SLOT_LEFT_EAR),
    ("neck", 1 << SLOT_NECK),
    ("rfinger", 1 << SLOT_RIGHT_FINGER),
    ("lfinger", 1 << SLOT_LEFT_FINGER),
    ("head", 1 << SLOT_HEAD),
    ("rhand", 1 << SLOT_RIGHT_HAND),
    ("lhand", 1 << SLOT_LEFT_HAND),
    ("gloves", 1 << SLOT_GLOVES),
    ("chest", 1 << SLOT_CHEST),
    ("legs", 1 << SLOT_LEGS),
    ("feet", 1 << SLOT_FEET),
    ("back", 1 << SLOT_BACK),
    ("lrhand", 1 << SLOT_BOTH_HAND),
    ("onepiece", 1 << SLOT_ONE_PIECE),
    ("hair", 1 << SLOT_HAIR),
    ("alldress", 1 << SLOT_ALL_DRESS),
];

pub const SLOT_RIGHT_OR_LEFT_HAND: u32 = (1 << SLOT_RIGHT_HAND) | (1 << SLOT_LEFT_HAND);

fn slot_mask(name: &str) -> Option<u32> {
    if name == "rlhand" {
        return Some(SLOT_RIGHT_OR_LEFT_HAND);
    }
    SLOT_NAMES
        .iter()
        .find(|(known, _)| *known == name)
        .map(|(_, bit)| *bit)
}

pub const IT_WEAPON: i32 = 0;
pub const IT_ARMOR: i32 = 1;
pub const IT_ACCESSARY: i32 = 2;
pub const IT_QUESTITEM: i32 = 3;
pub const IT_ASSET: i32 = 4;
pub const IT_ETCITEM: i32 = 5;

pub const ITEM_KINDS: [&str; 6] = [
    "weapon",
    "armor",
    "accessary",
    "questitem",
    "asset",
    "etcitem",
];

pub const CRYSTAL_TYPES: [&str; 6] = ["none", "d", "c", "b", "a", "s"];

pub const WEAPON_TYPES: [&str; 11] = [
    "none",
    "sword",
    "blunt",
    "dagger",
    "bow",
    "pole",
    "fist",
    "dual",
    "dualfist",
    "etc",
    "fishingrod",
];

pub const WEAPON_NONE: i32 = 0;
pub const WEAPON_SWORD: i32 = 1;
pub const WEAPON_BLUNT: i32 = 2;
pub const WEAPON_DAGGER: i32 = 3;
pub const WEAPON_BOW: i32 = 4;
pub const WEAPON_POLE: i32 = 5;
pub const WEAPON_FIST: i32 = 6;
pub const WEAPON_DUAL: i32 = 7;
pub const WEAPON_DUALFIST: i32 = 8;
pub const WEAPON_FISHING_ROD: i32 = 10;

#[derive(Debug, Clone, Copy, Default, PartialEq, Eq)]
pub enum Ammunition {
    #[default]
    None,
    Arrow,
    Lure,
}

#[derive(Debug, Clone, Copy, Default, PartialEq, Eq)]
pub enum ItemAction {
    #[default]
    None,
    Equip,
    Calculator,
    ShowHtml,
    Other,
}

pub const ARMOR_TYPES: [&str; 4] = ["none", "light", "heavy", "magic"];

fn code_of(table: &[&str], name: &str) -> i32 {
    table
        .iter()
        .position(|known| *known == name)
        .map(|i| i as i32)
        .unwrap_or(0)
}

pub const CONSUME_TYPE_INVALID: i32 = 0;
pub const CONSUME_TYPE_NORMAL: i32 = 1;
pub const CONSUME_TYPE_ASSET: i32 = 2;
pub const CONSUME_TYPE_CHARGE: i32 = 3;
pub const CONSUME_TYPE_STACKABLE: i32 = 4;

pub const ADENA_ITEM_TYPE: i32 = 57;

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct Item {
    pub item_type: i32,
    pub slot_bits: u32,
    pub consume_type: i32,
    pub ammunition: Ammunition,
    pub default_action: ItemAction,
    pub equip_pet: bool,
    pub pet_collar: bool,
    pub destructible: bool,
    pub tradable: bool,
    pub castle_guard: bool,
    pub equip_gender: Option<i32>,
    pub kind: i32,
    pub crystal_type: i32,
    pub weapon_type: i32,
    pub armor_type: i32,
    pub physical_damage: f64,
    pub magical_damage: f64,
    pub physical_defense: f64,
    pub magical_defense: f64,
    pub random_damage: i32,
    pub critical: i32,
    pub hit_modify: f64,
    pub avoid_modify: f64,
    pub shield_defense: i32,
    pub shield_defense_rate: i32,
    pub attack_range: i32,
    pub attack_speed: i32,
    pub reuse_delay: i32,
    pub mp_consume: i32,
    pub mp_bonus: i32,
    pub weight: i32,
    pub default_price: i32,
    pub can_penetrate: bool,
    pub damage_range: [i32; 4],
}

#[derive(Debug, Clone, Default)]
pub struct ItemData {
    pub html_pages: HashMap<i32, String>,
    pub by_name: HashMap<String, Item>,
    pub by_type: HashMap<i32, Item>,
}

impl Item {
    pub fn game_consume_type(&self) -> Option<i32> {
        match self.consume_type {
            CONSUME_TYPE_NORMAL => Some(0),
            CONSUME_TYPE_CHARGE => Some(1),
            CONSUME_TYPE_STACKABLE => Some(2),
            CONSUME_TYPE_ASSET => Some(3),
            _ => None,
        }
    }

    pub fn stacks(&self) -> bool {
        self.consume_type == CONSUME_TYPE_ASSET || self.consume_type == CONSUME_TYPE_STACKABLE
    }
}

fn unbracket(value: &str) -> &str {
    value.trim().trim_start_matches('[').trim_end_matches(']')
}

fn unbrace(value: &str) -> &str {
    value.trim().trim_start_matches('{').trim_end_matches('}')
}

impl ItemData {
    pub fn load(path: &Path) -> Result<Self, Error> {
        let text = read_utf16(path)?;
        Self::parse(&path.display().to_string(), &text)
    }

    pub fn parse(path: &str, text: &str) -> Result<Self, Error> {
        let mut out = Self::default();
        for (no, raw) in text.lines().enumerate() {
            let line = raw.trim();
            if !line.starts_with("item_begin") {
                continue;
            }
            let fields: Vec<&str> = line.split('\t').map(str::trim).collect();
            if fields.len() < 4 {
                return Err(Error::Parse {
                    path: path.to_owned(),
                    line: no + 1,
                    msg: format!("{} field(s) before the item name", fields.len()),
                });
            }
            let item_type = fields[2].parse::<i32>().map_err(|e| Error::Parse {
                path: path.to_owned(),
                line: no + 1,
                msg: format!("{:?}: {e}", fields[2]),
            })?;
            let name = unbracket(fields[3]).to_owned();
            let mut item = Item {
                item_type,
                kind: code_of(&ITEM_KINDS, fields[1]),
                ..Item::default()
            };
            let mut html = None;
            for field in fields[4..].iter().flat_map(|f| f.split_whitespace()) {
                let Some((key, value)) = field.split_once('=') else {
                    continue;
                };
                let value = value.trim();
                match key.trim() {
                    "consume_type" => {
                        item.consume_type = match value {
                            "consume_type_normal" => CONSUME_TYPE_NORMAL,
                            "consume_type_asset" => CONSUME_TYPE_ASSET,
                            "consume_type_charge" => CONSUME_TYPE_CHARGE,
                            "consume_type_stackable" => CONSUME_TYPE_STACKABLE,
                            _ => CONSUME_TYPE_INVALID,
                        }
                    }
                    "is_trade" => item.tradable = value == "1",
                    "is_destruct" => item.destructible = value == "1",
                    "equip_pet" => {
                        item.equip_pet =
                            unbrace(value).split(';').any(|id| !matches!(id, "" | "0"));
                    }
                    "can_equip_sex" => {
                        item.equip_gender = match value {
                            "1" => Some(0),
                            "2" => Some(1),
                            _ => None,
                        };
                    }
                    "default_action" => {
                        item.default_action = match value {
                            "action_none" => ItemAction::None,
                            "action_equip" => ItemAction::Equip,
                            "action_calc" => ItemAction::Calculator,
                            "action_show_html" => ItemAction::ShowHtml,
                            _ => ItemAction::Other,
                        };
                    }
                    "etcitem_type" => {
                        item.pet_collar = value == "pet_collar";
                        item.castle_guard = value == "castle_guard";
                        item.ammunition = match value {
                            "arrow" => Ammunition::Arrow,
                            "lure" => Ammunition::Lure,
                            _ => Ammunition::None,
                        }
                    }
                    "crystal_type" => item.crystal_type = code_of(&CRYSTAL_TYPES, value),
                    "weapon_type" => item.weapon_type = code_of(&WEAPON_TYPES, value),
                    "armor_type" => item.armor_type = code_of(&ARMOR_TYPES, value),
                    "physical_damage" => item.physical_damage = value.parse().unwrap_or(0.0),
                    "magical_damage" => item.magical_damage = value.parse().unwrap_or(0.0),
                    "physical_defense" => item.physical_defense = value.parse().unwrap_or(0.0),
                    "magical_defense" => item.magical_defense = value.parse().unwrap_or(0.0),
                    "random_damage" => item.random_damage = value.parse().unwrap_or(0),
                    "critical" => item.critical = value.parse().unwrap_or(0),
                    "hit_modify" => item.hit_modify = value.parse().unwrap_or(0.0),
                    "avoid_modify" => item.avoid_modify = value.parse().unwrap_or(0.0),
                    "shield_defense" => item.shield_defense = value.parse().unwrap_or(0),
                    "shield_defense_rate" => item.shield_defense_rate = value.parse().unwrap_or(0),
                    "attack_range" => item.attack_range = value.parse().unwrap_or(0),
                    "attack_speed" => item.attack_speed = value.parse().unwrap_or(0),
                    "reuse_delay" => item.reuse_delay = value.parse().unwrap_or(0),
                    "mp_consume" => item.mp_consume = value.parse().unwrap_or(0),
                    "mp_bonus" => item.mp_bonus = value.parse().unwrap_or(0),
                    "html" => html = Some(unbracket(value)),
                    "default_price" => item.default_price = value.parse().unwrap_or(0),
                    "weight" => item.weight = value.parse().unwrap_or(0),
                    "can_penetrate" => item.can_penetrate = value != "0",
                    "damage_range" => {
                        for (slot, text) in
                            item.damage_range.iter_mut().zip(unbrace(value).split(';'))
                        {
                            *slot = text.trim().parse().unwrap_or(0);
                        }
                    }
                    "slot_bit_type" => {
                        for part in unbrace(value).split(';') {
                            let part = part.trim();
                            if part.is_empty() || part == "none" {
                                continue;
                            }
                            let Some(bit) = slot_mask(part) else {
                                return Err(Error::Parse {
                                    path: path.to_owned(),
                                    line: no + 1,
                                    msg: format!("unknown slot {part:?}"),
                                });
                            };
                            item.slot_bits |= bit;
                        }
                    }
                    _ => {}
                }
            }
            if item.default_action == ItemAction::ShowHtml
                && let Some(page) = html
            {
                out.html_pages.insert(item.item_type, page.to_owned());
            }
            out.by_type.insert(item.item_type, item);
            out.by_name.insert(name, item);
        }
        Ok(out)
    }

    pub fn get(&self, name: &str) -> Option<Item> {
        self.by_name.get(name).copied()
    }

    pub fn of_type(&self, item_type: i32) -> Option<Item> {
        self.by_type.get(&item_type).copied()
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct Paperdoll {
    pub slots: [i32; PAPERDOLL_SLOTS],
}

impl Default for Paperdoll {
    fn default() -> Self {
        Self {
            slots: [SLOT_EMPTY; PAPERDOLL_SLOTS],
        }
    }
}

impl Paperdoll {
    pub fn put(&mut self, item: Item) {
        let Some(slot) = (0..PAPERDOLL_SLOTS).find(|bit| item.slot_bits & (1 << bit) != 0) else {
            return;
        };
        let s = &mut self.slots;
        let free = |value: i32| value == SLOT_EMPTY;
        match slot {
            SLOT_RIGHT_EAR | SLOT_LEFT_EAR => {
                if free(s[SLOT_RIGHT_EAR]) {
                    s[SLOT_RIGHT_EAR] = item.item_type;
                } else if free(s[SLOT_LEFT_EAR]) {
                    s[SLOT_LEFT_EAR] = item.item_type;
                }
            }
            SLOT_RIGHT_FINGER | SLOT_LEFT_FINGER => {
                if free(s[SLOT_RIGHT_FINGER]) {
                    s[SLOT_RIGHT_FINGER] = item.item_type;
                } else if free(s[SLOT_LEFT_FINGER]) {
                    s[SLOT_LEFT_FINGER] = item.item_type;
                }
            }
            SLOT_RIGHT_HAND => {
                if free(s[SLOT_BOTH_HAND]) && free(s[SLOT_RIGHT_HAND]) {
                    s[SLOT_RIGHT_HAND] = item.item_type;
                }
            }
            SLOT_LEFT_HAND => {
                if free(s[SLOT_BOTH_HAND]) && free(s[SLOT_LEFT_HAND]) {
                    s[SLOT_LEFT_HAND] = item.item_type;
                }
            }
            SLOT_BOTH_HAND => {
                if free(s[SLOT_BOTH_HAND]) && free(s[SLOT_RIGHT_HAND]) {
                    s[SLOT_RIGHT_HAND] = item.item_type;
                    s[SLOT_BOTH_HAND] = item.item_type;
                }
            }
            SLOT_CHEST | SLOT_LEGS => {
                if free(s[slot]) && free(s[SLOT_ONE_PIECE]) {
                    s[slot] = item.item_type;
                }
            }
            SLOT_ONE_PIECE => {
                if free(s[SLOT_CHEST]) && free(s[SLOT_LEGS]) && free(s[SLOT_ONE_PIECE]) {
                    s[SLOT_CHEST] = item.item_type;
                    s[SLOT_LEGS] = SLOT_EMPTY;
                    s[SLOT_ONE_PIECE] = item.item_type;
                }
            }
            SLOT_ALL_DRESS => {
                if free(s[SLOT_CHEST]) && free(s[SLOT_ALL_DRESS]) {
                    for taken in s.iter_mut().take(SLOT_HAIR).skip(SLOT_HEAD) {
                        *taken = SLOT_EMPTY;
                    }
                    s[SLOT_CHEST] = item.item_type;
                    s[SLOT_ALL_DRESS] = item.item_type;
                }
            }
            _ => {
                if free(s[slot]) {
                    s[slot] = item.item_type;
                }
            }
        }
    }

    pub fn bytes(&self) -> Vec<u8> {
        let mut out = Vec::with_capacity(PAPERDOLL_SLOTS * 4);
        for slot in self.slots {
            out.extend_from_slice(&slot.to_le_bytes());
        }
        out
    }
}
