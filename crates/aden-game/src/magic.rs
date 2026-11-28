#[derive(Clone, Copy)]
pub struct CastCost {
    pub initial_mp: i32,
    pub impact_mp: i32,
    pub hp: i32,
}

impl CastCost {
    pub fn of(skill: &aden_script::Skill, stats: &crate::stats::Stats) -> Self {
        let base = f64::from(skill.mp_consume2);
        let impact_mp = usize::try_from(skill.is_magic)
            .ok()
            .and_then(|kind| stats.mp_cost.get(kind))
            .map_or(skill.mp_consume2, |modifier| {
                (base * modifier.per + modifier.diff) as i32
            });
        Self {
            initial_mp: skill.mp_consume1,
            impact_mp,
            hp: skill.hp_consume,
        }
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct CastTiming {
    pub advertised_ms: i32,
    pub windup_ms: u64,
    pub hit_delay_ms: u64,
    pub recovery_ms: u64,
}

impl CastTiming {
    pub fn of(skill: &aden_script::Skill, stats: &crate::stats::Stats) -> Self {
        let speed = match skill.is_magic {
            0 => stats.p_use_speed,
            1 => stats.m_use_speed,
            _ => 1.0,
        }
        .max(0.01);
        let total = skill.skill_hit_time * 1000.0 / speed;
        let tail = if (1312..=1314).contains(&skill.skill_id) {
            0.0
        } else {
            (skill.skill_hit_cancel_time * 1000.0 / speed).max(500.0)
        };
        let first = (total - tail) as i32;
        let second = (total as i32).saturating_sub(first);
        let cool = (skill.skill_cool_time * 1000.0 / speed) as i32;
        Self {
            advertised_ms: total as i32,
            windup_ms: if first >= 10 { first as u64 } else { 0 },
            hit_delay_ms: if second >= 80 { second as u64 } else { 0 },
            recovery_ms: if cool >= 80 { cool as u64 } else { 0 },
        }
    }
}

/// Dano magico portado de CSkillEffect_i_m_attack::Instant, L2Server.exe
/// 0x7a8c20..0x7a9437. O nucleo esta em 0x7a90a7..0x7a90f5:
///
/// ```text
/// xmm14 += xmm6                     ; M.Atk mais o bonus condicional de [+0x370]
/// xmm6 = sqrt(xmm14)                ; call 0x916c50
/// xmm6 *= [efeito + 0x10]           ; power, o 12 de {i_m_attack;12}
/// xmm6 *= 91.0                      ; 0x7a90c0
/// xmm6 /= xmm9                      ; M.Def do alvo
/// xmm6 *= xmm7                      ; fator de atributo do alvo
/// ```
///
/// M.Atk sai de [chardata+0x5c0] e M.Def de [chardata+0x5c8], os mesmos offsets que o
/// UserInfo le, o que amarra a funcao ao motor de atributos que eu ja portei.
pub const DAMAGE_CONSTANT: f64 = 91.0;

/// 0x7a9071: quando o teste de critico passa, o multiplicador vira 4.0.
pub const CRITICAL_MULTIPLIER: f64 = 4.0;

/// 0x7a91bf: resistencia parcial corta o dano pela metade.
pub const PARTIAL_RESIST: f64 = 0.5;

/// 0x7a9162: resistencia total nao zera o dano, deixa 1.
pub const FULL_RESIST_DAMAGE: f64 = 1.0;

#[derive(Debug, Clone, Copy, PartialEq)]
pub enum Resist {
    None,
    Partial,
    Full,
}

pub fn magic_resistance(
    target_level: i32,
    magic_level: i32,
    target_wit: f64,
    caster_wit: f64,
    over_grade_weapon: bool,
    mut roll: impl FnMut() -> f64,
) -> Resist {
    let grade_penalty = if over_grade_weapon { 160.0 } else { 0.0 };
    let level = (f64::from(target_level) - f64::from(magic_level)) * 7.0;
    let chance = |offset: f64, minimum: f64| {
        let value = (level + offset + grade_penalty) * (target_wit * target_wit)
            / (caster_wit * caster_wit);
        value.clamp(minimum, 95.0)
    };
    if chance(-130.0, 0.0) > roll() {
        Resist::Full
    } else if chance(-100.0, 1.0) > roll() {
        Resist::Partial
    } else {
        Resist::None
    }
}

pub fn damage(m_atk: f64, m_def: f64, power: f64, attribute: f64) -> f64 {
    if m_def <= 0.0 {
        return 0.0;
    }
    m_atk.sqrt() * power * DAMAGE_CONSTANT / m_def * attribute
}

pub fn apply(base: f64, resist: Resist, critical: bool, pvp_rate: f64) -> f64 {
    let scaled = base * pvp_rate;
    let mut out = match resist {
        Resist::Full => FULL_RESIST_DAMAGE,
        Resist::Partial => scaled * PARTIAL_RESIST,
        Resist::None => scaled,
    };
    if critical {
        out *= CRITICAL_MULTIPLIER;
    }
    out
}

pub fn critical_chance(caster_wit_bonus: f64, rate_factor: f64, rate_add: f64) -> f64 {
    caster_wit_bonus * 0.5 * rate_factor + rate_add
}

pub fn rolls_critical(chance: f64, roll: f64) -> bool {
    chance > roll
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn the_core_is_sqrt_matk_times_power_times_ninety_one_over_mdef() {
        let base = damage(100.0, 50.0, 12.0, 1.0);
        assert!((base - (10.0 * 12.0 * 91.0 / 50.0)).abs() < 1e-9);
    }

    #[test]
    fn magic_resistance_uses_wit_level_difference_two_rolls_and_native_limits() {
        let chance = |target, magic, wit, over_grade, rolls: [f64; 2]| {
            let mut rolls = rolls.into_iter();
            magic_resistance(target, magic, wit, 1.0, over_grade, || {
                rolls.next().unwrap()
            })
        };
        assert_eq!(chance(20, 20, 1., false, [0., 1.]), Resist::None);
        assert_eq!(chance(20, 20, 1., false, [0., 0.99]), Resist::Partial);
        assert_eq!(chance(40, 20, 1., false, [9.99, 99.]), Resist::Full);
        assert_eq!(chance(40, 20, 1., false, [10., 39.99]), Resist::Partial);
        assert_eq!(chance(40, 20, 0.5, false, [2.5, 10.]), Resist::None);
        assert_eq!(chance(20, 20, 1., true, [29., 99.]), Resist::Full);
        assert_eq!(chance(80, 1, 1., false, [95., 95.]), Resist::None);
        assert_eq!(critical_chance(1.2, 2., 3.), 4.2);
    }

    #[test]
    fn a_full_resist_leaves_one_point_not_zero() {
        assert_eq!(apply(5000.0, Resist::Full, false, 1.0), 1.0);
        assert_eq!(apply(5000.0, Resist::Full, true, 0.5), 4.0);
    }

    #[test]
    fn a_critical_multiplies_by_four_and_a_partial_resist_halves() {
        assert_eq!(apply(100.0, Resist::None, true, 1.0), 400.0);
        assert_eq!(apply(100.0, Resist::Partial, false, 1.0), 50.0);
        assert_eq!(apply(100.0, Resist::Partial, true, 1.0), 200.0);
    }

    #[test]
    fn zero_magic_defence_cannot_divide() {
        assert_eq!(damage(100.0, 0.0, 12.0, 1.0), 0.0);
    }
}

/// CSkillEffect_i_heal::Instant, L2Server.exe 0x7a7f70..0x7a8411. Traduzido pelo
/// `l2_formula.py`, que devolveu:
///
/// ```text
/// eax = (sqrt(campo_5c0 + campo_5c0 * campo_370) + campo_10 + correcao * campo_be0)
///       * campo_978
/// ```
///
/// `campo_5c0` e M.Atk e `campo_10` e o power do efeito, os mesmos campos de
/// i_m_attack. A correcao sai de duas curvas em cima do power, lidas em
/// 0x7a8119..0x7a81e1:
///
/// ```text
/// A = -4e-05*x^4 + 0.007*x^3 - 0.1923*x^2 + 3.6064*x - 1.0966
/// B = 0.0116*x^2 + 0.6371*x + 6.4512
/// correcao = max(0, B - max(0, A - M.Atk) / 5)
/// ```
pub const HEAL_CURVE_A: [f64; 5] = [-4e-05, 0.007, -0.1923, 3.6064, -1.0966];
pub const HEAL_CURVE_B: [f64; 3] = [0.0116, 0.6371, 6.4512];
pub const HEAL_CORRECTION_DIVISOR: f64 = 5.0;

fn heal_curve_a(power: f64) -> f64 {
    let [q, c, s, l, k] = HEAL_CURVE_A;
    q * power.powi(4) + c * power.powi(3) + s * power * power + l * power + k
}

fn heal_curve_b(power: f64) -> f64 {
    let [s, l, k] = HEAL_CURVE_B;
    s * power * power + l * power + k
}

pub fn heal_correction(power: f64, m_atk: f64) -> f64 {
    let over = (heal_curve_a(power) - m_atk).max(0.0);
    (heal_curve_b(power) - over / HEAL_CORRECTION_DIVISOR).max(0.0)
}

/// `bonus` e `[chardata + 0x370]`, aplicado so quando `[chardata + 0x368]` esta ligado;
/// `caster_rate` e `[caster + 0xbe0]` e `target_rate` e `[alvo + 0x978]`. Quem chama
/// passa 1.0 nos que ainda nao tem origem portada.
pub fn heal(m_atk: f64, bonus: f64, power: f64, caster_rate: f64, target_rate: f64) -> f64 {
    let attack = m_atk + m_atk * bonus;
    (attack.sqrt() + power + heal_correction(power, m_atk) * caster_rate) * target_rate
}

/// CSkillEffect_i_mp::Instant 0x7aaa80 e CSkillEffect_i_hp::Instant 0x7aa770: o valor e
/// o proprio power do efeito, sem curva. O i_mp usa `power * -1.0` num dos ramos, que e
/// a mensagem de consumo; a restauracao e o power direto.
pub fn flat(power: f64) -> f64 {
    power
}

/// CSkillEffect_i_hp_per_max::Instant 0x7ab970, traduzida como:
///
/// ```text
/// campo_188 = (campo_10 / 100.0) * campo_4c0 + campo_188     ; hp += power% do max
/// campo_188 = campo_4c0                                      ; e nunca passa do max
/// ```
///
/// `campo_188` e HP corrente e `campo_4c0` e HP maximo, os mesmos offsets que o
/// SaveCharacterPacket usa. i_mp_per_max 0x7abb80 e identica em 0x190 e 0x4c8.
pub const PER_MAX_SCALE: f64 = 100.0;

pub fn per_max(power: f64, maximum: f64) -> f64 {
    (power / PER_MAX_SCALE) * maximum
}

#[cfg(test)]
mod effect_tests {
    use super::*;

    #[test]
    fn a_strong_caster_needs_no_heal_correction() {
        // M.Atk muito acima da curva A: o max(0, A - M.Atk) zera e sobra B inteiro.
        let correction = heal_correction(10.0, 100000.0);
        assert!((correction - heal_curve_b(10.0)).abs() < 1e-12);
    }

    /// Os dois `max(0, ...)` do binario (0x7a81c7 e 0x7a81e1) garantem que a correcao
    /// nunca sai negativa, nem quando a curva A passa de cinco vezes a curva B. Com
    /// power 55 e M.Atk zero isso acontece e o resultado grampeia em zero.
    #[test]
    fn the_correction_never_goes_negative() {
        assert_eq!(heal_correction(55.0, 0.0), 0.0);
        for power in 0..200 {
            let value = heal_correction(f64::from(power), 0.0);
            assert!(value >= 0.0, "power {power} deu {value}");
        }
    }

    #[test]
    fn per_max_is_a_percentage_of_the_maximum() {
        assert!((per_max(25.0, 800.0) - 200.0).abs() < 1e-12);
    }

    #[test]
    fn heal_is_root_of_magic_attack_plus_power() {
        let value = heal(400.0, 0.0, 0.0, 0.0, 1.0);
        assert!((value - 20.0).abs() < 1e-12, "deu {value}");
    }
}

/// CCreature::GetAttributeBonus(CCreature* pOpponent), L2Server.exe
/// 0x4e01f0..0x4e0436. Era um dos dois bonus de dano que eu vinha mandando como 1.0 sem
/// saber o que eram.
///
/// ```text
/// xmm6 = 1.0
/// eax = [lancador + 0x588][0x56c]          ; atributo de ataque do lancador
/// if 1 <= eax <= 9: xmm6 = [alvo + 0x1228 + 8*eax]
/// para cada atributo i ativo em [lancador + 0x1200 + i], pulando 0x1b e 0x1c:
///     xmm6 *= [alvo + 0x1228 + 8*i]
/// ```
///
/// Ou seja: o bonus e o produto das resistencias **do alvo** aos atributos ativos do
/// lancador. A tabela mora em `[alvo + 0x1228]`, oito bytes por entrada, indexada pelo
/// id do atributo.
///
/// E em CSkillEffect_i_m_attack::Instant 0x7a8f1b o fator final e esse bonus
/// multiplicado por `[alvo + 0x1228 + 8*[skillinfo + 0xd8]]`, a resistencia ao atributo
/// **da skill** (o `attribute = attr_wind` do skilldata, cujo id sai do manual_pch:
/// attr_wind = 11, attr_fire = 12, attr_none fora da faixa).
///
/// A tabela nao vem do npcdata: ela e populada por skills passivas de resistencia no
/// alvo. Mob sem skill de resistencia tem a tabela em 1.0, e e por isso que o valor
/// neutro estava certo para o gremlin.
pub const ATTRIBUTE_TABLE_LEN: usize = 0x22;
pub const ATTRIBUTE_NONE: i32 = 0;
pub const ATTRIBUTE_SKIP: [i32; 2] = [0x1b, 0x1c];

/// Resistencia do alvo a um atributo. Fora da faixa, ou sem tabela, vale 1.0, que e o
/// que o binario deixa em xmm6 quando o indice nao passa no teste de faixa.
pub fn resist_of(table: &[f64], attribute: i32) -> f64 {
    if attribute <= ATTRIBUTE_NONE {
        return 1.0;
    }
    usize::try_from(attribute)
        .ok()
        .filter(|i| *i < ATTRIBUTE_TABLE_LEN)
        .and_then(|i| table.get(i).copied())
        .unwrap_or(1.0)
}

pub fn attribute_bonus(target_resist: &[f64], caster_attributes: &[i32]) -> f64 {
    let mut out = 1.0;
    for attribute in caster_attributes {
        if *attribute < 8 || ATTRIBUTE_SKIP.contains(attribute) {
            continue;
        }
        out *= resist_of(target_resist, *attribute);
    }
    out
}

/// O fator que entra no dano de i_m_attack: o bonus dos atributos do lancador vezes a
/// resistencia ao atributo da skill.
pub fn attribute_factor(
    target_resist: &[f64],
    caster_attributes: &[i32],
    skill_attribute: i32,
) -> f64 {
    attribute_bonus(target_resist, caster_attributes) * resist_of(target_resist, skill_attribute)
}

#[cfg(test)]
mod attribute_tests {
    use super::*;

    const WIND: i32 = 11;
    const FIRE: i32 = 12;

    fn table() -> Vec<f64> {
        let mut out = vec![1.0; ATTRIBUTE_TABLE_LEN];
        out[WIND as usize] = 0.5;
        out[FIRE as usize] = 2.0;
        out
    }

    #[test]
    fn a_mob_without_resist_skills_is_neutral() {
        let empty = vec![1.0; ATTRIBUTE_TABLE_LEN];
        assert_eq!(attribute_factor(&empty, &[], WIND), 1.0);
    }

    #[test]
    fn the_skill_attribute_picks_the_targets_resistance() {
        assert_eq!(attribute_factor(&table(), &[], WIND), 0.5);
        assert_eq!(attribute_factor(&table(), &[], FIRE), 2.0);
    }

    #[test]
    fn attr_none_and_out_of_range_stay_neutral() {
        assert_eq!(resist_of(&table(), ATTRIBUTE_NONE), 1.0);
        assert_eq!(resist_of(&table(), 999), 1.0);
        assert_eq!(resist_of(&table(), -1), 1.0);
    }

    #[test]
    fn the_caster_attributes_multiply_on_top_and_the_skipped_ones_do_not() {
        let factor = attribute_factor(&table(), &[WIND, 0x1b, 0x1c], FIRE);
        assert_eq!(factor, 0.5 * 2.0);
    }
}

pub use crate::combat::ROLL_MAX as RAND_MAX;

pub fn critical_roll() -> f64 {
    crate::combat::percent_roll(crate::combat::roll())
}
