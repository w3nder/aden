use std::collections::HashMap;
use std::path::Path;

use crate::text::{Error, read_utf16};

pub const OPERATE_ACTIVE_INSTANT: &str = "A1";

#[derive(Debug, Clone, Default, PartialEq)]
pub struct Effect {
    pub name: String,
    pub args: Vec<String>,
}

impl Effect {
    pub fn number(&self, at: usize) -> Option<f64> {
        self.args.get(at)?.parse().ok()
    }

    /// Os efeitos `i_*` tem o valor como primeiro argumento (`{i_m_attack;12}`), mas os
    /// `p_*` tem um escopo antes dele: `{p_physical_attack;{all};8;per}`. Depois do
    /// parse de chaves os argumentos ficam `["all", "8", "per"]`, ou seja o valor e o
    /// segundo e o tipo de mudanca e o terceiro. Usar `number(0)` num `p_*` pega o
    /// escopo e devolve zero.
    pub fn pump(&self) -> Option<(f64, &str)> {
        let value = self.number(1)?;
        let kind = self.args.get(2)?.as_str();
        Some((value, kind))
    }

    pub fn scope(&self) -> &str {
        self.args.first().map(String::as_str).unwrap_or("")
    }
}

#[derive(Debug, Clone, Default, PartialEq)]
pub struct Skill {
    pub skill_id: i32,
    pub level: i32,
    pub name: String,
    pub operate_type: String,
    pub magic_level: i32,
    pub is_magic: i32,
    pub mp_consume1: i32,
    pub mp_consume2: i32,
    pub hp_consume: i32,
    pub cast_range: i32,
    pub effective_range: i32,
    pub skill_hit_time: f64,
    pub skill_cool_time: f64,
    pub skill_hit_cancel_time: f64,
    pub reuse_delay: f64,
    pub attribute: String,
    pub target_type: String,
    pub affect_scope: String,
    pub affect_range: i32,
    pub affect_limit: [i32; 2],
    pub effect_point: i32,
    pub abnormal_time: i32,
    pub abnormal_level: i32,
    pub abnormal_type: String,
    pub debuff: i32,
    pub effects: Vec<Effect>,
}

impl Skill {
    pub fn is_active(&self) -> bool {
        self.operate_type.starts_with('A')
    }

    pub fn effect(&self, name: &str) -> Option<&Effect> {
        self.effects.iter().find(|e| e.name == name)
    }
}

#[derive(Debug, Clone, Default)]
pub struct SkillData {
    pub by_name: HashMap<String, Skill>,
    pub by_id: HashMap<(i32, i32), Skill>,
}

fn unbracket(value: &str) -> &str {
    value.trim().trim_start_matches('[').trim_end_matches(']')
}

/// `{{i_m_attack;12};{i_hp_drain;30;80}}` vira dois efeitos com seus argumentos. O
/// formato aninha chaves, entao eu ando no texto contando a profundidade em vez de
/// cortar por separador.
fn parse_effects(value: &str) -> Vec<Effect> {
    let mut out = Vec::new();
    let mut depth = 0usize;
    let mut field = String::new();
    let mut fields = Vec::new();
    for ch in value.chars() {
        match ch {
            '{' => {
                depth += 1;
                if depth == 2 {
                    fields.clear();
                    field.clear();
                }
            }
            '}' => {
                if depth == 2 {
                    fields.push(field.trim().to_owned());
                    let mut parts = std::mem::take(&mut fields).into_iter();
                    if let Some(name) = parts.next().filter(|name| !name.is_empty()) {
                        out.push(Effect {
                            name,
                            args: parts.collect(),
                        });
                    }
                    field.clear();
                }
                depth = depth.saturating_sub(1);
            }
            ';' if depth == 2 => {
                fields.push(field.trim().to_owned());
                field.clear();
            }
            _ if depth >= 2 => field.push(ch),
            _ => {}
        }
    }
    out
}

impl SkillData {
    pub fn load(path: &Path) -> Result<Self, Error> {
        let text = read_utf16(path)?;
        Ok(Self::parse(&text))
    }

