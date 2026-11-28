use super::{
    DbError, Store,
    warehouse::{item_record, set_amount},
};
use crate::model::EQUIP_COLUMNS;
use aden_proto::{
    cached::ItemRecord,
    trade::{Balance, Exchange, ItemMove},
};
use std::collections::HashSet;
use tokio_postgres::Transaction;

impl Store {
    pub async fn exchange_between_players(
        &self,
        request: &Exchange<ItemMove>,
    ) -> Result<Exchange<Balance>, DbError> {
        let owners = request.owners;
        let failed = Exchange {
            owners,
            rows: Default::default(),
        };
        if owners[0] == owners[1] || owners.iter().any(|id| *id <= 0) {
            return Ok(failed);
        }
        let mut conn = self.transaction_connection.lock().await;
        let tx = conn.transaction().await?;
        let sql = format!(
            "SELECT {} FROM lin2world.user_data WHERE char_id = ANY($1) ORDER BY char_id FOR UPDATE",
            EQUIP_COLUMNS.join(",")
        );
        let chars = tx.query(&sql, &[&&owners[..]]).await?;
        if chars.len() != 2 {
            return Ok(failed);
        }
        let equipped: HashSet<_> = chars
            .iter()
            .flat_map(|row| EQUIP_COLUMNS.iter().map(move |col| super::int(row, col)))
            .collect();
        let mut seen = HashSet::new();
        let mut reply = Exchange {
            owners,
            rows: Default::default(),
        };
        for (i, group) in request.rows.iter().enumerate() {
            for &row in group {
                if !seen.insert(row.source_id) || equipped.contains(&row.source_id) {
                    return Ok(failed);
                }
                let Some(result) = transfer(&tx, owners[i], owners[1 - i], row).await? else {
                    return Ok(failed);
                };
                reply.rows[i].push(result);
            }
        }
        tx.commit().await?;
        Ok(reply)
    }
}

async fn item(tx: &Transaction<'_>, owner: i32, id: i32) -> Result<Option<ItemRecord>, DbError> {
    Ok(tx.query_opt("SELECT * FROM lin2world.user_item WHERE char_id=$1 AND item_id=$2 AND warehouse=0 FOR UPDATE",&[&owner,&id]).await?.as_ref().map(item_record))
}

async fn transfer(
    tx: &Transaction<'_>,
    from: i32,
    to: i32,
    r: ItemMove,
) -> Result<Option<Balance>, DbError> {
    let Some(source) = item(tx, from, r.source_id).await? else {
        return Ok(None);
    };
    if r.amount <= 0 || r.amount > source.amount {
        return Ok(None);
    }
    let left = source.amount - r.amount;
    if r.source_mode != if left == 0 { 3 } else { 1 } {
        return Ok(None);
    }
    let (target_id, received) = match (r.source_mode, r.target_mode) {
        (_, 1) => {
            let Some(dest) = item(tx, to, r.target_id).await? else {
                return Ok(None);
            };
            if source.item_type != dest.item_type {
                return Ok(None);
            }
            let Some(next) = dest.amount.checked_add(r.amount) else {
                return Ok(None);
            };
            set_amount(tx, source.item_id, left).await?;
            set_amount(tx, dest.item_id, next).await?;
            (dest.item_id, next)
        }
        (1, 2) if r.target_id == 0 => {
            let id=tx.query_one("INSERT INTO lin2world.user_item (char_id,item_type,amount,enchant,eroded,bless,ident,wished,warehouse)
                SELECT $2,item_type,$3,enchant,eroded,bless,ident,wished,0 FROM lin2world.user_item WHERE item_id=$1 RETURNING item_id",
                &[&source.item_id,&to,&r.amount]).await?.get(0);
            set_amount(tx, source.item_id, left).await?;
            (id, r.amount)
        }
        (3, 4) if r.target_id == 0 => {
            tx.execute(
                "UPDATE lin2world.user_item SET char_id=$2 WHERE item_id=$1",
                &[&source.item_id, &to],
            )
            .await?;
            (source.item_id, r.amount)
        }
        _ => return Ok(None),
    };
    Ok(Some(Balance {
        source_mode: r.source_mode,
        source_id: if r.target_mode == 4 { 0 } else { r.source_id },
        source_object: r.source_object,
        left,
        target_mode: r.target_mode,
        target_id,
        target_object: r.target_object,
        received,
    }))
}
