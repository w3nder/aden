use crate::text::{Error, read_utf16};
use std::path::Path;

pub const LEVELS: usize = 88;
pub const STAT_VALUES: usize = 100;

pub const SPEEDS: usize = 8;

pub const BODY_KINDS: [&str; 9] = [
    "Fighter",
    "Magic",
    "ElfFighter",
    "ElfMagic",
    "DarkelfFighter",
    "DarkelfMagic",
    "OrcFighter",
    "Shaman",
    "DwarfFighter",
];

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct CollisionBox {
    pub radius: f64,
    pub height: f64,
}

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct BaseCombat {
    pub physical_attack: i32,
    pub attack_speed: i32,
    pub defend: i32,
    pub magic_attack: i32,
    pub magic_defend: i32,
    pub critical: i32,
}

#[derive(Debug, Clone, Default)]
pub struct PcParameter {
    pub base_physical_attack: std::collections::HashMap<String, i32>,
    pub base_attack_speed: std::collections::HashMap<String, i32>,
    pub base_defend: std::collections::HashMap<String, i32>,
    pub base_magic_attack: std::collections::HashMap<String, i32>,
    pub base_magic_defend: std::collections::HashMap<String, i32>,
    pub base_critical: std::collections::HashMap<String, i32>,
    pub collision_box: std::collections::HashMap<String, CollisionBox>,
    pub moving_speed: std::collections::HashMap<String, [i32; SPEEDS]>,
    pub level_bonus: Vec<f64>,
    pub str_bonus: Vec<f64>,
    pub int_bonus: Vec<f64>,
    pub con_bonus: Vec<f64>,
    pub men_bonus: Vec<f64>,
    pub dex_bonus: Vec<f64>,
    pub wit_bonus: Vec<f64>,
    pub hp_table: Vec<Vec<f64>>,
    pub mp_table: Vec<Vec<f64>>,
    pub cp_table: Vec<Vec<f64>>,
}

fn strip_comment(line: &str) -> &str {
    match line.find("//") {
        Some(at) => &line[..at],
        None => line,
    }
}

fn braced(value: &str) -> &str {
    value.trim().trim_start_matches('{').trim_end_matches('}')
}

fn indexed(key: &str) -> Option<usize> {
    let (name, digits) = key.rsplit_once('_')?;
    if name != "lvl" && name != "attribute" {
        return None;
    }
    digits.parse::<usize>().ok()
}

fn number(path: &str, line: usize, text: &str) -> Result<f64, Error> {
    text.trim().parse::<f64>().map_err(|e| Error::Parse {
        path: path.to_owned(),
        line,
        msg: format!("{:?}: {e}", text.trim()),
    })
}

fn place(table: &mut Vec<f64>, index: usize, value: f64, floor: usize) {
    let wanted = floor.max(index + 1);
    if table.len() < wanted {
        table.resize(wanted, 0.0);
    }
    table[index] = value;
}

impl PcParameter {
    pub fn load(path: &Path) -> Result<Self, Error> {
        let text = read_utf16(path)?;
        Self::parse(&path.display().to_string(), &text)
    }

