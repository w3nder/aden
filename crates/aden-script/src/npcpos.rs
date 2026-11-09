use crate::text::{Error, read_utf16};
use std::collections::HashMap;
use std::path::Path;

#[derive(Debug, Clone, Default)]
pub struct Spawn {
    pub npc_name: String,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub heading: i32,
    pub total: i32,
    pub db_name: String,
    pub respawn: i32,
    pub respawn_rand: i32,
}

pub fn seconds_of(text: &str) -> i32 {
    let text = text.trim();
    let digits: String = text.chars().take_while(|c| c.is_ascii_digit()).collect();
    let Ok(value) = digits.parse::<i64>() else {
        return 0;
    };
    let unit = text[digits.len()..].trim().to_ascii_lowercase();
    let scale = if unit.starts_with("day") {
        86_400
    } else if unit.starts_with("hour") {
        3_600
    } else if unit.starts_with("min") {
        60
    } else {
        1
    };
    i32::try_from(value * scale).unwrap_or(i32::MAX)
}

#[derive(Debug, Clone, Copy, Default)]
pub struct Territory {
    pub min_x: i32,
    pub max_x: i32,
    pub min_y: i32,
    pub max_y: i32,
    pub min_z: i32,
    pub max_z: i32,
}

#[derive(Debug, Clone, Default)]
pub struct Roaming {
    pub npc_name: String,
    pub total: i32,
    pub territory: String,
    pub respawn: i32,
    pub respawn_rand: i32,
}

#[derive(Debug, Clone, Default)]
pub struct NpcPos {
    pub spawns: Vec<Spawn>,
    pub territories: HashMap<String, Territory>,
    pub roaming: Vec<Roaming>,
}

fn unbracket(value: &str) -> &str {
    value.trim().trim_start_matches('[').trim_end_matches(']')
}

fn ints(value: &str) -> Vec<i32> {
    let mut out = Vec::new();
    let mut digits = String::new();
    for ch in value.chars() {
        if ch.is_ascii_digit() || (ch == '-' && digits.is_empty()) {
            digits.push(ch);
        } else {
            if let Ok(n) = digits.parse::<i32>() {
                out.push(n);
            }
            digits.clear();
        }
    }
    if let Ok(n) = digits.parse::<i32>() {
        out.push(n);
    }
    out
}

fn value_of<'a>(fields: &[&'a str], key: &str) -> Option<&'a str> {
    for (i, field) in fields.iter().enumerate() {
        if let Some((k, v)) = field.split_once('=') {
            if k.trim() == key {
                return Some(v);
            }
        } else if *field == key && fields.get(i + 1) == Some(&"=") {
            return fields.get(i + 2).copied();
        }
    }
    None
}

impl NpcPos {
    pub fn load(path: &Path) -> Result<Self, Error> {
        let text = read_utf16(path)?;
        Self::parse(&path.display().to_string(), &text)
    }

    pub fn parse(_path: &str, text: &str) -> Result<Self, Error> {
        let mut out = Self::default();
        let mut maker: Option<String> = None;
        for raw in text.lines() {
            let line = raw.trim_start_matches('\u{feff}').trim();
            let fields: Vec<&str> = line.split_whitespace().collect();
            if fields.is_empty() {
                continue;
            }
            match fields[0] {
                "territory_begin" if fields.len() >= 3 => {
                    let n = ints(fields[2]);
                    if n.len() >= 8 {
                        let xs: Vec<i32> = n.chunks(4).map(|c| c[0]).collect();
                        let ys: Vec<i32> = n.chunks(4).map(|c| c[1]).collect();
                        let zs: Vec<i32> = n.chunks(4).flat_map(|c| [c[2], c[3]]).collect();
                        out.territories.insert(
                            unbracket(fields[1]).to_owned(),
                            Territory {
                                min_x: xs.iter().copied().min().unwrap_or(0),
                                max_x: xs.iter().copied().max().unwrap_or(0),
                                min_y: ys.iter().copied().min().unwrap_or(0),
                                max_y: ys.iter().copied().max().unwrap_or(0),
                                min_z: zs.iter().copied().min().unwrap_or(0),
                                max_z: zs.iter().copied().max().unwrap_or(0),
                            },
                        );
                    }
                }
                "npcmaker_begin" | "npcmaker_ex_begin" if fields.len() >= 2 => {
                    maker = Some(unbracket(fields[1]).to_owned());
                }
                "npcmaker_end" | "npcmaker_ex_end" => maker = None,
                "npc_begin" | "npc_ex_begin" if fields.len() >= 2 => {
                    let name = unbracket(fields[1]).to_owned();
                    let total = value_of(&fields, "total")
                        .and_then(|v| v.trim().parse::<i32>().ok())
                        .unwrap_or(1);
                    let pos = value_of(&fields, "pos").unwrap_or("");
                    let n = ints(pos);
                    if n.len() >= 4 {
                        out.spawns.push(Spawn {
                            npc_name: name,
                            x: n[0],
                            y: n[1],
                            z: n[2],
                            heading: n[3],
                            total,
                            db_name: value_of(&fields, "dbname")
                                .map(|v| unbracket(v).to_owned())
                                .unwrap_or_default(),
                            respawn: value_of(&fields, "respawn")
                                .map(seconds_of)
                                .unwrap_or(0),
                            respawn_rand: value_of(&fields, "respawn_rand")
                                .map(seconds_of)
                                .unwrap_or(0),
                        });
                    } else if pos.trim() == "anywhere" {
                        if let Some(territory) = maker.clone() {
                            out.roaming.push(Roaming {
                                npc_name: name,
                                total,
                                territory,
                                respawn: value_of(&fields, "respawn")
                                    .map(seconds_of)
                                    .unwrap_or(0),
                                respawn_rand: value_of(&fields, "respawn_rand")
                                    .map(seconds_of)
                                    .unwrap_or(0),
                            });
                        }
                    }
                }
                _ => {}
            }
        }
        Ok(out)
    }

    pub fn near(&self, x: i32, y: i32, range: i32) -> Vec<&Spawn> {
        let r = i64::from(range) * i64::from(range);
        self.spawns
            .iter()
            .filter(|s| {
                let dx = i64::from(s.x) - i64::from(x);
                let dy = i64::from(s.y) - i64::from(y);
                dx * dx + dy * dy <= r
            })
            .collect()
    }

    pub fn roaming_near(&self, x: i32, y: i32, range: i32) -> Vec<(&Roaming, Territory)> {
        let r = i64::from(range) * i64::from(range);
        self.roaming
            .iter()
            .filter_map(|m| self.territories.get(&m.territory).map(|t| (m, *t)))
            .filter(|(_, t)| {
                let cx = i64::from(t.min_x + t.max_x) / 2;
                let cy = i64::from(t.min_y + t.max_y) / 2;
                let dx = cx - i64::from(x);
                let dy = cy - i64::from(y);
                dx * dx + dy * dy <= r
            })
            .collect()
    }
}

impl Territory {
    pub fn point(&self, seed: u32) -> (i32, i32, i32) {
        let span_x = (self.max_x - self.min_x).max(1) as u32;
        let span_y = (self.max_y - self.min_y).max(1) as u32;
        let a = seed.wrapping_mul(1664525).wrapping_add(1013904223);
        let b = a.wrapping_mul(1664525).wrapping_add(1013904223);
        (
            self.min_x + (a % span_x) as i32,
            self.min_y + (b % span_y) as i32,
            self.max_z,
        )
    }
}
