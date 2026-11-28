use aden_proto::trade::{Balance, Exchange, ItemMove};
#[test]
fn official_trade_request_and_reply_separate_the_two_counts() {
    let r = Exchange {
        owners: [33, 44],
        rows: [
            vec![ItemMove {
                source_mode: 1,
                source_id: 80,
                source_object: 8123,
                target_mode: 2,
                target_id: 0,
                target_object: 0,
                amount: 5,
            }],
            vec![],
        ],
    };
    let expected = |op, words: &[i32]| {
        let mut p = vec![op];
        for n in words {
            p.extend(n.to_le_bytes());
        }
        p
    };
    assert_eq!(
        r.request(),
        expected(0x21, &[33, 44, 1, 1, 80, 8123, 2, 0, 0, 5, 0])
    );
    assert_eq!(Exchange::read_request(&r.request()).unwrap(), r);
    let b = Exchange {
        owners: [33, 44],
        rows: [
            vec![Balance {
                source_mode: 1,
                source_id: 80,
                source_object: 8123,
                left: 7,
                target_mode: 2,
                target_id: 82,
                target_object: 0,
                received: 5,
            }],
            vec![],
        ],
    };
    assert_eq!(
        b.reply(),
        expected(0x2d, &[33, 44, 1, 1, 80, 8123, 7, 2, 82, 0, 5, 0])
    );
    assert_eq!(Exchange::read_reply(&b.reply()).unwrap(), b);
    for end in 0..b.reply().len() {
        assert!(Exchange::read_reply(&b.reply()[..end]).is_err());
    }
    assert!(Exchange::read_request(&expected(0x21, &[33, 44, 201])).is_err());
}
