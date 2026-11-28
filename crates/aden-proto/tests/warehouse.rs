use aden_proto::{cached::ItemRecord, game::ItemEntry, warehouse::*};

#[test]
fn warehouse_lists_use_a_short_for_the_kind_and_end_each_row_with_its_database_id() {
    let item = ItemEntry {
        type1: 1,
        object_id: 92,
        item_type: 8,
        amount: 1,
        bless: 1,
        custom_type1: 2,
        equipped: 0,
        body_part: 64,
        eroded: 9,
        custom_type2: 7,
    };
    let packet = client_list(true, 100, &[(item, 51)]);
    assert_eq!(
        packet,
        [
            0x41, 1, 0, 100, 0, 0, 0, 1, 0, 1, 0, 92, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 1, 0, 2, 0,
            64, 0, 0, 0, 9, 0, 0, 0, 7, 0, 51, 0, 0, 0
        ]
    );
    let load = Load {
        char_id: 61,
        actor: 71,
        warehouse: 1,
        context: 17,
        ident: 0,
        memory: 33,
    };
    assert_eq!(Load::read(&load.packet()).unwrap(), load);
    let data = ItemRecord {
        item_id: 51,
        item_type: 8,
        amount: 1,
        enchant: 9,
        eroded: 7,
        ..Default::default()
    };
    let loaded = Loaded::read(&load.reply(&[data])).unwrap();
    assert_eq!(
        (loaded.actor, loaded.context, loaded.memory, loaded.items),
        (71, 17, 33, vec![data])
    );
}

#[test]
fn paid_and_free_transfers_keep_the_c4_headers_and_stack_limits() {
    for deposit in [
        Some(Deposit {
            limit: 100,
            adena_id: 72,
            price: -30,
        }),
        None,
    ] {
        let tx = Transfer {
            char_id: 61,
            warehouse: 1,
            actor: 71,
            npc: 133,
            rows: vec![(51, 8, 2)],
            deposit,
        };
        let packet = tx.packet();
        assert_eq!(packet[0], if deposit.is_some() { 0x11 } else { 0x0e });
        assert_eq!(Transfer::read(&packet).unwrap(), tx);
        assert!(Transfer::read(&packet[..packet.len() - 1]).is_err());
        let balances = if deposit.is_some() {
            Balances::Deposited(vec![(51, 0), (72, 170)])
        } else {
            Balances::Withdrawn(vec![ItemRecord {
                item_id: 51,
                amount: 8,
                ..Default::default()
            }])
        };
        let reply = ResultPacket {
            actor: 71,
            balances,
        };
        assert_eq!(ResultPacket::read(&reply.packet()).unwrap(), reply);
        let reply = ResultPacket {
            actor: 71,
            balances: Balances::Failed {
                deposit: deposit.is_some(),
                code: -2,
            },
        };
        assert_eq!(ResultPacket::read(&reply.packet()).unwrap(), reply);
    }
    assert!(client_rows(&[0x31, 255, 255, 255, 255]).is_err());
}
