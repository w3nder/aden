pub const DAMAGE_CONSTANT: f64 = 70.0;
pub const RANDOM_SPREAD_UNIT: f64 = 100.0;
pub const CRITICAL_DAMAGE_FACTOR: f64 = 2.0;
pub const SHIELD_RATE_FACTOR: f64 = 2.0;
pub const ROLL_MAX: f64 = 32767.0;
pub const PERCENT: f64 = 100.0;

pub const HIT_TIME_ONE_HAND: f64 = 0.644_444_444_444_444_5;
pub const HIT_TIME_BOTH_HAND: f64 = 0.733_333_333_333_333_3;
pub const HIT_TIME_BOW: f64 = 0.977_777_777_777_777_7;
pub const HIT_TIME_DUAL: f64 = 0.6;

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct Timing {
    pub hit: u64,
    pub cool: u64,
}

pub fn hit_time_factor(both_hand: bool, bow: bool, dual: bool) -> f64 {
    if dual {
        return HIT_TIME_DUAL;
    }
    if bow {
        return HIT_TIME_BOW;
    }
    if both_hand {
        return HIT_TIME_BOTH_HAND;
    }
    HIT_TIME_ONE_HAND
}

pub fn timing(attack_time_seconds: f64, factor: f64) -> Timing {
    let full = attack_time_seconds * 1000.0;
    let hit = (full * factor) as u64;
    Timing {
        hit,
        cool: (full as u64).saturating_sub(hit),
    }
}

pub fn roll() -> i32 {
    i32::from(rand::random::<u16>() & 0x7fff)
}

pub fn percent_roll(value: i32) -> f64 {
    f64::from(value) / ROLL_MAX * PERCENT
}

pub fn random_factor(random_damage: i32, value: i32) -> f64 {
    let spread = f64::from(random_damage);
    let low = -0.0 - spread;
    let span = spread - low;
    let scaled = f64::from(value) / ROLL_MAX * span + low;
    scaled / RANDOM_SPREAD_UNIT + 1.0
}

#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Attack {
    pub p_attack: f64,
    pub random_damage: i32,
    pub critical_multiplier: f64,
    pub position_add: f64,
    pub trait_bonus: f64,
    pub attribute_bonus: f64,
    pub extra_bonus: f64,
}

impl Default for Attack {
    fn default() -> Self {
        Self {
            p_attack: 0.0,
            random_damage: 0,
            critical_multiplier: 1.0,
            position_add: 0.0,
            trait_bonus: 1.0,
            attribute_bonus: 1.0,
            extra_bonus: 1.0,
        }
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct Defence {
    pub p_defend: f64,
    pub shield_defend: f64,
}

pub fn physical_damage(
    attack: &Attack,
    defence: &Defence,
    random_value: i32,
    critical: bool,
) -> f64 {
    let factor = random_factor(attack.random_damage, random_value);
    let mut damage = attack.critical_multiplier * attack.p_attack;
    damage += attack.position_add;
    damage *= factor;
    damage *= DAMAGE_CONSTANT;
    let total_defence = defence.p_defend + defence.shield_defend;
    damage /= if total_defence > 0.0 { total_defence } else { 1.0 };
    damage *= attack.trait_bonus;
    damage *= attack.attribute_bonus;
    damage *= attack.extra_bonus;
    if critical {
        damage *= CRITICAL_DAMAGE_FACTOR;
    }
    damage
}

pub fn shield_blocks(shield_defend_rate: i32, random_value: i32) -> bool {
    f64::from(shield_defend_rate) * SHIELD_RATE_FACTOR >= percent_roll(random_value)
}

pub fn is_critical(critical_probability: f64, critical_rate: i32, random_value: i32) -> bool {
    critical_probability * f64::from(critical_rate) / PERCENT > percent_roll(random_value)
}

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct Hit {
    pub damage: i32,
    pub critical: bool,
    pub shield: bool,
    pub miss: bool,
}

pub fn strike(attack: &Attack, defence: &Defence, critical_rate: i32, p_critical: f64) -> Hit {
    let shield = defence.shield_defend > 0.0 && shield_blocks(0, roll());
    let critical = is_critical(p_critical, critical_rate, roll());
    let blocked = Defence {
        p_defend: defence.p_defend,
        shield_defend: if shield { defence.shield_defend } else { 0.0 },
    };
    let damage = physical_damage(attack, &blocked, roll(), critical);
    Hit {
        damage: damage as i32,
        critical,
        shield,
        miss: false,
    }
}