    pub fn parse(path: &str, text: &str) -> Result<Self, Error> {
        let mut out = Self::default();
        let mut section = String::new();
        let mut bucket: Vec<f64> = Vec::new();

        for (no, raw) in text.lines().enumerate() {
            let line = strip_comment(raw).trim();
            if line.is_empty() {
                continue;
            }
            if let Some(name) = line.strip_suffix("_begin") {
                section = name.to_owned();
                bucket = Vec::new();
                continue;
            }
            if let Some(name) = line.strip_suffix("_end") {
                if name != section {
                    continue;
                }
                let done = std::mem::take(&mut bucket);
                match section.as_str() {
                    "level_bonus" => out.level_bonus = done,
                    "str_bonus" => out.str_bonus = done,
                    "int_bonus" => out.int_bonus = done,
                    "con_bonus" => out.con_bonus = done,
                    "men_bonus" => out.men_bonus = done,
                    "dex_bonus" => out.dex_bonus = done,
                    "wit_bonus" => out.wit_bonus = done,
                    other => {
                        if other.ends_with("_hp_table") {
                            out.hp_table.push(done);
                        } else if other.ends_with("_mp_table") {
                            out.mp_table.push(done);
                        } else if other.ends_with("_cp_table") {
                            out.cp_table.push(done);
                        }
                    }
                }
                section.clear();
                continue;
            }
            let Some((key, value)) = line.split_once('=') else {
                continue;
            };
            let key = key.trim();
            if section == "pc_collision_box_table" {
                let parts = braced(value);
                let mut it = parts.split(';');
                let radius = number(path, no + 1, it.next().unwrap_or("0"))?;
                let height = number(path, no + 1, it.next().unwrap_or("0"))?;
                out.collision_box
                    .insert(key.to_owned(), CollisionBox { radius, height });
                continue;
            }
            let scalar: &[&str] = &[
                "base_physical_attack",
                "base_attack_speed",
                "base_magic_attack",
                "base_critical",
            ];
            if scalar.contains(&section.as_str()) {
                let n = number(path, no + 1, value)? as i32;
                let table = match section.as_str() {
                    "base_physical_attack" => &mut out.base_physical_attack,
                    "base_attack_speed" => &mut out.base_attack_speed,
                    "base_magic_attack" => &mut out.base_magic_attack,
                    _ => &mut out.base_critical,
                };
                table.insert(key.to_owned(), n);
                continue;
            }
            if section == "base_defend" || section == "base_magic_defend" {
                let mut total = 0i32;
                for text in braced(value).split(';') {
                    if text.trim().is_empty() {
                        continue;
                    }
                    total += number(path, no + 1, text)? as i32;
                }
                let table = if section == "base_defend" {
                    &mut out.base_defend
                } else {
                    &mut out.base_magic_defend
                };
                table.insert(key.to_owned(), total);
                continue;
            }
            if section == "moving_speed" {
                let mut speeds = [0i32; SPEEDS];
                for (slot, text) in speeds.iter_mut().zip(braced(value).split(';')) {
                    *slot = number(path, no + 1, text)? as i32;
                }
                out.moving_speed.insert(key.to_owned(), speeds);
                continue;
            }
            let Some(index) = indexed(key) else {
                continue;
            };
            let raw_value = number(path, no + 1, value)?;
            let kind = section.as_str();
            if kind.ends_with("_bonus") && kind != "level_bonus" {
                place(&mut bucket, index, 1.0 + raw_value / 100.0, STAT_VALUES);
            } else if kind == "level_bonus"
                || kind.ends_with("_hp_table")
                || kind.ends_with("_mp_table")
                || kind.ends_with("_cp_table")
            {
                place(&mut bucket, index, raw_value, LEVELS);
            }
        }
        Ok(out)
    }

    pub fn hp_at(&self, class_id: i32, level: i32) -> Option<f64> {
        at(&self.hp_table, class_id, level)
    }

    pub fn mp_at(&self, class_id: i32, level: i32) -> Option<f64> {
        at(&self.mp_table, class_id, level)
    }

    pub fn cp_at(&self, class_id: i32, level: i32) -> Option<f64> {
        at(&self.cp_table, class_id, level)
    }

    pub fn body_of(&self, kind: &str, sex: i32) -> Option<CollisionBox> {
        let prefix = if sex == 0 { "M" } else { "F" };
        self.collision_box.get(&format!("{prefix}{kind}")).copied()
    }

    pub fn combat_of(&self, kind: &str, sex: i32) -> BaseCombat {
        let prefix = if sex == 0 { "M" } else { "F" };
        let k = format!("{prefix}{kind}");
        BaseCombat {
            physical_attack: self.base_physical_attack.get(&k).copied().unwrap_or(0),
            attack_speed: self.base_attack_speed.get(&k).copied().unwrap_or(0),
            defend: self.base_defend.get(&k).copied().unwrap_or(0),
            magic_attack: self.base_magic_attack.get(&k).copied().unwrap_or(0),
            magic_defend: self.base_magic_defend.get(&k).copied().unwrap_or(0),
            critical: self.base_critical.get(&k).copied().unwrap_or(0),
        }
    }

    pub fn speeds_of(&self, kind: &str, sex: i32) -> Option<[i32; SPEEDS]> {
        let prefix = if sex == 0 { "M" } else { "F" };
        self.moving_speed.get(&format!("{prefix}{kind}")).copied()
    }

    pub fn con_modifier(&self, con: i32) -> Option<f64> {
        self.con_bonus.get(usize::try_from(con).ok()?).copied()
    }

    pub fn men_modifier(&self, men: i32) -> Option<f64> {
        self.men_bonus.get(usize::try_from(men).ok()?).copied()
    }
}

fn at(tables: &[Vec<f64>], class_id: i32, level: i32) -> Option<f64> {
    let table = tables.get(usize::try_from(class_id).ok()?)?;
    table.get(usize::try_from(level).ok()?).copied()
}
