use crate::text::{Error, read_utf16};
use std::path::Path;

pub const LEVELS: usize = 88;
pub const STAT_VALUES: usize = 100;

#[derive(Debug, Clone, Default)]
pub struct PcParameter {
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
            let Some(index) = indexed(key.trim()) else {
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
