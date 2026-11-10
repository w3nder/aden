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

pub fn damage(m_atk: f64, m_def: f64, power: f64, attribute: f64) -> f64 {
    if m_def <= 0.0 {
        return 0.0;
    }
    m_atk.sqrt() * power * DAMAGE_CONSTANT / m_def * attribute
}

pub fn apply(base: f64, resist: Resist, critical: bool, pvp_rate: f64) -> f64 {
    let mut out = match resist {
        Resist::Full => FULL_RESIST_DAMAGE,
        Resist::Partial => base * PARTIAL_RESIST,
        Resist::None => base,
    };
    out *= pvp_rate;
    if critical {
        out *= CRITICAL_MULTIPLIER;
    }
    out
}

/// 0x7a904e..0x7a906f: a chance e `nivel * 0.5 * [caster+0x770] + [caster+0x778]`,
/// comparada contra `rand()/32767 * 100`. Os dois campos vem do motor de atributos e eu
/// ainda nao portei quem os escreve, entao quem chama passa o que tiver; com fator zero
/// a chance fica no termo aditivo, que e o que um personagem sem bonus tem.
pub fn critical_chance(caster_level: f64, rate_factor: f64, rate_add: f64) -> f64 {
    caster_level * 0.5 * rate_factor + rate_add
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
    fn a_full_resist_leaves_one_point_not_zero() {
        assert_eq!(apply(5000.0, Resist::Full, false, 1.0), 1.0);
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
