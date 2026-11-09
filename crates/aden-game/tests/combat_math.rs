use aden_game::combat::{
    Attack, Defence, DAMAGE_CONSTANT, physical_damage, random_factor, ROLL_MAX,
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
    assert!((critical - DAMAGE_CONSTANT * 2.0).abs() < 1e-9, "got {critical}");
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
    let mut attributes = Attributes::default();
    attributes.level = 1;
    attributes.stats[STAT_DEX] = 36;
    assert_eq!(attributes.compute().p_hit, 1.0 + 6.0 * 6.0);
}

#[test]
fn a_one_unit_step_must_still_move() {
    let step_toward = |from: [i32; 3], target: [i32; 3], stop_at: f64, step: f64| {
        let dx = f64::from(target[0] - from[0]);
        let dy = f64::from(target[1] - from[1]);
        let distance = (dx * dx + dy * dy).sqrt();
        if distance <= stop_at || distance == 0.0 {
            return from;
        }
        let travel = step.min(distance - stop_at).max(1.0);
        [
            from[0] + (dx / distance * travel).round() as i32,
            from[1] + (dy / distance * travel).round() as i32,
            target[2],
        ]
    };
    let mob = [-56459, -113732, -2948];
    let mut me = [-56520, -113721, -2948];
    let reach = 61.0;
    let distance = |at: [i32; 3]| {
        let dx = f64::from(mob[0] - at[0]);
        let dy = f64::from(mob[1] - at[1]);
        (dx * dx + dy * dy).sqrt()
    };
    assert!(distance(me) > reach, "cenario precisa comecar fora do alcance");
    for _ in 0..200 {
        if distance(me) <= reach {
            return;
        }
        let before = me;
        me = step_toward(me, mob, reach, 34.5);
        assert_ne!(before, me, "passo nao andou: travado em {:.1}", distance(me));
    }
    panic!("nunca alcancou: parou em {:.1} com alcance {reach}", distance(me));
}
