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

#[test]
fn move_type_requests_and_speed_fields_follow_the_c4_order() {
    use aden_game::movement::{MoveType, user_info_speeds};

    assert_eq!(MoveType::default(), MoveType::Run);
    for (raw, expected) in [(0, MoveType::Walk), (1, MoveType::Run)] {
        assert_eq!(MoveType::from_request(raw), Some(expected));
        assert_eq!(expected.toggled().toggled(), expected);
    }
    for raw in [i32::MIN, -1, 2, i32::MAX] {
        assert_eq!(MoveType::from_request(raw), None);
    }
    assert_eq!(
        user_info_speeds([0, 1, 2, 3, 4, 5, 6, 7]),
        [1, 0, 3, 2, 7, 6, 5, 4]
    );
}

#[test]
fn move_broadcast_uses_cells_and_only_divided_columns_check_height() {
    use aden_game::movement::is_broadcast_neighbor;
    assert!(is_broadcast_neighbor([0, 0, 0], [3071, -2048, -16000]));
    assert!(!is_broadcast_neighbor([0, 0, 0], [3072, 0, 0]));
    assert!(!is_broadcast_neighbor([0, 0, 0], [0, -2049, 0]));
    let point = |x, y, z| [x * 1024 - 0x50000, y * 1024 - 0x40000, z * 1024 - 0x4000];
    for x in 416..=437 {
        for y in 266..=277 {
            let inside = (417..=436).contains(&x) && (267..=276).contains(&y);
            assert_eq!(
                is_broadcast_neighbor(point(x, y, 10), point(x, y, 13)),
                !inside
            );
            assert!(is_broadcast_neighbor(point(x, y, 10), point(x, y, 12)));
        }
    }
}

#[test]
fn selected_characters_keep_their_own_move_type_and_enter_the_neighbor_map_in_world() {
    use aden_game::movement::MoveType;
    use aden_game::world::{Vitals, World};
    let world = World::new();
    for socket in [10, 20, 30, 40] {
        world.remember_selected(socket, socket + 1, vec![]);
        world.set_position(socket, [if socket == 30 { 8192 } else { 0 }, 0, 0], 0);
        if socket != 40 {
            world.seed_vitals(socket, Vitals::default());
        }
    }
    assert_eq!(world.set_move_type(999, MoveType::Walk), None);
    assert_eq!(world.move_type_of(10), Some(MoveType::Run));
    assert_eq!(
        world.set_move_type(10, MoveType::Walk),
        world.player_object_id(10)
    );
    assert_eq!(
        world.set_move_type(10, MoveType::Walk),
        world.player_object_id(10)
    );
    assert_eq!(world.move_type_of(10), Some(MoveType::Walk));
    assert_eq!(world.move_type_of(20), Some(MoveType::Run));
    let mut recipients = world.neighbor_sockets([0, 0, 0]);
    recipients.sort_unstable();
    assert_eq!(recipients, [10, 20]);
}

#[test]
#[ignore = "requires ADEN_SERVER_DIR"]
fn user_info_speeds_match_all_c4_player_bodies() {
    use aden_script::pc_parameter::PcParameter;
    use std::path::PathBuf;

    let file = PathBuf::from(std::env::var_os("ADEN_SERVER_DIR").expect("ADEN_SERVER_DIR"))
        .join("Script/PC_parameter.txt");
    let data = PcParameter::load(&file).unwrap();
    let bodies = [
        ("Fighter", 115, 80),
        ("Magic", 120, 78),
        ("ElfFighter", 125, 90),
        ("ElfMagic", 122, 85),
        ("DarkelfFighter", 122, 85),
        ("DarkelfMagic", 122, 85),
        ("OrcFighter", 117, 70),
        ("Shaman", 121, 70),
        ("DwarfFighter", 115, 80),
    ];
    assert_eq!(data.moving_speed.len(), 2 * bodies.len());
    for (body, run, walk) in bodies {
        for sex in [0, 1] {
            let speeds = data.speeds_of(body, sex).unwrap();
            assert_eq!(
                aden_game::movement::user_info_speeds(speeds),
                [run, walk, 50, 50, 0, 0, 0, 0]
            );
        }
    }
}

#[test]
#[ignore = "requires ADEN_SERVER_DIR"]
fn base_classes_match_the_race_and_occupation_tables_in_c4() {
    use aden_script::setting::base_class_id;
    use std::path::PathBuf;

    let file = PathBuf::from(std::env::var_os("ADEN_SERVER_DIR").expect("ADEN_SERVER_DIR"))
        .join("C4_L2Server/L2Server.exe");
    let binary = std::fs::read(file).unwrap();
    for class in 0..120 {
        let field = |offset: usize| {
            let start = offset + class * 4;
            i32::from_le_bytes(binary[start..start + 4].try_into().unwrap())
        };
        let expected = match (field(0x7f3f70), field(0x7f4150)) {
            (0, 0) => Some(0),
            (0, 1) => Some(10),
            (1, 0) => Some(18),
            (1, 1) => Some(25),
            (2, 0) => Some(31),
            (2, 1) => Some(38),
            (3, 0) => Some(44),
            (3, 1) => Some(49),
            (4, 0) => Some(53),
            (-1, 0) => None,
            other => panic!("unknown C4 race and occupation {other:?}"),
        };
        assert_eq!(base_class_id(class as i32), expected, "class {class}");
    }
    assert_eq!(base_class_id(-1), None);
    assert_eq!(base_class_id(120), None);
}
