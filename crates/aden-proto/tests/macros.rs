use aden_proto::gs::{Field, assemble};
use aden_proto::macros::{MacroAction, MacroLine, PlayerMacro, forward_macro_list, macro_list};

fn client_macro(count: u8) -> Vec<u8> {
    let mut body = assemble(&[
        Field::C(0xc1),
        Field::D(0x12345678),
        Field::Wide("12345678901éx"),
        Field::Wide(&"文".repeat(33)),
        Field::Wide("AβCDZ"),
        Field::C(9),
        Field::C(count),
    ]);
    for order in 0..count {
        body.extend(assemble(&[
            Field::C(order),
            Field::C(3),
            Field::D(-18),
            Field::C(19),
            Field::Wide(&"a".repeat(33)),
        ]));
    }
    body
}

#[test]
fn client_limits_preserve_field_alignment_and_all_24_commands() {
    let payload = client_macro(24);
    let action = MacroAction::from_client(&payload).unwrap();
    let MacroAction::Save(value) = &action else {
        panic!()
    };
    assert_eq!(value.name, "12345678901é");
    assert_eq!(value.description, "文".repeat(32));
    assert_eq!(value.acronym, "AβCD");
    assert_eq!(value.lines.len(), 24);
    assert_eq!(
        value.lines[23],
        MacroLine {
            order: 23,
            kind: 3,
            command: -18,
            shortcut: 19,
            text: "a".repeat(32)
        }
    );
    let request = action.request(775, 1234);
    assert_eq!(
        &request[..13],
        &[0xe0, 7, 3, 0, 0, 210, 4, 0, 0, 1, 0, 0, 0]
    );
    assert_eq!(
        MacroAction::from_cache_request(&request).unwrap(),
        (775, 1234, action)
    );
    assert!(MacroAction::from_client(&client_macro(25)).is_err());
    assert!(MacroAction::from_client(&payload[..payload.len() - 1]).is_err());
    let remove = MacroAction::from_client(&[0xc2, 0xfe, 0xff, 0xff, 0xff]).unwrap();
    assert_eq!(
        remove.request(1, 2),
        [
            0xe0, 1, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 0xfe, 0xff, 0xff, 0xff
        ]
    );
    assert_eq!(
        MacroAction::List.request(1, 2),
        [0xe0, 1, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0]
    );
}

#[test]
fn cache_and_game_send_one_packet_per_macro_and_one_for_an_empty_list() {
    let value = PlayerMacro {
        id: 22,
        name: "X".into(),
        description: "D".into(),
        acronym: "x".into(),
        icon: 33,
        lines: vec![MacroLine {
            order: 4,
            kind: 2,
            command: 513,
            shortcut: 19,
            text: "/".into(),
        }],
    };
    let second = PlayerMacro {
        id: 37,
        ..value.clone()
    };
    let packets = macro_list(1, 2, 2, 37, &[value.clone(), second]);
    assert_eq!(packets.len(), 2);
    let header = [
        0xc5, 1, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 2, 37, 0, 0, 0, 2, 1,
    ];
    let data = [22, 0, 0, 0, 88, 0, 0, 0, 68, 0, 0, 0, 120, 0, 0, 0, 33, 1];
    let line = [4, 2, 1, 2, 0, 0, 19, 47, 0, 0, 0];
    let expected_cache = [&header[..], &data, &[11, 0, 0, 0], &line].concat();
    assert_eq!(packets[0], expected_cache);
    let expected_game = [&[0xe7, 2, 37, 0, 0, 0, 2, 1][..], &data, &line].concat();
    assert_eq!(
        forward_macro_list(&packets[0]).unwrap(),
        (1, 2, expected_game)
    );
    assert_eq!(forward_macro_list(&packets[1]).unwrap().2[8], 37);
    assert!(forward_macro_list(&packets[0][..packets[0].len() - 1]).is_err());
    let empty = macro_list(1, 2, 0, 22, &[]);
    assert_eq!(empty.len(), 1);
    assert_eq!(empty[0].len(), 36);
    assert_eq!(
        forward_macro_list(&empty[0]).unwrap(),
        (1, 2, vec![0xe7, 0, 22, 0, 0, 0, 0, 0])
    );
}
