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

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct Item {
    pub item_type: i32,
    pub slot_bits: u32,
    pub consume_type: i32,
}

#[derive(Debug, Clone, Default)]
pub struct ItemData {
    pub by_name: HashMap<String, Item>,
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
            let mut slot_bits = 0u32;
            let mut consume_type = 0i32;
            for field in &fields[4..] {
                let Some((key, value)) = field.split_once('=') else {
                    continue;
                };
                if key.trim() == "consume_type" {
                    consume_type = match value.trim() {
                        "consume_type_normal" => 0,
                        "consume_type_stackable" => 1,
                        "consume_type_asset" => 2,
                        _ => 0,
                    };
                    continue;
                }
                if key.trim() != "slot_bit_type" {
                    continue;
                }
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
                    slot_bits |= bit;
                }
            }
            out.by_name.insert(
                name,
                Item {
                    item_type,
                    slot_bits,
                    consume_type,
                },
            );
        }
        Ok(out)
    }

    pub fn get(&self, name: &str) -> Option<Item> {
        self.by_name.get(name).copied()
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
