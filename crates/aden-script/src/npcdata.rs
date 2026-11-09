use crate::text::{Error, read_utf16};
use std::collections::HashMap;
use std::path::Path;

#[derive(Debug, Clone, Default)]
pub struct Npc {
    pub class_id: i32,
    pub name: String,
    pub kind: String,
    pub level: i32,
    pub collision_radius: f64,
    pub collision_height: f64,
    pub attack_speed: i32,
    pub walk_speed: i32,
    pub run_speed: i32,
    pub org_hp: f64,
    pub org_mp: f64,
    pub can_be_attacked: bool,
    pub slot_rhand: String,
    pub slot_lhand: String,
    pub slot_chest: String,
}

#[derive(Debug, Clone, Default)]
pub struct NpcData {
    pub by_name: HashMap<String, Npc>,
    pub by_class: HashMap<i32, String>,
}

fn unbracket(value: &str) -> &str {
    value.trim().trim_start_matches('[').trim_end_matches(']')
}

fn first_of_braced(value: &str) -> &str {
    value
        .trim()
        .trim_start_matches('{')
        .trim_end_matches('}')
        .split(';')
        .next()
        .unwrap_or("")
        .trim()
}

impl NpcData {
    pub fn load(path: &Path) -> Result<Self, Error> {
        let text = read_utf16(path)?;
        Self::parse(&path.display().to_string(), &text)
    }

    pub fn parse(path: &str, text: &str) -> Result<Self, Error> {
        let mut out = Self::default();
        for (no, raw) in text.lines().enumerate() {
            let line = raw.trim_start_matches('\u{feff}');
            if !line.starts_with("npc_begin") {
                continue;
            }
            let fields: Vec<&str> = line.split_whitespace().collect();
            if fields.len() < 4 {
                return Err(Error::Parse {
                    path: path.to_owned(),
                    line: no + 1,
                    msg: format!("{} field(s) before the npc name", fields.len()),
                });
            }
            let class_id = fields[2].parse::<i32>().map_err(|e| Error::Parse {
                path: path.to_owned(),
                line: no + 1,
                msg: format!("{:?}: {e}", fields[2]),
            })?;
            let mut npc = Npc {
                class_id,
                name: unbracket(fields[3]).to_owned(),
                kind: fields[1].to_owned(),
                ..Npc::default()
            };
            for field in &fields[4..] {
                let Some((key, value)) = field.split_once('=') else {
                    continue;
                };
                let value = value.trim();
                match key.trim() {
                    "level" => npc.level = value.parse().unwrap_or(0),
                    "collision_radius" => {
                        npc.collision_radius = first_of_braced(value).parse().unwrap_or(0.0)
                    }
                    "collision_height" => {
                        npc.collision_height = first_of_braced(value).parse().unwrap_or(0.0)
                    }
                    "base_attack_speed" => npc.attack_speed = value.parse().unwrap_or(0),
                    "npc_walk_speed" | "walk_speed" => {
                        npc.walk_speed = value.parse::<f64>().unwrap_or(0.0) as i32
                    }
                    "npc_run_speed" | "run_speed" => {
                        npc.run_speed = value.parse::<f64>().unwrap_or(0.0) as i32
                    }
                    "org_hp" => npc.org_hp = value.parse().unwrap_or(0.0),
                    "org_mp" => npc.org_mp = value.parse().unwrap_or(0.0),
                    "can_be_attacked" => npc.can_be_attacked = value != "0",
                    "slot_rhand" => npc.slot_rhand = unbracket(value).to_owned(),
                    "slot_lhand" => npc.slot_lhand = unbracket(value).to_owned(),
                    "slot_chest" => npc.slot_chest = unbracket(value).to_owned(),
                    _ => {}
                }
            }
            out.by_class.insert(npc.class_id, npc.name.clone());
            out.by_name.insert(npc.name.clone(), npc);
        }
        Ok(out)
    }

    pub fn get(&self, name: &str) -> Option<&Npc> {
        self.by_name.get(name)
    }

    pub fn by_class_id(&self, class_id: i32) -> Option<&Npc> {
        self.by_class.get(&class_id).and_then(|n| self.by_name.get(n))
    }
}
