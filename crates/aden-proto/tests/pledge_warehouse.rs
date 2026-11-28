use aden_proto::{
    cached::ItemRecord,
    pledge::{Member, Pledge},
    pledge_warehouse::{Line, Order, Owner, Reply},
};
#[test]
fn pledge_summary_and_extended_warehouse_use_native_records() {
    let p = Pledge {
        name: "Guild".into(),
        id: 991,
        ruler: 43,
        ruler_name: "Ruler".into(),
        members: vec![Member {
            id: 43,
            name: "Ruler".into(),
            level: 60,
            class: 20,
            race: 1,
            gender: 0,
        }],
        properties: std::array::from_fn(|n| n as i32),
    };
    assert_eq!(Pledge::read(&p.packet()).unwrap(), p);
    assert!(Pledge::read(&p.packet()[..p.packet().len() - 1]).is_err());
    let owner = Owner {
        kind: 2,
        pledge: 991,
        character: 43,
        actor: 4567,
    };
    let load = owner.load(333);
    assert_eq!(load.len(), 21);
    assert_eq!(Owner::read_load(&load).unwrap(), (owner, 333));
    let row = Line {
        id: 222,
        item_type: 17,
        amount: 30,
        enchant: 0,
        eroded: 0,
        consume: 2,
    };
    let order = Order {
        owner,
        limit: 200,
        npc: None,
        rows: vec![row],
    };
    for (order, op, len) in [
        (order.clone(), 0xa6, 49),
        (
            Order {
                npc: Some(711),
                ..order
            },
            0xa5,
            53,
        ),
    ] {
        let packet = order.packet();
        assert_eq!((packet[0], packet.len()), (op, len));
        assert_eq!(Order::read(&packet).unwrap(), order);
    }
    let data = owner.reply(
        0x94,
        333,
        vec![ItemRecord {
            item_id: 5,
            item_type: 57,
            amount: 600,
            ..Default::default()
        }],
    );
    assert_eq!(data.packet().len(), 53);
    assert_eq!(Reply::read(&data.packet()).unwrap(), data);
    for (op, len) in [(0x95, 17), (0x96, 21)] {
        let failed = owner.reply(op, 1, Vec::new());
        assert_eq!(failed.packet().len(), len);
        assert_eq!(Reply::read(&failed.packet()).unwrap(), failed);
    }
}
