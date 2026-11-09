use aden_proto::game::CharTemplate;
use aden_script::itemdata::{ItemData, Paperdoll};
use aden_script::npcdata::NpcData;
use aden_script::npcpos::NpcPos;
use aden_script::pc_parameter::{BODY_KINDS, BaseCombat, CollisionBox, PcParameter, SPEEDS};
use aden_script::setting::{
    BASE_CLASS_IDS, BASE_CLASS_KEYS, BASE_CLASS_RACES, Point, STATS, Setting, WIRE_STAT_ORDER,
};
use std::path::Path;

pub const START_LEVEL: i32 = 1;
pub const STAT_CON: usize = 2;
pub const STAT_MEN: usize = 3;
pub const MAX_CHARACTERS: usize = 7;

#[derive(Debug, Clone)]
pub struct ClassCreation {
    pub class_id: i32,
    pub stats: [i32; STATS],
    pub wire_stats: [i32; STATS],
    pub body: [CollisionBox; 2],
    pub speeds: [[i32; SPEEDS]; 2],
    pub combat: [BaseCombat; 2],
    pub hp: f64,
    pub mp: f64,
    pub start_points: Vec<Point>,
    pub item_types: Vec<i32>,
    pub paperdoll: Vec<u8>,
}

#[derive(Debug, Clone, Default)]
pub struct Creation {
    pub classes: Vec<ClassCreation>,
    pub templates: Vec<CharTemplate>,
    pub item_slots: std::collections::HashMap<i32, i32>,
    pub item_consume: std::collections::HashMap<i32, i32>,
    pub npcs: NpcData,
    pub spawns: NpcPos,
}

impl ClassCreation {
    pub fn start_point(&self) -> Point {
        if self.start_points.is_empty() {
            return Point::default();
        }
        let pick = usize::try_from(rand::random::<u32>()).unwrap_or(0) % self.start_points.len();
        self.start_points[pick]
    }
}

impl Creation {
    pub fn load(script_dir: &Path) -> Result<Self, String> {
        let setting = Setting::load(&script_dir.join("setting.txt")).map_err(|e| e.to_string())?;
        let params =
            PcParameter::load(&script_dir.join("PC_parameter.txt")).map_err(|e| e.to_string())?;
        let items = ItemData::load(&script_dir.join("Itemdata.txt")).map_err(|e| e.to_string())?;
        let npcs = NpcData::load(&script_dir.join("npcdata.txt")).map_err(|e| e.to_string())?;
        let spawns = NpcPos::load(&script_dir.join("npcpos.txt")).map_err(|e| e.to_string())?;

        let mut out = Self::default();
        out.npcs = npcs;
        out.spawns = spawns;
        for item in items.by_name.values() {
            out.item_slots.insert(item.item_type, item.slot_bits as i32);
            out.item_consume.insert(item.item_type, item.consume_type);
        }
        for (index, key) in BASE_CLASS_KEYS.iter().enumerate() {
            let class_id = BASE_CLASS_IDS[index];
            let stats = setting
                .stat_triples(key)
                .ok_or_else(|| format!("setting.txt has no stat blocks for {key}"))?;
            out.templates.push(CharTemplate {
                race: BASE_CLASS_RACES[index],
                class_id,
                stats,
            });

            let recommended = setting
                .recommended_stat
                .get(*key)
                .ok_or_else(|| format!("setting.txt has no recommended_stat for {key}"))?;
            let hp = modifier(&params, *key, STAT_CON, recommended)?
                * table(params.hp_at(class_id, START_LEVEL), key, "hp")?;
            let mp = modifier(&params, *key, STAT_MEN, recommended)?
                * table(params.mp_at(class_id, START_LEVEL), key, "mp")?;

            let start_points = setting
                .initial_start_point
                .get(*key)
                .cloned()
                .ok_or_else(|| format!("setting.txt has no initial_start_point for {key}"))?;

            let names = setting
                .initial_equipment
                .get(*key)
                .ok_or_else(|| format!("setting.txt has no initial_equipment for {key}"))?;
            let mut item_types = Vec::with_capacity(names.len());
            let mut paperdoll = Paperdoll::default();
            for name in names {
                match items.get(name) {
                    Some(item) => {
                        paperdoll.put(item);
                        item_types.push(item.item_type);
                    }
                    None => log::warn!("Can not find item. [{name}]"),
                }
            }

            let kind = BODY_KINDS[index];
            let body = [
                params
                    .body_of(kind, 0)
                    .ok_or_else(|| format!("PC_parameter.txt has no collision box for M{kind}"))?,
                params
                    .body_of(kind, 1)
                    .ok_or_else(|| format!("PC_parameter.txt has no collision box for F{kind}"))?,
            ];
            let speeds = [
                params
                    .speeds_of(kind, 0)
                    .ok_or_else(|| format!("PC_parameter.txt has no moving speed for M{kind}"))?,
                params
                    .speeds_of(kind, 1)
                    .ok_or_else(|| format!("PC_parameter.txt has no moving speed for F{kind}"))?,
            ];
            out.classes.push(ClassCreation {
                class_id,
                stats: *recommended,
                wire_stats: {
                    let mut out = [0i32; STATS];
                    for (slot, file_index) in out.iter_mut().zip(WIRE_STAT_ORDER) {
                        *slot = recommended[file_index];
                    }
                    out
                },
                body,
                speeds,
                combat: [params.combat_of(kind, 0), params.combat_of(kind, 1)],
                hp,
                mp,
                start_points,
                item_types,
                paperdoll: paperdoll.bytes(),
            });
        }
        Ok(out)
    }

    pub fn consume_type_of(&self, item_type: i32) -> Option<i32> {
        self.item_consume.get(&item_type).copied()
    }

    pub fn body_part_of(&self, item_type: i32) -> Option<i32> {
        self.item_slots.get(&item_type).copied()
    }

    pub fn of_class(&self, class_id: i32) -> Option<&ClassCreation> {
        self.classes.iter().find(|c| c.class_id == class_id)
    }

    pub fn stats_of_class(&self, class_id: i32) -> Option<[i32; STATS]> {
        self.classes
            .iter()
            .find(|c| c.class_id == class_id)
            .map(|c| c.stats)
    }
}

fn modifier(
    params: &PcParameter,
    key: &str,
    stat: usize,
    recommended: &[i32; STATS],
) -> Result<f64, String> {
    let value = recommended[stat];
    let found = if stat == STAT_CON {
        params.con_modifier(value)
    } else {
        params.men_modifier(value)
    };
    found.ok_or_else(|| format!("PC_parameter.txt has no bonus for {key} stat {stat} = {value}"))
}

fn table(found: Option<f64>, key: &str, which: &str) -> Result<f64, String> {
    found.ok_or_else(|| format!("PC_parameter.txt has no level 1 {which} for {key}"))
}
