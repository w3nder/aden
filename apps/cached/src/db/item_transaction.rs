use super::{DbError, Store};
use aden_proto::item_transaction::{
    ItemOperation, ItemResult, ItemTransaction, ItemTransactionResult, MAX_CHANGES,
};
use tokio_postgres::Transaction;

impl Store {
    pub async fn manipulate_items(
        &self,
        request: ItemTransaction,
    ) -> Result<ItemTransactionResult, DbError> {
        let mut result = ItemTransactionResult {
            actor: request.actor,
            job: request.job,
            changes: Vec::new(),
        };
        if request.operations.is_empty() || request.operations.len() > MAX_CHANGES {
            return Ok(result);
        }
        let mut connection = self.transaction_connection.lock().await;
        let tx = connection.transaction().await?;
        if tx
            .query_opt(
                "SELECT char_id FROM lin2world.user_data WHERE char_id=$1 FOR UPDATE",
                &[&request.char_id],
            )
            .await?
            .is_none()
        {
            return Ok(result);
        }
        let mut changes = Vec::with_capacity(request.operations.len());
        for op in request.operations {
            let Some(change) = change_item(&tx, request.char_id, op).await? else {
                tx.rollback().await?;
                return Ok(result);
            };
            changes.push(change);
        }
        tx.commit().await?;
        result.changes = changes;
        Ok(result)
    }
}

pub(super) async fn change_item(
    tx: &Transaction<'_>,
    char_id: i32,
    op: ItemOperation,
) -> Result<Option<ItemResult>, DbError> {
    let stack = matches!(op.consume_type, 2 | 3);
    if op.item_type <= 0
        || op.delta == 0
        || !(0..=3).contains(&op.consume_type)
        || !stack && op.delta.unsigned_abs() != 1
    {
        return Ok(None);
    }
    let row = if stack {
        tx.query_opt(
            "SELECT item_id, amount FROM lin2world.user_item
                      WHERE char_id=$1 AND item_type=$2 AND warehouse=0
                      ORDER BY item_id LIMIT 1 FOR UPDATE",
            &[&char_id, &op.item_type],
        )
        .await?
    } else if op.delta < 0 {
        tx.query_opt(
            "SELECT item_id, amount FROM lin2world.user_item
                      WHERE char_id=$1 AND item_type=$2 AND item_id=$3 AND warehouse=0 FOR UPDATE",
            &[&char_id, &op.item_type, &op.object_id],
        )
        .await?
    } else {
        if op.object_id != 0 {
            return Ok(None);
        }
        None
    };
    let (scope, object_id, amount) = if let Some(row) = row {
        let id: i32 = row.get("item_id");
        let previous: i32 = row.get("amount");
        let Some(next) = previous.checked_add(op.delta).filter(|n| *n >= 0) else {
            return Ok(None);
        };
        if next == 0 {
            tx.execute(
                "DELETE FROM lin2world.user_item WHERE item_id=$1 AND char_id=$2",
                &[&id, &char_id],
            )
            .await?;
            (4, id, 0)
        } else {
            tx.execute(
                "UPDATE lin2world.user_item SET amount=$2 WHERE item_id=$1 AND char_id=$3",
                &[&id, &next, &char_id],
            )
            .await?;
            (if op.delta > 0 { 2 } else { 3 }, id, next)
        }
    } else {
        if op.delta < 0 {
            return Ok(None);
        }
        let id = tx
            .query_one(
                "INSERT INTO lin2world.user_item
                            (char_id,item_type,amount,enchant,eroded,bless,ident,wished,warehouse)
                            VALUES ($1,$2,$3,$4,0,0,0,0,0) RETURNING item_id",
                &[&char_id, &op.item_type, &op.delta, &op.attributes[2]],
            )
            .await?
            .get(0);
        (1, id, op.delta)
    };
    Ok(Some(ItemResult {
        scope,
        item_type: op.item_type,
        object_id,
        delta: op.delta,
        amount,
        attributes: op.attributes,
    }))
}
