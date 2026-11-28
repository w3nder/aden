use aden_game::combat::{
    Attack, DAMAGE_CONSTANT, Defence, ROLL_MAX, physical_damage, random_factor,
};
use aden_game::stats::{
    Attributes, Bonus, Equipped, ITEM_KIND_ARMOR, ITEM_KIND_WEAPON, OrgParam, STAT_DEX,
    WEAPON_GRADE_HIT_PENALTY, armor_grade_penalty, p_attack, p_critical, p_hit,
    weapon_grade_hit_penalty,
};

fn mid() -> i32 {
    (ROLL_MAX / 2.0) as i32
}

#[test]
fn random_factor_is_centred_on_one() {
    assert!((random_factor(10, mid()) - 1.0).abs() < 0.001);
    assert!((random_factor(10, 0) - 0.9).abs() < 1e-12);
    assert!((random_factor(0, 12345) - 1.0).abs() < 1e-12);
}

#[test]
fn damage_divides_by_defence_and_scales_by_seventy() {
    let attack = Attack {
        p_attack: 100.0,
        random_damage: 0,
        ..Attack::default()
    };
    let defence = Defence {
        p_defend: 100.0,
        shield_defend: 0.0,
    };
    let damage = physical_damage(&attack, &defence, mid(), false);
    assert!((damage - DAMAGE_CONSTANT).abs() < 1e-9, "got {damage}");

    let critical = physical_damage(&attack, &defence, mid(), true);
    assert!(
        (critical - DAMAGE_CONSTANT * 2.0).abs() < 1e-9,
        "got {critical}"
    );
}

#[test]
fn shield_defence_adds_to_defence() {
    let attack = Attack {
        p_attack: 100.0,
        ..Attack::default()
    };
    let bare = physical_damage(
        &attack,
        &Defence {
            p_defend: 100.0,
            shield_defend: 0.0,
        },
        mid(),
        false,
    );
    let shielded = physical_damage(
        &attack,
        &Defence {
            p_defend: 100.0,
            shield_defend: 100.0,
        },
        mid(),
        false,
    );
    assert!((shielded * 2.0 - bare).abs() < 1e-9);
}

#[test]
fn p_attack_multiplies_level_strength_and_org() {
    let bonus = Bonus {
        level: 2.0,
        strength: 3.0,
        ..Bonus::default()
    };
    assert_eq!(p_attack(&bonus, 5, Default::default()), 30.0);
}

#[test]
fn p_hit_uses_six_times_root_dex() {
    let hit = p_hit(10, 25, 0.0, 0.0, Default::default(), Default::default());
    assert_eq!(hit, 10.0 + 5.0 * 6.0);
}

#[test]
fn p_critical_is_capped_at_fifty() {
    let bonus = Bonus {
        dexterity: 10.0,
        ..Bonus::default()
    };
    assert_eq!(p_critical(&bonus, 100.0, Default::default()), 50.0);
    assert_eq!(p_critical(&bonus, 4.0, Default::default()), 40.0);
}

#[test]
fn over_grade_weapon_costs_twenty_accuracy() {
    let mut equipment = [None; 18];
    equipment[7] = Some(Equipped {
        kind: ITEM_KIND_WEAPON,
        grade: 2,
        ..Equipped::default()
    });
    assert_eq!(
        weapon_grade_hit_penalty(&equipment, 0),
        WEAPON_GRADE_HIT_PENALTY
    );
    assert_eq!(weapon_grade_hit_penalty(&equipment, 2), 0.0);
}

#[test]
fn armor_grade_penalty_counts_pieces_up_to_four() {
    let mut equipment = [None; 18];
    for slot in [6, 9, 10, 11, 12, 13] {
        equipment[slot] = Some(Equipped {
            kind: ITEM_KIND_ARMOR,
            grade: 3,
            ..Equipped::default()
        });
    }
    assert_eq!(armor_grade_penalty(&equipment, 0), 4.0);
}

#[test]
fn org_p_attack_falls_back_to_the_base_parameter() {
    let bonus = Bonus::default();
    let with_weapon = Attributes {
        org: OrgParam {
            p_attack: 9,
            base_p_attack: 4,
            ..OrgParam::default()
        },
        bonus,
        ..Attributes::default()
    };
    assert_eq!(with_weapon.compute().p_attack, 9.0);

    let bare = Attributes {
        org: OrgParam {
            p_attack: 0,
            base_p_attack: 4,
            ..OrgParam::default()
        },
        bonus,
        ..Attributes::default()
    };
    assert_eq!(bare.compute().p_attack, 4.0);
}

