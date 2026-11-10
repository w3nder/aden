use crate::stats::Modifier;

/// Semantica tirada de CSkillEffect_p_physical_attack::Pump, L2Server.exe
/// 0x7b8440..0x7b853a. O efeito guarda o valor em `[efeito + 0x20]` e o tipo de mudanca
/// em `[efeito + 0x28]`:
///
/// ```text
/// if [efeito + 0x28] == 0:                       ; percentual
///     xmm1 = ([efeito + 0x20] + 100.0) / 100.0
///     xmm1 *= [creature + 0x6c8]                 ; o `per` do par
///     [creature + 0x6c8] = xmm1
/// elif [efeito + 0x28] == 1:                     ; fixo
///     xmm0 = [efeito + 0x20] + [creature + 0x6d0]  ; o `diff` do par
///     [creature + 0x6d0] = xmm0
/// ```
///
/// Os 60 efeitos `p_*` do binario sao todos esse mesmo Pump apontado para um par
/// per/diff diferente. O par de P.Atk e 0x6c8/0x6d0; a lista completa esta em
/// docs/evidence/l2server/pump-offsets.md.
pub const PERCENT_BASE: f64 = 100.0;

#[derive(Debug, Clone, Copy, PartialEq)]
pub enum Change {
    /// `per` no skilldata: multiplica o `per` do par por (valor + 100) / 100.
    Percent(f64),
    /// `diff` no skilldata: soma o valor ao `diff` do par.
    Flat(f64),
}

impl Change {
    pub fn from_data(kind: &str, value: f64) -> Option<Self> {
        match kind {
            "per" => Some(Change::Percent(value)),
            "diff" => Some(Change::Flat(value)),
            _ => None,
        }
    }
}

pub fn pump(modifier: &mut Modifier, change: Change) {
    match change {
        Change::Percent(value) => {
            modifier.per *= (value + PERCENT_BASE) / PERCENT_BASE;
        }
        Change::Flat(value) => {
            modifier.diff += value;
        }
    }
}

/// Qual par per/diff cada efeito `p_*` empurra. Os offsets sao do CCreature e saem da
/// varredura dos 60 Pumps; so estao aqui os que o motor de atributos ja usa.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Target {
    /// 0x6c8 / 0x6d0
    PhysicalAttack,
    /// 0x6d8 / 0x6e0
    PhysicalDefence,
    /// 0x6e8 / 0x6f0
    MagicalAttack,
    /// 0x6f8 / 0x700
    MagicalDefence,
    /// 0x708 / 0x710
    HpRegen,
    /// 0x718 / 0x720
    MpRegen,
    /// 0x728 / 0x730
    Speed,
    /// 0x738
    AttackSpeed,
    /// 0x740 / 0x748
    MagicSpeed,
    /// 0x758
    Avoid,
    /// 0x760
    CriticalRate,
    /// 0x770 / 0x778
    MagicCriticalRate,
    /// 0x7a0 / 0x750
    Hit,
    /// 0x7b0 / 0x7a8
    MaxHp,
    /// 0x7c0 / 0x7b8
    MaxMp,
    /// 0x7d0 / 0x7c8
    MaxCp,
    /// 0x930
    WeightLimit,
    /// 0x978
    HealEffect,
}

impl Target {
    pub fn from_effect(name: &str) -> Option<Self> {
        Some(match name {
            "p_physical_attack" | "p_physical_attack_by_material"
            | "p_physical_attack_by_hp1" | "p_physical_attack_by_hp2"
            | "p_cub_physical_attack" => Target::PhysicalAttack,
            "p_physical_defence" | "p_physical_defence_by_hp1" | "p_physical_defence_by_hp2"
            | "p_cub_physical_defence" => Target::PhysicalDefence,
            "p_magical_attack" => Target::MagicalAttack,
            "p_magical_defence" => Target::MagicalDefence,
            "p_hp_regen" => Target::HpRegen,
            "p_mp_regen" => Target::MpRegen,
            "p_speed" => Target::Speed,
            "p_attack_speed" | "p_attack_speed_by_weapon" | "p_attack_speed_by_hp1"
            | "p_attack_speed_by_hp2" | "p_cub_attack_speed" => Target::AttackSpeed,
            "p_magic_speed" => Target::MagicSpeed,
            "p_avoid" | "p_avoid_rate_by_hp1" | "p_avoid_rate_by_hp2" => Target::Avoid,
            "p_critical_rate" | "p_critical_rate_by_hp1" | "p_critical_rate_by_hp2" => {
                Target::CriticalRate
            }
            "p_magic_critical_rate" => Target::MagicCriticalRate,
            "p_hit" | "p_physical_armor_hit" => Target::Hit,
            "p_max_hp" => Target::MaxHp,
            "p_max_mp" => Target::MaxMp,
            "p_max_cp" => Target::MaxCp,
            "p_weight_limit" => Target::WeightLimit,
            "p_heal_effect" => Target::HealEffect,
            _ => return None,
        })
    }
}

#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Effect {
    pub target: Target,
    pub change: Change,
}

/// Um buff ativo. `abnormal_type` e o slot: o oficial so deixa um buff por slot, e
/// CCreature::AddAbnormalStatus(slot, nivel) (0x4d9640) sobrescreve o que estava la.
#[derive(Debug, Clone, PartialEq)]
pub struct Active {
    pub skill_id: i32,
    pub skill_level: i32,
    pub slot: String,
    pub abnormal_level: i32,
    pub expires_at: std::time::Instant,
    pub effects: Vec<Effect>,
}

