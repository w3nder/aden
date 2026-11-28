use aden_game::stats::{Attributes, Bonus, Equipped, OrgParam, SLOT_COUNT};
use aden_proto::game::CharTemplate;
use aden_script::ai::AiScript;
use aden_script::dataset::{DATA_FILES, DataSet, FString};
use aden_script::itemdata::{ItemData, Paperdoll};
use aden_script::nasc;
use aden_script::npcdata::NpcData;
use aden_script::npcpos::NpcPos;
use aden_script::pc_parameter::{BODY_KINDS, BaseCombat, CollisionBox, PcParameter, SPEEDS};
use aden_script::setting::{
    BASE_CLASS_IDS, BASE_CLASS_KEYS, BASE_CLASS_RACES, Point, STATS, Setting, WIRE_STAT_ORDER,
};
use std::path::Path;

pub const START_LEVEL: i32 = 1;
pub const STAT_INT: usize = 0;
pub const STAT_STR: usize = 1;
pub const STAT_CON: usize = 2;
pub const STAT_MEN: usize = 3;
pub const STAT_DEX: usize = 4;
pub const STAT_WIT: usize = 5;
pub const MAX_CHARACTERS: usize = 7;

pub(crate) struct ElementalAttributes {
    weapon: i32,
    attack: Vec<i32>,
    pub(crate) defence: [f64; aden_game::magic::ATTRIBUTE_TABLE_LEN],
}

impl ElementalAttributes {
    pub(crate) fn against(&self, target: &Self, skill_attribute: i32) -> f64 {
        aden_game::magic::resist_of(&target.defence, self.weapon)
            * aden_game::magic::attribute_factor(&target.defence, &self.attack, skill_attribute)
    }
}

#[derive(Debug, Clone)]
pub struct ClassCreation {
    pub kind: &'static str,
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
    pub setting: Setting,
    pub classes: Vec<ClassCreation>,
    pub templates: Vec<CharTemplate>,
    pub npcs: NpcData,
    pub spawns: NpcPos,
    pub items: ItemData,
    pub params: PcParameter,
    pub ai: AiScript,
    pub html_dir: std::path::PathBuf,
    pub data: DataSet,
    pub fstring: FString,
    pub ai_vm: nasc::Script,
    pub quest_items: std::collections::HashMap<i32, Vec<i32>>,
    pub categories: std::collections::HashMap<i64, std::collections::HashSet<i64>>,
    /// Todo o `[nome] = id` do manual_pch.txt: ids de classe para as secoes do
    /// skillacquire e ids de atributo para o `attribute = attr_wind` do skilldata.
    pub names: std::collections::HashMap<String, i32>,
    pub skills: aden_script::SkillData,
    pub acquire: aden_script::SkillAcquire,
    pub makers: crate::makers::Makers,
    pub spawn_points: aden_game::spawn::SpawnPoints,
    pub geo: Option<std::sync::Arc<aden_game::geo::Geo>>,
    pub paths: Option<std::sync::Arc<aden_game::path::PathNodes>>,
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
        let skills = aden_script::SkillData::load(&script_dir.join("skilldata.txt"))
            .map_err(|e| e.to_string())?;
        let class_ids = class_name_table(script_dir)?;
        let acquire = aden_script::SkillAcquire::load(
            &script_dir.join("skillacquire.txt"),
            &class_ids,
            &skills,
        )
        .map_err(|e| e.to_string())?;
        log::info!(
            "skilldata: {} skill(s); skillacquire: {} classe(s), {} secao(oes) sem id de classe{}",
            skills.by_id.len(),
            acquire.by_class.len(),
            acquire.unknown_sections.len(),
            if acquire.unknown_skills.is_empty() {
                String::new()
            } else {
                format!(
                    ", {} nome(s) de skill nao resolvido(s)",
                    acquire.unknown_skills.len()
                )
            }
        );

