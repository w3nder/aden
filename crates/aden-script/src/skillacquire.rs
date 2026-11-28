use std::collections::HashMap;
use std::path::Path;

use crate::skilldata::SkillData;
use crate::text::{Error, read_utf16};

/// Uma linha `skill_begin ... skill_end` de SkillAcquire.txt. No binario a entrada tem
/// skill_id em +0x00, nivel em +0x04, get_lv em +0x10 e auto_get em +0x5d.
#[derive(Debug, Clone, Default, PartialEq)]
pub struct Acquire {
    pub skill_name: String,
    pub skill_id: i32,
    pub skill_level: i32,
    pub get_lv: i32,
    pub lv_up_sp: i64,
    pub item_needed: Vec<(String, i32)>,
    pub auto_get: bool,
}

#[derive(Debug, Clone, Default)]
pub struct SkillAcquire {
    pub by_class: HashMap<i32, Vec<Acquire>>,
    pub by_section: HashMap<String, Vec<Acquire>>,
    pub includes: HashMap<String, Vec<String>>,
    pub unknown_skills: Vec<String>,
    pub unknown_sections: Vec<String>,
}

/// SkillAcquire.txt e manual_pch.txt divergem na grafia de duas secoes. Sem a ponte a
/// cadeia de include quebraria em abyss_walker e wind_rider, que herdam dessas duas.
/// `fishing` nao e classe: e outro tipo de lista, o argumento de
/// User::SendSkillAcquireList(int type).
fn pch_name(section: &str) -> &str {
    match section {
        "assasin" => "assassin",
        "plain_walker" => "plains_walker",
        other => other,
    }
}

fn unbracket(value: &str) -> &str {
    value.trim().trim_start_matches('[').trim_end_matches(']')
}

impl SkillAcquire {
    pub fn load(
        path: &Path,
        classes: &HashMap<String, i32>,
        skills: &SkillData,
    ) -> Result<Self, Error> {
        let text = read_utf16(path)?;
        Ok(Self::parse(&text, classes, skills))
    }

    pub fn parse(text: &str, classes: &HashMap<String, i32>, skills: &SkillData) -> Self {
        let mut out = Self::default();
        let mut current = String::new();
        for raw in text.lines() {
            let line = raw.trim_start_matches('\u{feff}').trim();
            if line.is_empty() {
                continue;
            }
            if !line.starts_with("skill_begin") {
                let head = line.split('\t').next().unwrap_or(line).trim();
                if let Some(parent) = head.strip_prefix("include_") {
                    if !current.is_empty() {
                        out.includes
                            .entry(current.clone())
                            .or_default()
                            .push(parent.to_owned());
                    }
                } else if let Some(section) = head.strip_suffix("_begin") {
                    if !section.contains(char::is_whitespace) {
                        current = section.to_owned();
                        out.by_section.entry(current.clone()).or_default();
                    }
                } else if head.ends_with("_end") {
                    current.clear();
                }
                continue;
            }
            if current.is_empty() {
                continue;
            }
            let mut entry = Acquire::default();
            for field in line.split('\t') {
                let Some((key, value)) = field.trim().split_once('=') else {
                    continue;
                };
                let value = value.trim();
                match key.trim() {
                    "skill_name" => entry.skill_name = unbracket(value).to_owned(),
                    "get_lv" => entry.get_lv = value.parse().unwrap_or(0),
                    "lv_up_sp" => entry.lv_up_sp = value.parse().unwrap_or(0),
                    "item_needed" => {
                        entry.item_needed = value
                            .trim_start_matches('{')
                            .trim_end_matches('}')
                            .split("};{")
                            .filter_map(|pair| {
                                let (item, count) = pair.split_once(';')?;
                                Some((unbracket(item).to_owned(), count.parse().ok()?))
                            })
                            .collect();
                    }
                    "auto_get" => entry.auto_get = value == "true",
                    _ => {}
                }
            }
            if entry.skill_name.is_empty() {
                continue;
            }
            match skills.of_name(&entry.skill_name) {
                Some(skill) => {
                    entry.skill_id = skill.skill_id;
                    entry.skill_level = skill.level;
                }
                None => {
                    out.unknown_skills.push(entry.skill_name.clone());
                    continue;
                }
            }
            out.by_section
                .entry(current.clone())
                .or_default()
                .push(entry);
        }
        out.flatten(classes);
        out
    }

