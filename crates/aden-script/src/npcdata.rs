use crate::text::{Error, read_utf16};
use std::collections::HashMap;
use std::path::Path;

/// Uma linha de drop do npcdata: `{[nome]; minimo; maximo; chance}`, com a chance em
/// porcento com casas decimais.
#[derive(Debug, Clone, Default, PartialEq)]
pub struct Drop {
    pub item_name: String,
    pub min: i32,
    pub max: i32,
    pub chance: f64,
}

/// Um grupo de `additional_make_multi_list`: `{ {drops}; chance do grupo }`. O grupo e
/// sorteado primeiro; se passar, os itens dele entram.
#[derive(Debug, Clone, Default, PartialEq)]
pub struct DropGroup {
    pub drops: Vec<Drop>,
    pub chance: f64,
}

fn split_top(raw: &str) -> Vec<String> {
    let text = raw.trim();
    let inner = text.strip_prefix('{').unwrap_or(text);
    let inner = inner.strip_suffix('}').unwrap_or(inner);
    let mut out = Vec::new();
    let mut depth = 0i32;
    let mut current = String::new();
    for ch in inner.chars() {
        match ch {
            '{' => {
                depth += 1;
                current.push(ch);
            }
            '}' => {
                depth -= 1;
                current.push(ch);
            }
            ';' if depth == 0 => {
                if !current.trim().is_empty() {
                    out.push(current.trim().to_owned());
                }
                current.clear();
            }
            _ => current.push(ch),
        }
    }
    if !current.trim().is_empty() {
        out.push(current.trim().to_owned());
    }
    out
}

fn parse_drop(raw: &str) -> Option<Drop> {
    let parts = split_top(raw);
    if parts.len() < 4 {
        return None;
    }
    Some(Drop {
        item_name: unbracket(&parts[0]).to_owned(),
        min: parts[1].trim().parse().ok()?,
        max: parts[2].trim().parse().ok()?,
        chance: parts[3].trim().parse().ok()?,
    })
}

pub fn parse_drop_list(raw: &str) -> Vec<Drop> {
    split_top(raw).iter().filter_map(|p| parse_drop(p)).collect()
}

/// `{ {{[adena];7;13;100}}; 100 }` por grupo: o primeiro elemento e a lista de itens e o
/// segundo a chance do grupo.
pub fn parse_drop_groups(raw: &str) -> Vec<DropGroup> {
    let mut out = Vec::new();
    for group in split_top(raw) {
        let parts = split_top(&group);
        if parts.len() < 2 {
            continue;
        }
        let drops = parse_drop_list(&parts[0]);
        let Ok(chance) = parts[1].trim().parse::<f64>() else {
            continue;
        };
        if !drops.is_empty() {
            out.push(DropGroup { drops, chance });
        }
    }
    out
}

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
    pub org_hp_regen: f64,
    pub org_mp_regen: f64,
    pub strength: i32,
    pub intellect: i32,
    pub dexterity: i32,
    pub wit: i32,
    pub constitution: i32,
    pub mentality: i32,
    pub base_physical_attack: f64,
    pub base_magic_attack: f64,
    pub base_defend: f64,
    pub base_magic_defend: f64,
    pub base_critical: i32,
    pub physical_hit_modify: f64,
    pub physical_avoid_modify: f64,
    pub base_attack_range: i32,
    pub base_rand_dam: i32,
    pub base_damage_range: [i32; 4],
    pub base_reuse_delay: i32,
    pub hit_time_factor: f64,
    pub shield_defense: i32,
    pub shield_defense_rate: i32,
    pub agro_range: i32,
    pub corpse_time: i32,
    pub acquire_exp_rate: f64,
    pub acquire_sp: i32,
    pub exp: i32,
    pub race: String,
    pub corpse_drops: Vec<Drop>,
    pub multi_drops: Vec<DropGroup>,
    pub ai_class: String,
    pub ai_params: Vec<(String, String)>,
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

pub fn parse_npc_ai(value: &str) -> (String, Vec<(String, String)>) {
    let inner = value.trim().trim_start_matches('{').trim_end_matches('}');
    let mut class = String::new();
    let mut params = Vec::new();
    for part in inner.split(';') {
        let part = part.trim();
        if part.is_empty() {
            continue;
        }
        if let Some((key, text)) = part.trim_matches(|c| c == '{' || c == '}').split_once('=') {
            let key = unbracket(key).to_owned();
            if !key.is_empty() {
                params.push((key, unbracket(text).to_owned()));
            }
            continue;
        }
        if class.is_empty() {
            class = unbracket(part).to_owned();
        }
    }
    (class, params)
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
                    "org_hp_regen" => npc.org_hp_regen = value.parse().unwrap_or(0.0),
                    "org_mp_regen" => npc.org_mp_regen = value.parse().unwrap_or(0.0),
                    "str" => npc.strength = value.parse().unwrap_or(0),
                    "int" => npc.intellect = value.parse().unwrap_or(0),
                    "dex" => npc.dexterity = value.parse().unwrap_or(0),
                    "wit" => npc.wit = value.parse().unwrap_or(0),
                    "con" => npc.constitution = value.parse().unwrap_or(0),
                    "men" => npc.mentality = value.parse().unwrap_or(0),
                    "base_physical_attack" => {
                        npc.base_physical_attack = value.parse().unwrap_or(0.0)
                    }
                    "base_magic_attack" => npc.base_magic_attack = value.parse().unwrap_or(0.0),
                    "base_defend" => npc.base_defend = value.parse().unwrap_or(0.0),
                    "base_magic_defend" => npc.base_magic_defend = value.parse().unwrap_or(0.0),
                    "base_critical" => npc.base_critical = value.parse().unwrap_or(0),
                    "physical_hit_modify" => {
                        npc.physical_hit_modify = value.parse().unwrap_or(0.0)
                    }
                    "physical_avoid_modify" => {
                        npc.physical_avoid_modify = value.parse().unwrap_or(0.0)
                    }
                    "base_attack_range" => npc.base_attack_range = value.parse().unwrap_or(0),
                    "base_rand_dam" => npc.base_rand_dam = value.parse().unwrap_or(0),
                    "base_reuse_delay" => npc.base_reuse_delay = value.parse().unwrap_or(0),
                    "hit_time_factor" => npc.hit_time_factor = value.parse().unwrap_or(0.0),
                    "shield_defense" => npc.shield_defense = value.parse().unwrap_or(0),
                    "shield_defense_rate" => {
                        npc.shield_defense_rate = value.parse().unwrap_or(0)
                    }
                    "agro_range" => npc.agro_range = value.parse().unwrap_or(0),
                    "corpse_time" => npc.corpse_time = value.parse().unwrap_or(0),
                    "acquire_exp_rate" => npc.acquire_exp_rate = value.parse().unwrap_or(0.0),
                    "acquire_sp" => npc.acquire_sp = value.parse().unwrap_or(0),
                    "exp" => npc.exp = value.parse().unwrap_or(0),
                    "race" => npc.race = value.to_owned(),
                    "corpse_make_list" => npc.corpse_drops = parse_drop_list(value),
                    "additional_make_multi_list" => npc.multi_drops = parse_drop_groups(value),
                    "npc_ai" => {
                        let (class, params) = parse_npc_ai(value);
                        npc.ai_class = class;
                        npc.ai_params = params;
                    }
                    "base_damage_range" => {
                        for (slot, text) in npc
                            .base_damage_range
                            .iter_mut()
                            .zip(value.trim_start_matches('{').trim_end_matches('}').split(';'))
                        {
                            *slot = text.trim().parse().unwrap_or(0);
                        }
                    }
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