        let mut out = Self {
            items: items.clone(),
            params: params.clone(),
            ..Self::default()
        };
        let path = script_dir.join("quest_pch2.txt");
        if path.exists() {
            let text = aden_script::text::read_text(&path).map_err(|e| e.to_string())?;
            let table =
                aden_script::VarTable::parse("quest_pch2.txt", &text).map_err(|e| e.to_string())?;
            for (id, values) in table.rows {
                let id = i32::try_from(id).map_err(|e| e.to_string())?;
                let classes = values
                    .into_iter()
                    .map(i32::try_from)
                    .collect::<Result<Vec<_>, _>>()
                    .map_err(|e| e.to_string())?;
                out.quest_items.insert(id, classes);
            }
        }
        out.npcs = npcs;
        out.spawns = spawns;
        out.skills = skills;
        out.acquire = acquire;
        out.names = class_ids;
        out.html_dir = script_dir
            .parent()
            .map(|p| p.join("html"))
            .unwrap_or_else(|| script_dir.join("html"));
        let started = std::time::Instant::now();
        out.data = DataSet::load(script_dir, &DATA_FILES).map_err(|e| e.to_string())?;
        for (name, file) in &out.data.files {
            let kinds: Vec<String> = file
                .by_kind
                .iter()
                .map(|(kind, n)| format!("{kind}={n}"))
                .collect();
            log::info!(
                "{name}: {} registro(s) [{}]{}",
                file.entries.len(),
                kinds.join(" "),
                if file.unparsed_lines > 0 {
                    format!(", {} linha(s) nao reconhecida(s)", file.unparsed_lines)
                } else {
                    String::new()
                }
            );
        }
        let fstring_path = script_dir.join("fstring.txt");
        if fstring_path.exists() {
            out.fstring = FString::load(&fstring_path).map_err(|e| e.to_string())?;
        }
        log::info!(
            "{} registro(s) de script e {} fstring(s) em {:.1}s",
            out.data.total(),
            out.fstring.by_id.len(),
            started.elapsed().as_secs_f64()
        );

        let geo_dir = script_dir
            .parent()
            .map(|p| p.join("geo").join("GeoData"))
            .unwrap_or_else(|| script_dir.join("GeoData"));
        if geo_dir.join("geo_index.txt").exists() {
            match aden_game::geo::Geo::open(&geo_dir) {
                Ok(geo) => {
                    log::info!(
                        "geodata: {} zona(s) no geo_index.txt de {}",
                        geo.known_zones(),
                        geo_dir.display()
                    );
                    out.geo = Some(std::sync::Arc::new(geo));
                }
                Err(e) => log::warn!("geodata: {e}"),
            }
            if geo_dir.join("pathnode.idx").exists() {
                let started = std::time::Instant::now();
                match aden_game::path::PathNodes::open(&geo_dir) {
                    Ok(paths) => {
                        log::info!(
                            "pathnode: {} nos em {} zonas, indice lido em {:.1}s",
                            paths.max_index(),
                            paths.zones(),
                            started.elapsed().as_secs_f64()
                        );
                        out.paths = Some(std::sync::Arc::new(paths));
                    }
                    Err(e) => log::warn!("pathnode: {e}"),
                }
            } else {
                log::warn!("pathnode: sem pathnode.idx, sem desvio de obstaculo");
            }
        } else {
            log::warn!(
                "geodata: {} nao existe, movimento em linha reta",
                geo_dir.join("geo_index.txt").display()
            );
        }

