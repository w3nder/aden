use aden_proto::game::{CharAppearance, UserInfoData, char_info};
use aden_proto::gs::Fields;

#[test]
fn char_info_follows_the_c4_send_format_for_an_equipped_subclass() {
    let player = UserInfoData {
        x: -1,
        y: 2,
        z: 3,
        heading: 47000,
        object_id: 99,
        name: "Élfica".into(),
        race: 1,
        sex: 1,
        class_id: 27,
        equip_type: std::array::from_fn(|i| 100 + i as i32),
        pvp_flag: 1,
        karma: 40,
        combat: std::array::from_fn(|i| 200 + i as i32),
        speeds: std::array::from_fn(|i| 300 + i as i32),
        move_multiplier: 1.1,
        attack_multiplier: 1.8,
        collision_radius: 9.5,
        collision_height: 24.5,
        hair_shape: 4,
        hair_color: 1,
        face: 2,
        title: "Guardiã".into(),
        clan_id: 74,
        cubics: vec![1, 513],
        party_wanted: true,
        ..Default::default()
    };
    let appearance = CharAppearance {
        base_class: 20,
        standing: true,
        running: false,
        in_combat: true,
        sociality: 321,
        weapon_enchant: 12,
        name_color: 0x55aaee,
        ..Default::default()
    };
    let packet = char_info(&player, &appearance);
    let mut f = Fields::whole(&packet);
    assert_eq!(f.c().unwrap(), 0x03);
    for value in [-1, 2, 3, 0, 99] {
        assert_eq!(f.d().unwrap(), value);
    }
    assert_eq!(f.wide().unwrap(), "Élfica");
    for value in [
        1, 1, 20, 100, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 1, 40, 207, 208, 0, 0,
        300, 301, 302, 303, 304, 305, 306, 307,
    ] {
        assert_eq!(f.d().unwrap(), value);
    }
    for value in [1.1, 1.8, 9.5, 24.5] {
        assert_eq!(f.f().unwrap(), value);
    }
    for value in [4, 1, 2] {
        assert_eq!(f.d().unwrap(), value);
    }
    assert_eq!(f.wide().unwrap(), "Guardiã");
    for value in [74, 0, 0, 0, 0] {
        assert_eq!(f.d().unwrap(), value);
    }
    assert_eq!(f.bytes(7).unwrap(), &[1, 0, 1, 0, 0, 0, 0]);
    assert_eq!(
        [f.h().unwrap(), f.h().unwrap(), f.h().unwrap()],
        [2, 1, 513]
    );
    assert_eq!(
        (
            f.c().unwrap(),
            f.d().unwrap(),
            f.c().unwrap(),
            f.h().unwrap()
        ),
        (1, 0, 0, 321)
    );
    for value in [0, 27, 0] {
        assert_eq!(f.d().unwrap(), value);
    }
    assert_eq!((f.c().unwrap(), f.c().unwrap(), f.d().unwrap()), (12, 0, 0));
    assert_eq!(f.bytes(3).unwrap(), &[0; 3]);
    for value in [0, 0, 0, 0x55aaee] {
        assert_eq!(f.d().unwrap(), value);
    }
    assert_eq!(f.remaining(), 0);
}