impl Active {
    pub fn alive(&self, now: std::time::Instant) -> bool {
        self.expires_at > now
    }

    pub fn seconds_left(&self, now: std::time::Instant) -> i32 {
        self.expires_at
            .saturating_duration_since(now)
            .as_secs()
            .min(i32::MAX as u64) as i32
    }
}

/// Dobra os buffs ativos nos modificadores que o motor de atributos usa, aplicando cada
/// efeito com a semantica do Pump. Os alvos que o motor ainda nao tem par per/diff
/// proprio ficam de fora e saem na lista devolvida, para o chamador logar em vez de
/// aplicar errado em silencio.
pub fn fold<'a>(
    modifiers: &mut crate::stats::Modifiers,
    actives: impl IntoIterator<Item = &'a Active>,
) -> Vec<Target> {
    let mut skipped = Vec::new();
    for active in actives {
        for effect in &active.effects {
            let slot = match effect.target {
                Target::PhysicalAttack => &mut modifiers.p_attack,
                Target::PhysicalDefence => &mut modifiers.p_defend,
                Target::MagicalAttack => &mut modifiers.m_attack,
                Target::MagicalDefence => &mut modifiers.m_defend,
                Target::AttackSpeed => &mut modifiers.attack_speed,
                Target::Hit => &mut modifiers.p_hit,
                Target::CriticalRate => &mut modifiers.p_critical,
                Target::MagicSpeed => &mut modifiers.m_use_speed,
                Target::MagicCriticalRate => &mut modifiers.m_critical_rate,
                other => {
                    if !skipped.contains(&other) {
                        skipped.push(other);
                    }
                    continue;
                }
            };
            pump(slot, effect.change);
        }
    }
    skipped
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn a_percent_pump_multiplies_the_per_side() {
        let mut modifier = Modifier { per: 1.0, diff: 0.0 };
        pump(&mut modifier, Change::Percent(8.0));
        assert!((modifier.per - 1.08).abs() < 1e-12, "deu {}", modifier.per);
        assert_eq!(modifier.diff, 0.0);
    }

    #[test]
    fn two_percent_pumps_compose_multiplicatively() {
        let mut modifier = Modifier { per: 1.0, diff: 0.0 };
        pump(&mut modifier, Change::Percent(8.0));
        pump(&mut modifier, Change::Percent(8.0));
        assert!((modifier.per - 1.08 * 1.08).abs() < 1e-12);
    }

    #[test]
    fn a_flat_pump_adds_to_the_diff_side() {
        let mut modifier = Modifier { per: 1.0, diff: 0.0 };
        pump(&mut modifier, Change::Flat(30.0));
        assert_eq!(modifier.per, 1.0);
        assert_eq!(modifier.diff, 30.0);
    }

    #[test]
    fn a_negative_percent_is_a_debuff() {
        let mut modifier = Modifier { per: 1.0, diff: 0.0 };
        pump(&mut modifier, Change::Percent(-20.0));
        assert!((modifier.per - 0.8).abs() < 1e-12);
    }

    #[test]
    fn might_and_shield_land_on_their_own_pairs() {
        assert_eq!(Target::from_effect("p_physical_attack"), Some(Target::PhysicalAttack));
        assert_eq!(Target::from_effect("p_physical_defence"), Some(Target::PhysicalDefence));
        assert_eq!(Target::from_effect("p_speed"), Some(Target::Speed));
        assert_eq!(Target::from_effect("i_m_attack"), None);
    }

    #[test]
    fn the_change_kind_comes_from_the_data_word() {
        assert_eq!(Change::from_data("per", 8.0), Some(Change::Percent(8.0)));
        assert_eq!(Change::from_data("diff", 8.0), Some(Change::Flat(8.0)));
        assert_eq!(Change::from_data("nonsense", 8.0), None);
    }
}
#[cfg(test)]
mod fold_tests {
    use super::*;
    use std::time::{Duration, Instant};

    fn might() -> Active {
        Active {
            skill_id: 1068,
            skill_level: 1,
            slot: "pa_up".to_owned(),
            abnormal_level: 1,
            expires_at: Instant::now() + Duration::from_secs(7400),
            effects: vec![Effect {
                target: Target::PhysicalAttack,
                change: Change::Percent(8.0),
            }],
        }
    }

    #[test]
    fn might_raises_the_physical_attack_modifier_by_eight_percent() {
        let mut modifiers = crate::stats::Modifiers::default();
        let skipped = fold(&mut modifiers, [&might()]);
        assert!(skipped.is_empty());
        assert!((modifiers.p_attack.per - 1.08).abs() < 1e-12);
    }

    #[test]
    fn a_target_without_a_modifier_pair_is_reported_not_applied_elsewhere() {
        let mut weight = might();
        weight.effects[0].target = Target::WeightLimit;
        let mut modifiers = crate::stats::Modifiers::default();
        let skipped = fold(&mut modifiers, [&weight]);
        assert_eq!(skipped, vec![Target::WeightLimit]);
        assert_eq!(modifiers.p_attack, crate::stats::Modifier::default());
    }

    #[test]
    fn an_expired_buff_is_not_alive() {
        let mut old = might();
        old.expires_at = Instant::now() - Duration::from_secs(1);
        assert!(!old.alive(Instant::now()));
        assert!(might().alive(Instant::now()));
    }
}