        let ai_obj = script_dir.join("ai.obj");
        if ai_obj.exists() {
            let started = std::time::Instant::now();
            out.ai = AiScript::load(&ai_obj).map_err(|e| e.to_string())?;
            log::info!(
                "ai.obj: {} classe(s) em {:.1}s",
                out.ai.classes.len(),
                started.elapsed().as_secs_f64()
            );
            let started = std::time::Instant::now();
            let text = aden_script::text::read_utf16(&ai_obj).map_err(|e| e.to_string())?;
            let lines = text.split(['\n', '\0']).map(str::to_owned);
            let mut wanted: Vec<&str> = nasc::DIALOGUE_EVENTS.to_vec();
            wanted.extend_from_slice(&nasc::COMBAT_EVENTS);
            wanted.extend([
                "TIMER_FIRED_EX",
                "TIMER_FIRED",
                "SPELLED",
                "CLAN_SPELLED",
                "PARTY_ATTACKED",
                "PARTY_SPELLED",
                "PARTY_DIED",
                "NO_DESIRE",
                "MOVE_TO_FINISHED",
                "ON_START",
                "ON_NPC_CREATED",
                "ON_NPC_DELETED",
                "ON_DB_NPC_INFO",
                "ON_TIMER",
                "ON_SCRIPT_EVENT",
                "ATTACK_FINISHED",
            ]);
            out.ai_vm =
                nasc::Script::parse_events(lines, Some(&wanted)).map_err(|e| e.to_string())?;
            let tables = aden_script::npcdata::ParameterBindingReport::load_tables(script_dir)
                .map_err(|e| e.to_string())?;
            if let Some(file) = out.data.files.get("categorydata.txt") {
                for entry in file.of_kind("category_define") {
                    let Some(id) = tables.last().and_then(|table| table.id(&entry.name)) else {
                        return Err(format!("unknown category {}", entry.name));
                    };
                    let members = out.categories.entry(id).or_default();
                    for member in entry.list("category") {
                        let name = member.strip_prefix('@').unwrap_or(&member);
                        if let Some(class) = tables.iter().find_map(|table| table.id(name)) {
                            members.insert(class);
                        } else {
                            log::warn!("unresolved member {name} in category {}", entry.name);
                        }
                    }
                }
            }
            let mut bindings = out.npcs.bind_ai_parameters(&out.ai_vm, &tables);
            out.spawns
                .bind_ai_parameters(&out.ai_vm, &out.npcs, &tables, &mut bindings);
            for name in bindings.unknown_constants {
                log::warn!("Undefined AI constant {name} resolved to -1");
            }
            let rejected = bindings.rejected;
            if !rejected.is_empty() {
                log::warn!(
                    "AI parameter binding rejected {} assignments across {} class and parameter pairs",
                    rejected.values().sum::<usize>(),
                    rejected.len()
                );
                for ((class, name), count) in rejected {
                    log::debug!("AI class {class} rejects parameter {name} on {count} assignments");
                }
            }
            let ops: usize = out
                .ai_vm
                .classes
                .values()
                .map(|c| c.handlers.values().map(|h| h.ops.len()).sum::<usize>())
                .sum();
            log::info!(
                "maquina do NASC: {} classe(s), {ops} instrucao(oes) de dialogo e combate, {} campo(s) de evento, em {:.1}s",
                out.ai_vm.classes.len(),
                out.ai_vm
                    .event_fields
                    .values()
                    .map(|fields| fields.len())
                    .sum::<usize>(),
                started.elapsed().as_secs_f64()
            );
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
            let hp = modifier(&params, key, STAT_CON, recommended)?
                * table(params.hp_at(class_id, START_LEVEL), key, "hp")?;
            let mp = modifier(&params, key, STAT_MEN, recommended)?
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
                kind,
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
        out.setting = setting;
        Ok(out)
    }

    pub fn of_class(&self, class_id: i32) -> Option<&ClassCreation> {
        self.classes.iter().find(|c| c.class_id == class_id)
    }

    pub fn player_template(&self, class_id: i32) -> Option<&ClassCreation> {
        self.of_class(aden_script::setting::base_class_id(class_id)?)
    }

    pub fn stats_of_class(&self, class_id: i32) -> Option<[i32; STATS]> {
        self.player_template(class_id).map(|c| c.stats)
    }

    pub fn npc_bonus(&self, npc: &aden_script::npcdata::Npc) -> Bonus {
        let stats = [
            npc.intellect,
            npc.strength,
            npc.constitution,
            npc.mentality,
            npc.dexterity,
            npc.wit,
        ];
        self.bonus_of(npc.level, &stats)
    }

