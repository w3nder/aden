use aden_proto::cached::ItemRecord;
use aden_proto::shop::{
    OrderLine, Purchase, Trade, TradeGoods, TradeItems, TradeResult, read_order,
};

fn packet(opcode: u8, fields: &[i32]) -> Vec<u8> {
    let mut bytes = vec![opcode];
    bytes.extend(fields.iter().flat_map(|d| d.to_le_bytes()));
    bytes
}

#[test]
fn c4_client_buys_by_class_and_sells_by_runtime_object_and_class() {
    let buy = packet(0x1f, &[0x334411, 2, 57, 4, 500, 7]);
    assert_eq!(
        read_order(&buy).unwrap(),
        (
            0x334411,
            vec![
                OrderLine {
                    object: 0,
                    item_type: 57,
                    count: 4
                },
                OrderLine {
                    object: 0,
                    item_type: 500,
                    count: 7
                }
            ]
        )
    );
    let sell = packet(0x1e, &[0x334411, 1, 0x40100001, 500, 1]);
    assert_eq!(
        read_order(&sell).unwrap().1,
        [OrderLine {
            object: 0x40100001,
            item_type: 500,
            count: 1
        }]
    );
    for cut in 0..sell.len() {
        assert!(read_order(&sell[..cut]).is_err());
    }
    assert!(read_order(&packet(0x1e, &[1, -1])).is_err());
}

#[test]
fn cache_shop_contracts_include_the_tax_only_on_the_purchase_path() {
    let buy = packet(0x13, &[42, 0x48100008, 100030, 144, 4, 678, 1, 101, 3, 2]);
    let request = Trade::read(&buy).unwrap();
    assert_eq!(
        request.goods,
        TradeGoods::Buy {
            tax: 4,
            pledge: 678,
            items: vec![Purchase {
                item_type: 101,
                amount: 3,
                consume: 2
            }]
        }
    );
    assert_eq!(request.packet(), buy);
    let sell = packet(0x12, &[42, 0x48100008, 100030, 70, 1, 11, 3]);
    let request = Trade::read(&sell).unwrap();
    assert_eq!(request.goods, TradeGoods::Sell(vec![(11, 3)]));
    assert_eq!(request.packet(), sell);
    let buy = packet(
        0x11,
        &[0x48100008, 8, 300, 4, 1, 1, 11, 101, 3, 2, 5, 4, 8, 9, 0],
    );
    let result = TradeResult::read(&buy).unwrap();
    assert_eq!(
        result.items,
        TradeItems::Bought {
            tax: 4,
            items: vec![ItemRecord {
                item_id: 11,
                item_type: 101,
                amount: 3,
                enchant: 2,
                eroded: 5,
                bless: 4,
                ident: 8,
                wished: 9
            }]
        }
    );
    assert_eq!(result.packet(), buy);
    let sell = packet(0x10, &[0x48100008, 8, 370, 1, 1, 11, 0]);
    let result = TradeResult::read(&sell).unwrap();
    assert_eq!(result.items, TradeItems::Sold(vec![(11, 0)]));
    assert_eq!(result.packet(), sell);
    for cut in 0..sell.len() {
        assert!(TradeResult::read(&sell[..cut]).is_err());
    }
}
