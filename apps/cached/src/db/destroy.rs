use super::{DbError, Store};
use aden_proto::cached::DestroyItem;

impl Store {
    pub async fn destroy_item(&self, request: DestroyItem) -> Result<i32, DbError> {
        if !(0..=3).contains(&request.consume_type) || request.count < 0 {
            return Ok(-1);
        }
        let mut connection = self.transaction_connection.lock().await;
        let tx = connection.transaction().await?;
        let Some(row) = tx.query_opt(
            "SELECT amount FROM lin2world.user_item WHERE char_id=$1 AND item_id=$2 AND warehouse=0 FOR UPDATE",
            &[&request.char_id,&request.db_id],
        ).await? else { return Ok(-1) };
        let amount = row.get::<_, i32>(0);
        if request.count > amount {
            return Ok(-1);
        }
        let remaining = if matches!(request.consume_type, 2 | 3) {
            amount - request.count
        } else {
            0
        };
        if remaining == 0 {
            tx.execute(
                "DELETE FROM lin2world.user_item WHERE char_id=$1 AND item_id=$2",
                &[&request.char_id, &request.db_id],
            )
            .await?;
        } else if remaining != amount {
            tx.execute(
                "UPDATE lin2world.user_item SET amount=$3 WHERE char_id=$1 AND item_id=$2",
                &[&request.char_id, &request.db_id, &remaining],
            )
            .await?;
        }
        tx.commit().await?;
        Ok(remaining)
    }

    pub async fn destroy_collar(&self, char_id: i32, collar: i32) -> Result<bool, DbError> {
        let mut connection = self.transaction_connection.lock().await;
        let tx = connection.transaction().await?;
        let count = tx
            .execute(
                "DELETE FROM lin2world.user_item WHERE char_id=$1 AND item_id=$2 AND warehouse=0",
                &[&char_id, &collar],
            )
            .await?;
        if count != 1 {
            return Ok(false);
        }
        tx.execute("DELETE FROM lin2world.user_item WHERE char_id=$1 AND warehouse=5 AND EXISTS (SELECT 1 FROM lin2world.pet_data WHERE pet_id=$1)", &[&collar]).await?;
        tx.execute("DELETE FROM lin2world.pet_data WHERE pet_id=$1", &[&collar])
            .await?;
        tx.commit().await?;
        Ok(true)
    }
}