    pub fn npc_combat(&self, npc: &aden_script::npcdata::Npc) -> aden_game::stats::Stats {
        use aden_game::{buff, stats};
        let bonus = self.npc_bonus(npc);
        let mut modifiers = stats::Modifiers {
            base_hit_modify: npc.physical_hit_modify,
            base_avoid_modify: npc.physical_avoid_modify,
            ..Default::default()
        };
        for effect in self
            .npc_passive_effects(npc)
            .filter(|effect| {
                matches!(
                    effect.name.as_str(),
                    "p_critical_rate"
                        | "p_critical_damage"
                        | "p_critical_rate_position_bonus"
                        | "p_critical_damage_position"
                        | "p_shield_defence_rate"
                        | "p_physical_shield_defence"
                        | "p_physical_shield_defence_angle_all"
                ) || effect.scope() == "all"
                    && matches!(
                        effect.name.as_str(),
                        "p_physical_defence"
                            | "p_magical_defence"
                            | "p_physical_attack"
                            | "p_magical_attack"
                            | "p_attack_speed"
                            | "p_hit"
                            | "p_avoid"
                    )
            })
            .filter_map(buff::Effect::from_skill_effect)
        {
            effect.apply_skill_modifier(&mut modifiers);
        }
        Attributes {
            level: npc.level,
            stats: [
                npc.intellect,
                npc.strength,
                npc.constitution,
                npc.mentality,
                npc.dexterity,
                npc.wit,
            ],
            bonus,
            org: OrgParam {
                shield_defend: f64::from(npc.shield_defense),
                shield_rate: f64::from(npc.shield_defense_rate),
                base_p_attack: npc.base_physical_attack as i32,
                base_m_attack: npc.base_magic_attack as i32,
                p_defend: npc.base_defend as i32,
                m_defend: npc.base_magic_defend as i32,
                p_critical: f64::from(npc.base_critical),
                attack_speed: npc.attack_speed,
                ..Default::default()
            },
            modifiers,
            ..Default::default()
        }
        .compute()
    }

    pub fn npc_speed(&self, npc: &aden_script::npcdata::Npc, running: bool) -> f64 {
        let dexterity = self.npc_bonus(npc).dexterity;
        let base = if running {
            npc.run_speed
        } else {
            npc.walk_speed
        };
        aden_game::movement::speed(
            dexterity,
            f64::from(base),
            0,
            &aden_game::movement::SpeedMod::default(),
        )
    }

    pub fn bonus_of(&self, level: i32, stats: &[i32; STATS]) -> Bonus {
        let p = &self.params;
        let pick = |table: &[f64], value: i32| {
            usize::try_from(value)
                .ok()
                .and_then(|i| table.get(i).copied())
                .unwrap_or(1.0)
        };
        Bonus {
            level: pick(&p.level_bonus, level),
            strength: pick(&p.str_bonus, stats[STAT_STR]),
            intellect: pick(&p.int_bonus, stats[STAT_INT]),
            constitution: pick(&p.con_bonus, stats[STAT_CON]),
            mentality: pick(&p.men_bonus, stats[STAT_MEN]),
            dexterity: pick(&p.dex_bonus, stats[STAT_DEX]),
            wit: pick(&p.wit_bonus, stats[STAT_WIT]),
        }
    }

    pub fn armor_type_of(&self, slots: &[i32]) -> i32 {
        use aden_script::itemdata::{SLOT_CHEST, SLOT_LEGS, SLOT_ONE_PIECE};
        let item = |slot: usize| slots.get(slot).and_then(|id| self.items.of_type(*id));
        let Some(chest) = item(SLOT_CHEST) else {
            return 0;
        };
        if chest.slot_bits & (1 << SLOT_ONE_PIECE) != 0
            || item(SLOT_LEGS).is_some_and(|legs| legs.armor_type == chest.armor_type)
        {
            chest.armor_type
        } else {
            0
        }
    }

    pub fn equipped_of(&self, slots: &[i32]) -> [Option<Equipped>; SLOT_COUNT] {
        let mut out = [None; SLOT_COUNT];
        for (place, item_type) in out.iter_mut().zip(slots) {
            if *item_type <= 0 {
                continue;
            }
            let Some(item) = self.items.of_type(*item_type) else {
                continue;
            };
            *place = Some(Equipped {
                kind: item.kind,
                grade: item.crystal_type,
                hit_modify: item.hit_modify,
                avoid_modify: item.avoid_modify,
            });
        }
        out
    }