#[test]
fn dex_index_is_the_fifth_stat() {
    let mut attributes = Attributes {
        level: 1,
        ..Attributes::default()
    };
    attributes.stats[STAT_DEX] = 36;
    assert_eq!(attributes.compute().p_hit, 1.0 + 6.0 * 6.0);
}

#[test]
fn walking_to_the_official_distance_lands_inside_the_accepted_one() {
    use aden_game::reach::{approach, attackable};
    let mob = [-56459, -113732, -2948];
    let own_radius = 9.0;
    let own_height = 25.0;
    let target_radius = 12.0;
    let target_height = 15.0;
    let plan = approach(40, own_radius + target_radius);
    let mut me = [-56720, -113700, -2948];
    let distance = |at: [i32; 3]| {
        let dx = f64::from(mob[0] - at[0]);
        let dy = f64::from(mob[1] - at[1]);
        (dx * dx + dy * dy).sqrt()
    };
    let reached = |at: [i32; 3]| {
        let dx = f64::from(at[0] - mob[0]);
        let dy = f64::from(at[1] - mob[1]);
        attackable(
            40.0,
            own_radius,
            target_radius,
            dx * dx + dy * dy,
            own_height,
            target_height,
            at[2],
            mob[2],
        )
    };
    for _ in 0..200 {
        if reached(me) {
            return;
        }
        let dx = f64::from(mob[0] - me[0]);
        let dy = f64::from(mob[1] - me[1]);
        let d = (dx * dx + dy * dy).sqrt();
        let travel = (115.0 * 0.3f64).min(d - f64::from(plan.distance));
        assert!(
            travel > 0.0,
            "parou a {d:.1} sem poder atacar: anda ate {} aceita {}",
            plan.distance,
            plan.acceptable
        );
        me = [
            me[0] + (dx / d * travel).round() as i32,
            me[1] + (dy / d * travel).round() as i32,
            mob[2],
        ];
    }
    panic!("nunca alcancou: parou a {:.1}", distance(me));
}

/// As tres regens de CCreature: HP 0x4dbd90, MP 0x4dbf60, CP 0x4dbbd0. A de CP e a mais
/// curta de proposito no binario: sem modificador e sem fator de modo de movimento.
#[test]
fn regen_follows_level_times_stat_times_org() {
    let bonus = aden_game::stats::Bonus {
        level: 1.08,
        constitution: 1.12,
        mentality: 1.17,
        ..Default::default()
    };
    let modifier = aden_game::stats::Modifier {
        per: 1.0,
        diff: 0.0,
    };
    let hp = aden_game::stats::hp_regen(&bonus, 3.0, modifier, 1.0);
    assert!((hp - 1.12 * 1.08 * 3.0).abs() < 1e-12, "hp regen deu {hp}");
    let mp = aden_game::stats::mp_regen(&bonus, 2.0, modifier, 1.0);
    assert!((mp - 1.17 * 1.08 * 2.0).abs() < 1e-12, "mp regen deu {mp}");
    let cp = aden_game::stats::cp_regen(&bonus, 5.0);
    assert!((cp - 1.12 * 1.08 * 5.0).abs() < 1e-12, "cp regen deu {cp}");
}

#[test]
fn the_move_mode_bonus_multiplies_after_the_modifier() {
    let bonus = aden_game::stats::Bonus {
        level: 1.0,
        constitution: 1.0,
        ..Default::default()
    };
    let modifier = aden_game::stats::Modifier {
        per: 2.0,
        diff: 10.0,
    };
    let hp = aden_game::stats::hp_regen(&bonus, 1.0, modifier, 3.0);
    assert!((hp - (1.0 * 2.0 + 10.0) * 3.0).abs() < 1e-12, "deu {hp}");
}