    pub fn parse(text: &str) -> Self {
        let mut out = Self::default();
        for raw in text.lines() {
            let line = raw.trim();
            if !line.starts_with("skill_begin") {
                continue;
            }
            let mut skill = Skill::default();
            for field in line.split('\t') {
                let field = field.trim();
                let Some((key, value)) = field.split_once('=') else {
                    continue;
                };
                let key = key.trim();
                let value = value.trim();
                match key {
                    "skill_id" => skill.skill_id = value.parse().unwrap_or(0),
                    "level" => skill.level = value.parse().unwrap_or(0),
                    "skill_name" => skill.name = unbracket(value).to_owned(),
                    "operate_type" => skill.operate_type = value.to_owned(),
                    "magic_level" => skill.magic_level = value.parse().unwrap_or(0),
                    "is_magic" => skill.is_magic = value.parse().unwrap_or(0),
                    "mp_consume1" => skill.mp_consume1 = value.parse().unwrap_or(0),
                    "mp_consume2" => skill.mp_consume2 = value.parse().unwrap_or(0),
                    "hp_consume" => skill.hp_consume = value.parse().unwrap_or(0),
                    "cast_range" => skill.cast_range = value.parse().unwrap_or(0),
                    "effective_range" => skill.effective_range = value.parse().unwrap_or(0),
                    "skill_hit_time" => skill.skill_hit_time = value.parse().unwrap_or(0.0),
                    "skill_cool_time" => skill.skill_cool_time = value.parse().unwrap_or(0.0),
                    "skill_hit_cancel_time" => {
                        skill.skill_hit_cancel_time = value.parse().unwrap_or(0.0)
                    }
                    "reuse_delay" => skill.reuse_delay = value.parse().unwrap_or(0.0),
                    "attribute" => skill.attribute = value.to_owned(),
                    "target_type" => skill.target_type = value.to_owned(),
                    "affect_scope" => skill.affect_scope = value.to_owned(),
                    "affect_range" => skill.affect_range = value.parse().unwrap_or_default(),
                    "affect_limit" => {
                        for (field, raw) in skill
                            .affect_limit
                            .iter_mut()
                            .zip(value.trim_matches(['{', '}']).split(';'))
                        {
                            *field = raw.trim().parse().unwrap_or_default();
                        }
                    }
                    "effect_point" => skill.effect_point = value.parse().unwrap_or(0),
                    "abnormal_time" => skill.abnormal_time = value.parse().unwrap_or(0),
                    "abnormal_lv" => skill.abnormal_level = value.parse().unwrap_or(0),
                    "abnormal_type" => skill.abnormal_type = value.to_owned(),
                    "debuff" => skill.debuff = value.parse().unwrap_or(0),
                    "effect" => skill.effects = parse_effects(value),
                    _ => {}
                }
            }
            if skill.skill_id == 0 {
                continue;
            }
            out.by_id
                .insert((skill.skill_id, skill.level), skill.clone());
            out.by_name.insert(skill.name.clone(), skill);
        }
        out
    }

    pub fn of_name(&self, name: &str) -> Option<&Skill> {
        self.by_name.get(name)
    }

    pub fn at(&self, skill_id: i32, level: i32) -> Option<&Skill> {
        self.by_id.get(&(skill_id, level))
    }

    pub fn top_level(&self, skill_id: i32) -> Option<i32> {
        self.by_id
            .keys()
            .filter(|(id, _)| *id == skill_id)
            .map(|(_, level)| *level)
            .max()
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn parses_the_wind_strike_entry() {
        let line = "skill_begin\tskill_name = [s_wind_strike11]\tskill_id = 1177\tlevel = 1\t\
                    operate_type = A1\tmagic_level = 1\teffect = {{i_m_attack;12}}\tis_magic = 1\t\
                    mp_consume1 = 2\tmp_consume2 = 7\tcast_range = 600\teffective_range = 1100\t\
                    skill_hit_time = 4\treuse_delay = 6\ttarget_type = enemy\tskill_end";
        let data = SkillData::parse(line);
        let skill = data.of_name("s_wind_strike11").expect("skill");
        assert_eq!(skill.skill_id, 1177);
        assert_eq!(skill.mp_consume2, 7);
        assert_eq!(skill.cast_range, 600);
        assert!(skill.is_active());
        let effect = skill.effect("i_m_attack").expect("effect");
        assert_eq!(effect.number(0), Some(12.0));
    }

    #[test]
    fn splits_several_effects() {
        let effects = parse_effects("{{i_m_attack;12};{i_hp_drain;30;80}}");
        assert_eq!(effects.len(), 2);
        assert_eq!(effects[1].name, "i_hp_drain");
        assert_eq!(effects[1].args, vec!["30", "80"]);
    }
}

#[cfg(test)]
mod buff_tests {
    use super::*;

    /// `s_might1`: skill 1068, operate_type A2, `{{p_physical_attack;{all};8;per}}`,
    /// abnormal_time 7400 segundos, abnormal_type pa_up.
    #[test]
    fn a_buff_effect_has_the_scope_before_the_value() {
        let line = "skill_begin\tskill_name = [s_might1]\tskill_id = 1068\tlevel = 1\t\
                    operate_type = A2\teffect = {{p_physical_attack;{all};8;per}}\t\
                    abnormal_time = 7400\tabnormal_lv = 1\tabnormal_type = pa_up\t\
                    debuff = 0\tskill_end";
        let data = SkillData::parse(line);
        let skill = data.of_name("s_might1").expect("skill");
        assert_eq!(skill.abnormal_time, 7400);
        assert_eq!(skill.abnormal_type, "pa_up");
        assert_eq!(skill.debuff, 0);
        let effect = skill.effect("p_physical_attack").expect("effect");
        assert_eq!(effect.scope(), "all");
        assert_eq!(effect.pump(), Some((8.0, "per")));
        // O engano que isso evita: number(0) le o escopo, nao o valor.
        assert_eq!(effect.number(0), None);
    }
}