    /// Cada secao pode comecar com `include_<classe>`, e essa e a cadeia de classes do
    /// jogo: warrior inclui fighter, warlord inclui warrior, dreadnought inclui warlord.
    /// A lista achatada de uma classe e a dos pais mais a propria, que e o que o motor
    /// monta no load (a tabela por classe que CCreature::EnterWorld indexa por
    /// class_id * 32).
    fn flatten(&mut self, classes: &HashMap<String, i32>) {
        let names: Vec<String> = self.by_section.keys().cloned().collect();
        for name in &names {
            let mut seen = Vec::new();
            let merged = self.merge(name, &mut seen);
            match classes.get(pch_name(name)) {
                Some(class_id) => {
                    self.by_class.insert(*class_id, merged);
                }
                None => self.unknown_sections.push(name.clone()),
            }
        }
        self.unknown_sections.sort();
        self.unknown_sections.dedup();
    }

    fn merge(&self, name: &str, seen: &mut Vec<String>) -> Vec<Acquire> {
        if seen.iter().any(|s| s == name) {
            return Vec::new();
        }
        seen.push(name.to_owned());
        let mut out = Vec::new();
        for parent in self.includes.get(name).into_iter().flatten() {
            out.extend(self.merge(parent, seen));
        }
        if let Some(own) = self.by_section.get(name) {
            out.extend(own.iter().cloned());
        }
        out
    }

    pub fn available(
        &self,
        class: i32,
        kind: i32,
        level: i32,
        learned: &[(i32, i32)],
    ) -> (Vec<(&Acquire, i32)>, Option<i32>) {
        let entries = match kind {
            0 => self.by_class.get(&class),
            1 => self.by_section.get("fishing"),
            _ => None,
        }
        .map_or(&[][..], Vec::as_slice);
        let known: HashMap<_, _> = learned.iter().copied().collect();
        let mut first = HashMap::<i32, i32>::new();
        let mut maximum = HashMap::<i32, i32>::new();
        let mut future = None;
        for skill in entries {
            let rank = first.entry(skill.skill_id).or_insert(skill.skill_level);
            *rank = (*rank).min(skill.skill_level);
            if skill.get_lv <= level {
                let rank = maximum.entry(skill.skill_id).or_insert(skill.skill_level);
                *rank = (*rank).max(skill.skill_level);
            } else if !skill.auto_get {
                future = Some(future.map_or(skill.get_lv, |v: i32| v.min(skill.get_lv)));
            }
        }
        let mut offers = std::collections::BTreeMap::new();
        for skill in entries.iter().filter(|skill| skill.get_lv <= level) {
            let next = known
                .get(&skill.skill_id)
                .map_or(first[&skill.skill_id], |rank| rank.saturating_add(1));
            if skill.skill_level == next {
                offers.insert(skill.skill_id, (skill, maximum[&skill.skill_id]));
            }
        }
        (offers.into_values().collect(), future)
    }

    pub fn level_loss_changes(
        &self,
        class_id: i32,
        level: i32,
        acquired: impl IntoIterator<Item = (i32, i32)>,
    ) -> Vec<(i32, Option<i32>)> {
        let mut acquired: HashMap<_, _> = acquired.into_iter().collect();
        let mut changes = Vec::new();
        for entry in self.by_class.get(&class_id).into_iter().flatten() {
            if entry.auto_get || entry.get_lv <= level.saturating_add(10) {
                continue;
            }
            let Some(&current) = acquired.get(&entry.skill_id) else {
                continue;
            };
            if entry.skill_level == 1 {
                acquired.remove(&entry.skill_id);
                changes.push((entry.skill_id, None));
            } else if entry.skill_level == current {
                let reduced = current - 1;
                acquired.insert(entry.skill_id, reduced);
                changes.push((entry.skill_id, Some(reduced)));
            }
        }
        changes
    }