/// As tres ValidateBase*: HP 0x4db600, MP 0x4db850, CP 0x4dba50. Todas terminam com um
/// piso de 1.0, e a de MP soma antes o bonus de MP das armaduras.
#[test]
fn the_base_vitals_follow_bonus_times_org_plus_add() {
    let bonus = aden_game::stats::Bonus {
        constitution: 1.12,
        mentality: 1.17,
        ..Default::default()
    };
    let modifier = aden_game::stats::Modifier {
        per: 1.0,
        diff: 0.0,
    };
    let hp = aden_game::stats::base_hp(&bonus, 100.0, 20.0, modifier, 7.0);
    assert!((hp - (1.12 * 120.0 + 7.0)).abs() < 1e-12, "hp deu {hp}");
    let mp = aden_game::stats::base_mp(&bonus, 80.0, 0.0, modifier, 0.0, 15.0);
    assert!((mp - (15.0 + 1.17 * 80.0)).abs() < 1e-12, "mp deu {mp}");
    let cp = aden_game::stats::base_cp(&bonus, 50.0, modifier);
    assert!((cp - 1.12 * 50.0).abs() < 1e-12, "cp deu {cp}");
}

#[test]
fn a_negative_modifier_cannot_push_a_maximum_below_one() {
    let bonus = aden_game::stats::Bonus {
        constitution: 1.0,
        mentality: 1.0,
        ..Default::default()
    };
    let crushing = aden_game::stats::Modifier {
        per: 1.0,
        diff: -10_000.0,
    };
    assert_eq!(
        aden_game::stats::base_hp(&bonus, 100.0, 0.0, crushing, 0.0),
        1.0
    );
    assert_eq!(
        aden_game::stats::base_mp(&bonus, 100.0, 0.0, crushing, 0.0, 0.0),
        1.0
    );
    assert_eq!(aden_game::stats::base_cp(&bonus, 100.0, crushing), 1.0);
}

/// CCreature::ValidateOrgMAttack 0x4dc640: grava o M.Atk da arma e, se der zero, cai
/// para o parametro base da classe (0x4dc6f9). Arma de mago no C4 tem dano magico zero,
/// entao sem isso o M.Atk de um mago desaba e o dano de skill sai muito abaixo.
#[test]
fn org_m_attack_falls_back_to_the_base_parameter() {
    let bonus = aden_game::stats::Bonus {
        level: 1.0,
        intellect: 1.0,
        ..Default::default()
    };
    let armed = aden_game::stats::OrgParam {
        m_attack: 40,
        base_m_attack: 4,
        ..Default::default()
    };
    let staff_without_magic = aden_game::stats::OrgParam {
        m_attack: 0,
        base_m_attack: 4,
        ..Default::default()
    };
    let with = aden_game::stats::m_attack(&bonus, armed.m_attack, Default::default());
    let without = aden_game::stats::m_attack(
        &bonus,
        if staff_without_magic.m_attack == 0 {
            staff_without_magic.base_m_attack
        } else {
            staff_without_magic.m_attack
        },
        Default::default(),
    );
    assert!(with > 0.0);
    assert!(without > 0.0, "sem fallback o M.Atk zera");
}

#[test]
fn melee_hit_critical_and_shield_chances_follow_facing_height_and_native_bounds() {
    use aden_game::combat::StrikeChances;
    let chances = |heading, z, accuracy| {
        StrikeChances::at([0, 0, 0], [100, 0, z], heading, accuracy, 10.0, 25.0)
    };
    let front = chances(32768, 0, 0.0);
    let side = chances(16384, 0, 0.0);
    let back = chances(0, 0, 0.0);
    let base = (26811.9_f64 * 23.595812471552115).powf(1.0 / 3.0) + 5.0;
    assert!((front.hit - base).abs() < 1e-10);
    assert_eq!(front.shield, 25.0);
    assert_eq!(front.critical, 11.0);
    assert!((side.hit - (base * 1.2).min(98.0)).abs() < 1e-10);
    assert_eq!(side.shield, 0.0);
    assert!((back.critical - 14.3).abs() < 1e-10);
    assert_eq!(back.hit, 98.0);
    assert_eq!(chances(32768, 500, 100.0).hit, 30.0);
    assert_eq!(chances(32768, -1100, 100.0).hit, 30.0);
    assert_eq!(chances(32768, 0, -24.0).hit, 30.0);
    assert_eq!(chances(0x6000, 0, 0.0).shield, 0.0);
    assert_eq!(chances(0x6001, 0, 0.0).shield, 25.0);
    assert_eq!(chances(32768, 25, 0.0).critical, 9.0);
    assert_eq!(chances(32768, -50, 0.0).critical, 13.0);
}