    fn org_of(&self, class_id: i32, sex: i32, slots: &[i32; 16], enchants: &[i32; 16]) -> OrgParam {
        use aden_game::stats::{enchant_attack, enchant_defence};
        use aden_script::itemdata::*;
        let base = self
            .player_template(class_id)
            .map(|k| k.combat[usize::from(sex != 0)])
            .unwrap_or_default();
        let mut org = OrgParam {
            base_p_attack: base.physical_attack,
            base_m_attack: base.magic_attack,
            p_defend: base.defend.iter().sum(),
            m_defend: base.magic_defend.iter().sum(),
            p_critical: f64::from(base.critical),
            attack_speed: base.attack_speed,
            ..OrgParam::default()
        };
        let armour_slots = [
            SLOT_CHEST,
            SLOT_LEGS,
            SLOT_HEAD,
            SLOT_FEET,
            SLOT_GLOVES,
            SLOT_UNDERWEAR,
            SLOT_BACK,
        ];
        let jewel_slots = [
            SLOT_RIGHT_EAR,
            SLOT_LEFT_EAR,
            SLOT_RIGHT_FINGER,
            SLOT_LEFT_FINGER,
            SLOT_NECK,
        ];
        for (slot, &id) in slots.iter().enumerate() {
            let Some(item) = self.items.of_type(id) else {
                continue;
            };
            let enchant = enchants[slot];
            let defence_bonus = enchant_defence(item.crystal_type, enchant);
            match item.kind {
                IT_WEAPON
                    if slot == SLOT_RIGHT_HAND
                        || slot == SLOT_BOTH_HAND && slots[SLOT_RIGHT_HAND] <= 0 =>
                {
                    let (physical, magical) = enchant_attack(&item, enchant);
                    org.p_attack = (item.physical_damage as i32).saturating_add(physical);
                    org.m_attack = (item.magical_damage as i32).saturating_add(magical);
                    org.attack_speed = item.attack_speed;
                    org.p_critical = f64::from(item.critical);
                }
                IT_ARMOR => {
                    if let Some(index) = armour_slots.iter().position(|&s| s == slot) {
                        org.p_defend -= base.defend[index];
                    }
                    if slot == SLOT_CHEST
                        && item.slot_bits & (1 << SLOT_ONE_PIECE) != 0
                        && slots[SLOT_LEGS] <= 0
                    {
                        org.p_defend -= base.defend[1];
                    }
                    if item.physical_defense as i32 != 0 {
                        org.p_defend = org.p_defend.saturating_add(
                            (item.physical_defense as i32).saturating_add(defence_bonus),
                        );
                    }
                    if slot == SLOT_LEFT_HAND {
                        org.shield_defend =
                            f64::from(item.shield_defense) + f64::from(defence_bonus);
                        org.shield_rate = f64::from(item.shield_defense_rate);
                    }
                }
                IT_ACCESSARY => {
                    if let Some(index) = jewel_slots.iter().position(|&s| s == slot) {
                        org.m_defend -= base.magic_defend[index];
                    }
                    org.m_defend = org.m_defend.saturating_add(
                        (item.magical_defense as i32).saturating_add(defence_bonus),
                    );
                }
                _ => {}
            }
        }
        org
    }

    pub fn html(&self, page: &str) -> Option<String> {
        let name = page.trim();
        if name.is_empty() || name.contains("..") || name.contains('/') || name.contains('\\') {
            log::warn!("pagina recusada: {page:?}");
            return None;
        }
        let path = self.html_dir.join(name);
        match aden_script::text::read_utf16(&path) {
            Ok(text) => Some(text.trim_start_matches('\u{feff}').to_owned()),
            Err(e) => {
                log::warn!("{} nao abriu: {e}", path.display());
                None
            }
        }
    }