    /// A regra de CCreature::EnterWorld 0x518e4e..0x518f21 e de CCreature::LevelUp: para
    /// cada entrada da lista da classe, concede quando auto_get esta ligado e get_lv nao
    /// passa do nivel. O servidor oficial concede so em memoria, sem gravar no banco, e
    /// recalcula no EnterWorld e no LevelUp. Quando a mesma skill aparece em varios
    /// niveis, fica o maior nivel permitido.
    pub fn auto_granted(&self, class_id: i32, level: i32) -> Vec<(i32, i32)> {
        let mut best: HashMap<i32, i32> = HashMap::new();
        for entry in self.by_class.get(&class_id).into_iter().flatten() {
            if !entry.auto_get || entry.get_lv > level {
                continue;
            }
            let slot = best.entry(entry.skill_id).or_insert(entry.skill_level);
            if entry.skill_level > *slot {
                *slot = entry.skill_level;
            }
        }
        let mut out: Vec<(i32, i32)> = best.into_iter().collect();
        out.sort_unstable();
        out
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn level_loss_uses_the_ten_level_window_and_exact_acquired_rank() {
        let tree = SkillAcquire {
            by_class: HashMap::from([(
                10,
                vec![
                    Acquire {
                        skill_id: 1,
                        skill_level: 1,
                        get_lv: 21,
                        ..Acquire::default()
                    },
                    Acquire {
                        skill_id: 2,
                        skill_level: 3,
                        get_lv: 22,
                        ..Acquire::default()
                    },
                    Acquire {
                        skill_id: 3,
                        skill_level: 2,
                        get_lv: 20,
                        ..Acquire::default()
                    },
                    Acquire {
                        skill_id: 4,
                        skill_level: 2,
                        get_lv: 30,
                        ..Acquire::default()
                    },
                ],
            )]),
            ..SkillAcquire::default()
        };
        assert_eq!(
            tree.level_loss_changes(10, 10, [(1, 2), (2, 3), (3, 2), (4, 3)]),
            [(1, None), (2, Some(2))]
        );
    }

    fn fixture() -> (HashMap<String, i32>, SkillData) {
        let skills = SkillData::parse(
            "skill_begin\tskill_name = [s_wind_strike11]\tskill_id = 1177\tlevel = 1\tskill_end\n\
             skill_begin\tskill_name = [s_return1]\tskill_id = 1050\tlevel = 1\tskill_end",
        );
        let classes = HashMap::from([("mage".to_owned(), 10)]);
        (classes, skills)
    }

    #[test]
    fn grants_only_auto_get_at_or_below_the_level() {
        let (classes, skills) = fixture();
        let text = "mage_begin\n\
            skill_begin\tskill_name = [s_wind_strike11]\tget_lv = 1\tauto_get = true\tskill_end\n\
            skill_begin\tskill_name = [s_return1]\tget_lv = 40\tauto_get = true\tskill_end\n";
        let acquire = SkillAcquire::parse(text, &classes, &skills);
        assert_eq!(acquire.auto_granted(10, 8), vec![(1177, 1)]);
        assert_eq!(acquire.auto_granted(10, 40), vec![(1050, 1), (1177, 1)]);
    }

    #[test]
    fn skips_entries_that_are_not_auto_get() {
        let (classes, skills) = fixture();
        let text = "mage_begin\n\
            skill_begin\tskill_name = [s_wind_strike11]\tget_lv = 1\tauto_get = false\tskill_end\n";
        let acquire = SkillAcquire::parse(text, &classes, &skills);
        assert!(acquire.auto_granted(10, 80).is_empty());
    }

    #[test]
    fn a_section_without_a_class_id_is_reported_not_misfiled() {
        let (classes, skills) = fixture();
        let text = "archmage_begin\n\
            skill_begin\tskill_name = [s_wind_strike11]\tget_lv = 1\tauto_get = true\tskill_end\n";
        let acquire = SkillAcquire::parse(text, &classes, &skills);
        assert!(acquire.by_class.is_empty());
        assert_eq!(acquire.unknown_sections, vec!["archmage".to_owned()]);
    }

    #[test]
    fn include_brings_the_parent_list_in_first() {
        let skills = SkillData::parse(
            "skill_begin\tskill_name = [s_wind_strike11]\tskill_id = 1177\tlevel = 1\tskill_end\n\
             skill_begin\tskill_name = [s_return1]\tskill_id = 1050\tlevel = 1\tskill_end",
        );
        let classes = HashMap::from([("mage".to_owned(), 10), ("wizard".to_owned(), 11)]);
        let text = "mage_begin\n\
            skill_begin\tskill_name = [s_wind_strike11]\tget_lv = 1\tauto_get = true\tskill_end\n\
            mage_end\n\
            wizard_begin\n\
            include_mage\n\
            skill_begin\tskill_name = [s_return1]\tget_lv = 5\tauto_get = true\tskill_end\n\
            wizard_end\n";
        let acquire = SkillAcquire::parse(text, &classes, &skills);
        assert_eq!(acquire.auto_granted(10, 99), vec![(1177, 1)]);
        assert_eq!(acquire.auto_granted(11, 99), vec![(1050, 1), (1177, 1)]);
        assert_eq!(acquire.auto_granted(11, 4), vec![(1177, 1)]);
    }
}
