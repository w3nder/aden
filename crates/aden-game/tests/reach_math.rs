use aden_game::reach::{
    ACCEPTABLE_MARGIN, Approach, FRIENDLY_ACCEPTABLE, FRIENDLY_DISTANCE, MAX_CHASE_SQUARED,
    SHORT_RANGE_FACTOR, approach, attackable, friendly_approach, too_far_to_chase,
};

#[test]
fn short_range_walks_to_two_thirds_and_accepts_at_full() {
    let got = approach(40, 21.0);
    assert_eq!(
        got,
        Approach {
            distance: (21.0 + 40.0 * SHORT_RANGE_FACTOR) as i32,
            acceptable: 61,
        }
    );
    assert_eq!(got.distance, 47);
    assert!(
        got.distance < got.acceptable,
        "anda mais perto do que aceita"
    );
}

#[test]
fn long_range_takes_a_hundred_off_instead() {
    let got = approach(500, 20.0);
    assert_eq!(got.distance, 420);
    assert_eq!(got.acceptable, 520);
}

#[test]
fn the_boundary_is_three_hundred() {
    assert_eq!(
        approach(300, 0.0).distance,
        (300.0 * SHORT_RANGE_FACTOR) as i32
    );
    assert_eq!(approach(301, 0.0).distance, 201);
}

#[test]
fn friendly_targets_use_fixed_distances() {
    assert_eq!(
        friendly_approach(true, 999.0),
        Approach {
            distance: FRIENDLY_DISTANCE,
            acceptable: FRIENDLY_ACCEPTABLE,
        }
    );
    let other = friendly_approach(false, 20.0);
    assert_eq!(other.distance, 120);
    assert_eq!(other.acceptable, 120 + ACCEPTABLE_MARGIN);
}

#[test]
fn flat_ground_reduces_to_radii_plus_range() {
    let flat = |distance: f64| {
        attackable(
            40.0,
            9.0,
            12.0,
            distance * distance,
            25.0,
            15.0,
            -2948,
            -2948,
        )
    };
    assert!(flat(60.0), "60 deve entrar em 40 + 21");
    assert!(flat(61.0), "61 e exatamente o limite");
    assert!(!flat(62.0), "62 deve ficar fora");
}

#[test]
fn overlapping_bodies_ignore_distance() {
    assert!(attackable(0.0, 20.0, 20.0, 10.0 * 10.0, 25.0, 15.0, 0, 0));
}

#[test]
fn a_tall_gap_blocks_the_hit() {
    let far_below = attackable(40.0, 9.0, 12.0, 30.0 * 30.0, 25.0, 15.0, 0, -400);
    assert!(!far_below, "400 unidades abaixo nao e alcancavel com 40");
    let same_floor = attackable(40.0, 9.0, 12.0, 30.0 * 30.0, 25.0, 15.0, 0, 0);
    assert!(same_floor);
}

#[test]
fn the_chase_limit_is_two_thousand_and_forty_eight_squared() {
    assert_eq!(MAX_CHASE_SQUARED, 2048.0 * 2048.0);
    assert!(!too_far_to_chase(2047.0 * 2047.0));
    assert!(too_far_to_chase(2049.0 * 2049.0));
}
