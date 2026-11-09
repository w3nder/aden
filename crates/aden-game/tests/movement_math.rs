use aden_game::movement::{
    ARRIVE_TICK_MS, MAX_SPEED, MIN_TICK_MS, MOVE_TICK_MS, SpeedMod, WYVERN_SPEED, point_at, speed,
    step, step_distance, within_one_step,
};

#[test]
fn one_tick_covers_eight_tenths_of_a_second() {
    assert_eq!(step_distance(115.0), 92.0);
    assert_eq!(step_distance(1000.0), 800.0);
}

#[test]
fn a_long_hop_takes_the_whole_tick_and_does_not_arrive() {
    let got = step([0.0, 0.0, 0.0], [1000.0, 0.0, 0.0], 115.0);
    assert_eq!(got.at, [92.0, 0.0, 0.0]);
    assert_eq!(got.tick_ms, MOVE_TICK_MS);
    assert!(!got.arrived);
}

#[test]
fn reaching_the_destination_shortens_the_tick_and_arrives() {
    let got = step([0.0, 0.0, 0.0], [46.0, 0.0, 0.0], 115.0);
    assert_eq!(got.at, [46.0, 0.0, 0.0]);
    assert_eq!(got.tick_ms, (46.0 * 1000.0 / 115.0) as i32);
    assert!(got.tick_ms < ARRIVE_TICK_MS);
    assert!(got.arrived);
}

#[test]
fn the_tick_never_goes_below_a_hundred() {
    let got = step([0.0, 0.0, 0.0], [1.0, 0.0, 0.0], 115.0);
    assert_eq!(got.tick_ms, MIN_TICK_MS);
    assert!(got.arrived);
}

#[test]
fn a_still_creature_does_not_move() {
    let got = step([5.0, 5.0, 5.0], [100.0, 0.0, 0.0], 0.5);
    assert_eq!(got.at, [5.0, 5.0, 5.0]);
    assert_eq!(got.tick_ms, MIN_TICK_MS);
    assert!(got.arrived);
}

#[test]
fn walking_the_whole_way_always_terminates() {
    let mut at = [-56720.0, -113700.0, -2948.0];
    let destination = [-56459.0, -113732.0, -2948.0];
    let v = 115.0;
    for _ in 0..100 {
        let got = step(at, destination, v);
        assert_ne!(got.at, at, "passo de tamanho zero");
        at = got.at;
        if got.arrived {
            assert_eq!(at, destination);
            return;
        }
    }
    panic!("nunca chegou");
}

#[test]
fn the_wyvern_speed_is_fixed() {
    assert_eq!(speed(99.0, 1.0, 2, &SpeedMod::default()), WYVERN_SPEED);
}

#[test]
fn the_speed_multiplies_the_dex_bonus_by_the_base() {
    let got = speed(1.2, 115.0, 0, &SpeedMod::default());
    assert!((got - 138.0).abs() < 1e-9, "got {got}");
}

#[test]
fn an_impossible_speed_is_refused_instead_of_shipped() {
    assert_eq!(speed(100.0, MAX_SPEED, 0, &SpeedMod::default()), 0.0);
    assert_eq!(
        speed(
            1.0,
            100.0,
            0,
            &SpeedMod {
                final_per: -1.0,
                ..SpeedMod::default()
            }
        ),
        0.0
    );
}

#[test]
fn the_grade_penalty_divides_the_speed() {
    let got = speed(
        1.0,
        120.0,
        0,
        &SpeedMod {
            grade_penalty: 1.2,
            ..SpeedMod::default()
        },
    );
    assert!((got - 100.0).abs() < 1e-9, "got {got}");
}

#[test]
fn the_approach_point_sits_at_the_asked_distance() {
    let at = point_at([0.0, 0.0, 0.0], [100.0, 0.0, 0.0], 40.0);
    assert!((at[0] - 60.0).abs() < 1e-9, "got {at:?}");
    assert!(within_one_step(at, [100.0, 0.0, 0.0], 115.0));
}
