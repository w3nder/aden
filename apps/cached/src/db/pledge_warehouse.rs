use super::{
    DbError, Store, int,
    warehouse::{item_record, move_item, set_amount},
};
use crate::model::EQUIP_COLUMNS;
use aden_proto::{
    pledge_warehouse::{LIMIT, Order, Owner, PLEDGE, Reply},
    warehouse::{FEE, MAX_ROWS},
};
use std::collections::HashSet;
use tokio_postgres::{GenericClient, Row};

async fn member<C: GenericClient>(db: &C, o: Owner) -> Result<Option<Row>, DbError> {
    if o.kind != PLEDGE || o.pledge <= 0 {
        return Ok(None);
    }
    let sql=format!("SELECT p.ruler_id,u.power_flag,{} FROM lin2world.pledge p JOIN lin2world.user_data u ON u.pledge_id=p.pledge_id
        WHERE u.char_id=$1 AND p.pledge_id=$2 AND p.skill_level>=1 FOR UPDATE OF p,u",EQUIP_COLUMNS.join(","));
    Ok(db.query_opt(&sql, &[&o.character, &o.pledge]).await?)
}
impl Store {
    pub async fn load_pledge_warehouse(&self, o: Owner, context: i32) -> Result<Reply, DbError> {
        let mut reply = o.reply(0x94, context, Vec::new());
        let Some(user) = member(&self.client, o).await? else {
            return Ok(reply);
        };
        if int(&user, "ruler_id") != o.character
            && user
                .get::<_, &[u8]>("power_flag")
                .first()
                .is_none_or(|flag| flag & 4 == 0)
        {
            return Ok(reply);
        }
        let items=self.client.query("SELECT * FROM lin2world.user_item WHERE char_id=$1 AND warehouse=2 ORDER BY item_id LIMIT $2",&[&o.pledge,&(MAX_ROWS as i64)]).await?;
        reply.items = items.iter().map(item_record).collect();
        Ok(reply)
    }
    pub async fn transfer_pledge_warehouse(&self, order: &Order) -> Result<Reply, DbError> {
        let o = order.owner;
        let deposit = order.deposit();
        let opcode = if deposit { 0x96 } else { 0x95 };
        let mut reply = o.reply(opcode, 1, Vec::new());
        let mut conn = self.transaction_connection.lock().await;
        let tx = conn.transaction().await?;
        let Some(user) = member(&tx, o).await? else {
            return Ok(reply);
        };
        if !deposit && int(&user, "ruler_id") != o.character {
            return Ok(reply);
        }
        let (fee, rows) = if deposit {
            let Some((fee, items)) = order.rows.split_last() else {
                return Ok(reply);
            };
            if order.limit != LIMIT || fee.item_type != 57 || fee.amount != FEE * items.len() as i32
            {
                return Ok(reply);
            }
            (Some(fee), items)
        } else {
            (None, order.rows.as_slice())
        };
        if rows.is_empty() {
            return Ok(reply);
        }
        let inv = (o.character, 0);
        let store = (o.pledge, PLEDGE);
        let (src, dst) = if deposit { (inv, store) } else { (store, inv) };
        let mut seen = HashSet::new();
        let mut changed = Vec::new();
        for r in rows {
            if !seen.insert(r.id)
                || deposit && EQUIP_COLUMNS.iter().any(|col| int(&user, col) == r.id)
            {
                return Ok(reply);
            }
            let original=tx.query_opt("SELECT * FROM lin2world.user_item WHERE item_id=$1 AND char_id=$2 AND warehouse=$3 FOR UPDATE",&[&r.id,&src.0,&src.1]).await?;
            let Some(original) = original.as_ref().map(item_record) else {
                return Ok(reply);
            };
            if original.item_type != r.item_type {
                return Ok(reply);
            }
            let Some((_, moved)) = move_item(&tx, src, dst, r.id, r.amount, r.consume).await?
            else {
                return Ok(reply);
            };
            let mut result = if deposit { original } else { moved };
            result.amount = r.amount;
            changed.push(result);
        }
        if let Some(r) = fee {
            let cash=tx.query_opt("SELECT * FROM lin2world.user_item WHERE char_id=$1 AND item_id=$2 AND warehouse=0 AND item_type=57 FOR UPDATE",&[&o.character,&r.id]).await?;
            let Some(mut cash) = cash.as_ref().map(item_record) else {
                return Ok(reply);
            };
            let Some(left) = cash.amount.checked_sub(r.amount).filter(|v| *v >= 0) else {
                return Ok(reply);
            };
            set_amount(&tx, cash.item_id, left).await?;
            cash.amount = r.amount;
            changed.push(cash);
            let slots: i64 = tx
                .query_one(
                    "SELECT count(*) FROM lin2world.user_item WHERE warehouse=2 AND char_id=$1",
                    &[&o.pledge],
                )
                .await?
                .get(0);
            if slots > i64::from(LIMIT) {
                reply.status = 2;
                return Ok(reply);
            }
        } else {
            let slots: i64 = tx
                .query_one(
                    "SELECT count(*) FROM lin2world.user_item WHERE warehouse=0 AND char_id=$1",
                    &[&o.character],
                )
                .await?
                .get(0);
            if slots > i64::from(order.limit) {
                return Ok(reply);
            }
        }
        tx.commit().await?;
        reply.status = 0;
        reply.items = changed;
        Ok(reply)
    }
}
