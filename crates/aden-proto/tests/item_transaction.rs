use aden_proto::item_transaction::{
    ItemOperation, ItemResult, ItemTransaction, ItemTransactionResult,
};

#[test]
fn item_operations_and_results_have_the_c4off_header_and_record_widths() {
    let request = ItemTransaction {
        char_id: 7,
        actor: 9,
        job: 0,
        operations: vec![ItemOperation {
            item_type: 12,
            delta: -2,
            consume_type: 2,
            object_id: 0,
            attributes: [1, 0, 4, 5, 6],
        }],
    };
    let packet = request.packet();
    let words = [7i32, 9, 0, 1, 12, -2, 2, 0, 1, 0, 4, 5, 6];
    assert_eq!(
        packet,
        [
            vec![0x1f],
            words.into_iter().flat_map(i32::to_le_bytes).collect()
        ]
        .concat()
    );
    assert_eq!(ItemTransaction::read(&packet).unwrap(), request);
    assert!(ItemTransaction::read(&packet[..packet.len() - 1]).is_err());
    let result = ItemTransactionResult {
        actor: 9,
        job: 0,
        changes: vec![ItemResult {
            scope: 3,
            item_type: 12,
            object_id: 888,
            delta: -2,
            amount: 77,
            attributes: [1, 0, 4, 5, 6],
        }],
    };
    let words = [9i32, 0, 1, 3, 12, 888, -2, 77, 1, 0, 4, 5, 6];
    assert_eq!(
        result.packet(),
        [
            vec![0x1a],
            words.into_iter().flat_map(i32::to_le_bytes).collect()
        ]
        .concat()
    );
    assert_eq!(
        ItemTransactionResult::read(&result.packet()).unwrap(),
        result
    );
    assert!(ItemTransactionResult::read(&result.packet()[..52]).is_err());
    let failed = ItemTransactionResult {
        actor: 9,
        job: 0,
        changes: Vec::new(),
    };
    assert_eq!(failed.packet(), [0x1a, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]);
}
