use aden_proto::{cached, game};

fn packet(opcode: u8, fields: &[i32]) -> Vec<u8> {
    let mut bytes = vec![opcode];
    for field in fields {
        bytes.extend(field.to_le_bytes());
    }
    bytes
}

#[test]
fn every_shortcut_slot_and_kind_preserves_the_client_and_cache_layouts() {
    for slot in 0..120 {
        for kind in 1..=5 {
            let record = cached::ShortcutRecord {
                slot,
                kind,
                id: 0x1234,
                category: 1,
            };
            let entry = game::ShortcutEntry {
                slot,
                kind,
                id: record.id,
                level: 7,
                character_type: 2,
            };
            let mut row = vec![kind, slot, record.id];
            if kind == game::SHORTCUT_SKILL {
                row.push(7);
            }
            row.push(2);
            assert_eq!(game::short_cut_register(&entry), packet(0x44, &row));
            row.insert(0, 1);
            assert_eq!(game::short_cut_init(&[entry]), packet(0x45, &row));
            let mut save = packet(0x10, &[321, 2, slot, kind, record.id, 1]);
            save.extend([0, 0]);
            assert_eq!(cached::request_set_shortcut(321, 2, record), save);
            assert_eq!(
                cached::read_set_shortcut(&save).unwrap(),
                (321, 2, record, String::new())
            );
            let reply = packet(0x0e, &[999, 1, slot, kind, record.id, 1]);
            assert_eq!(cached::shortcut_info(999, &[record]), reply);
            assert_eq!(
                cached::read_shortcut_info(&reply).unwrap().shortcuts,
                [record]
            );
        }
    }
    assert_eq!(
        cached::request_shortcut_info(321, 999, 2),
        packet(15, &[999, 321, 2])
    );
    assert!(cached::read_shortcut_info(&packet(14, &[999, 1, 2, 3, 4])).is_err());
}