    pub fn greeting_of(&self, npc_name: &str, definition: usize) -> Option<String> {
        let npc = self.npcs.get(npc_name)?;
        let (class, values) = self.spawns.ai_for(definition, npc);
        let strings = values
            .iter()
            .filter_map(|(name, value)| match value {
                nasc::Value::Text(text) => Some((name.clone(), text.clone())),
                _ => None,
            })
            .collect::<Vec<_>>();
        let page = self.ai.greeting(class, &strings)?;
        self.html(&page)
    }

    pub fn attributes_of(
        &self,
        class_id: i32,
        sex: i32,
        level: i32,
        stats: &[i32; STATS],
        slots: &[i32; 16],
        enchants: &[i32; 16],
    ) -> Attributes {
        Attributes {
            level,
            stats: *stats,
            org: self.org_of(class_id, sex, slots, enchants),
            bonus: self.bonus_of(level, stats),
            equipment: self.equipped_of(slots),
            ..Attributes::default()
        }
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

/// manual_pch.txt e o mapa oficial de nome de classe para id: `[mage] = 10`,
/// `[fighter] = 0`, `[archmage] = 94`. E dele que sai a chave das secoes de
/// SkillAcquire.txt.
fn class_name_table(script_dir: &Path) -> Result<std::collections::HashMap<String, i32>, String> {
    let path = script_dir.join("manual_pch.txt");
    let text = aden_script::read_utf16(&path).map_err(|e| e.to_string())?;
    let mut out = std::collections::HashMap::new();
    for line in text.lines() {
        let line = line.trim_start_matches('\u{feff}').trim();
        let Some(rest) = line.strip_prefix('[') else {
            continue;
        };
        let Some((name, tail)) = rest.split_once(']') else {
            continue;
        };
        let Some((_, value)) = tail.split_once('=') else {
            continue;
        };
        if let Ok(id) = value.trim().parse::<i32>() {
            out.insert(name.trim().to_owned(), id);
        }
    }
    if out.is_empty() {
        return Err(format!("{}: nenhum nome de classe", path.display()));
    }
    Ok(out)
}

impl Creation {
    fn npc_passive_effects<'a>(
        &'a self,
        npc: &'a aden_script::npcdata::Npc,
    ) -> impl Iterator<Item = &'a aden_script::skilldata::Effect> {
        npc.skill_list
            .iter()
            .filter_map(|name| self.skills.of_name(name))
            .filter(|skill| skill.operate_type == "P")
            .flat_map(|skill| &skill.effects)
    }

    pub(crate) fn npc_elements(&self, npc: &aden_script::npcdata::Npc) -> ElementalAttributes {
        self.elements(&npc.base_attack_type, self.npc_passive_effects(npc))
    }

    pub(crate) fn elements<'a>(
        &self,
        weapon_type: &str,
        effects: impl Iterator<Item = &'a aden_script::skilldata::Effect>,
    ) -> ElementalAttributes {
        let weapon = match weapon_type {
            "sword" => 1,
            "blunt" => 2,
            "dagger" => 3,
            "pole" => 4,
            "fist" => 5,
            "bow" => 6,
            "etc" => 7,
            "dual" => 27,
            "dualfist" => 28,
            _ => 0,
        };
        let mut attributes = ElementalAttributes {
            weapon,
            attack: Vec::new(),
            defence: [1.0; aden_game::magic::ATTRIBUTE_TABLE_LEN],
        };
        for effect in effects {
            match effect.name.as_str() {
                "p_defence_attribute" => {
                    let index = self.attribute_id(effect.scope());
                    if index > 0
                        && let Some(value) = attributes.defence.get_mut(index as usize)
                        && let Some(percent) = effect.number(1)
                    {
                        *value *= (100.0 + percent) / 100.0;
                    }
                }
                "p_attack_attribute" => {
                    let index = self.attribute_id(effect.scope());
                    if index >= 8 && !attributes.attack.contains(&index) {
                        attributes.attack.push(index);
                    }
                }
                _ => {}
            }
        }
        attributes.attack.sort_unstable();
        attributes
    }

    pub fn attribute_id(&self, name: &str) -> i32 {
        self.names
            .get(name)
            .copied()
            .unwrap_or(aden_game::magic::ATTRIBUTE_NONE)
    }
}
