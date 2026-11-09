use aden_proto::game::CharTemplate;
use aden_script::itemdata::{ItemData, Paperdoll};
use aden_script::pc_parameter::PcParameter;
use aden_script::setting::{
    BASE_CLASS_IDS, BASE_CLASS_KEYS, BASE_CLASS_RACES, Point, STATS, Setting,
};
use std::path::Path;

pub const START_LEVEL: i32 = 1;
pub const STAT_CON: usize = 2;
pub const STAT_MEN: usize = 3;
pub const MAX_CHARACTERS: usize = 7;

#[derive(Debug, Clone)]
pub struct ClassCreation {
    pub class_id: i32,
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

        let mut out = Self::default();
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

            out.classes.push(ClassCreation {
                class_id,
                hp,
                mp,
                start_points,
                item_types,
                paperdoll: paperdoll.bytes(),
            });
        }
        Ok(out)
    }

    pub fn of_class(&self, class_id: i32) -> Option<&ClassCreation> {
        self.classes.iter().find(|c| c.class_id == class_id)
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
