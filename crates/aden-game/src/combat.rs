pub const DAMAGE_CONSTANT: f64 = 70.0;
pub const RANDOM_SPREAD_UNIT: f64 = 100.0;
pub const CRITICAL_DAMAGE_FACTOR: f64 = 2.0;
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
    let mut damage = attack.p_attack * factor;
    if critical {
        damage *= CRITICAL_DAMAGE_FACTOR;
        damage *= attack.critical_multiplier;
        damage += attack.position_add;
    }
    damage *= DAMAGE_CONSTANT;
    damage /= (defence.p_defend + defence.shield_defend).max(1.0);
    damage *= attack.trait_bonus;
    damage *= attack.attribute_bonus;
    damage *= attack.extra_bonus;
    damage
}

#[derive(Debug, Clone, Copy, PartialEq)]
pub struct StrikeChances {
    pub hit: f64,
    pub critical: f64,
    pub shield: f64,
    position: usize,
    critical_damage: crate::stats::Modifier,
    perfect_shield: f64,
}

impl StrikeChances {
    pub fn for_combatants(
        from: [i32; 3],
        to: [i32; 3],
        heading: i32,
        attacker: &crate::stats::Stats,
        defender: &crate::stats::Stats,
    ) -> Self {
        let shield = defender.shield_rate;
        let mut result = Self::at(
            from,
            to,
            heading,
            attacker.p_hit - defender.p_avoid,
            attacker.p_critical,
            shield,
        );
        result.critical *= attacker.melee.critical_rate_position[result.position].per;
        if defender.melee.shield_all_angles {
            result.shield = shield;
        }
        let position_bonus = attacker.melee.critical_damage_position[result.position];
        result.critical_damage = crate::stats::Modifier {
            per: position_bonus.per * attacker.melee.critical_damage.per,
            diff: position_bonus.diff + attacker.melee.critical_damage.diff,
        };
        result.perfect_shield = defender.dexterity_bonus * 2.0;
        result
    }

    pub fn at(
        from: [i32; 3],
        to: [i32; 3],
        target_heading: i32,
        hit_minus_avoid: f64,
        critical: f64,
        shield_rate: f64,
    ) -> Self {
        let direction = crate::movement::heading_to(from.map(f64::from), to.map(f64::from)) as u16;
        let angle = (target_heading as u16).abs_diff(direction);
        let side = (0x2000..=0x6000).contains(&angle) || (0xa000..=0xe000).contains(&angle);
        let front = !side && (0x2000..=0xe000).contains(&angle);
        let (hit_position, critical_position) = if side {
            (1.2, 1.1)
        } else if front {
            (1.0, 1.0)
        } else {
            (1.3, 1.3)
        };
        let height = f64::from(to[2]) - f64::from(from[2]);
        let hit_height = match height {
            h if h <= -1100.0 || h > 500.0 => 0.0,
            h if h <= -300.0 => 1.0 + (h * 0.125 + 37.5) / 100.0,
            h if h <= 100.0 => 1.0,
            h => 1.0 + (h * -0.25 + 25.0) / 100.0,
        };
        let base = ((hit_minus_avoid + 23.595812471552115) * 26811.9)
            .max(0.0)
            .powf(1.0 / 3.0)
            + 5.0;
        let critical_height = 1.0 + ((-height).clamp(-25.0, 25.0) * 4.0 / 5.0 + 10.0) / 100.0;
        Self {
            hit: (base * hit_position * hit_height).clamp(30.0, 98.0),
            critical: critical * critical_position * critical_height,
            shield: if front { shield_rate } else { 0.0 },
            position: if front {
                0
            } else if side {
                1
            } else {
                2
            },
            critical_damage: crate::stats::Modifier::default(),
            perfect_shield: 0.0,
        }
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct Hit {
    pub damage: i32,
    pub critical: bool,
    pub shield: bool,
    pub miss: bool,
}

pub fn strike(attack: &Attack, defence: &Defence, chances: StrikeChances) -> Hit {
    if chances.hit <= percent_roll(roll()) {
        return Hit {
            miss: true,
            ..Hit::default()
        };
    }
    let critical = chances.critical >= percent_roll(roll());
    let shield = defence.shield_defend > 0.0 && chances.shield > percent_roll(roll());
    let blocked = Defence {
        p_defend: defence.p_defend,
        shield_defend: if shield { defence.shield_defend } else { 0.0 },
    };
    let attack = Attack {
        critical_multiplier: attack.critical_multiplier * chances.critical_damage.per,
        position_add: attack.position_add + chances.critical_damage.diff,
        ..*attack
    };
    let damage = if shield && chances.perfect_shield >= percent_roll(roll()) {
        1.0
    } else {
        physical_damage(&attack, &blocked, roll(), critical)
    };
    Hit {
        damage: damage as i32,
        critical,
        shield,
        miss: false,
    }
}
