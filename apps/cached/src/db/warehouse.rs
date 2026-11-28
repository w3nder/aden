use super::{DbError, Store, int};
use aden_proto::cached::ItemRecord;
use aden_proto::warehouse::{Balances, FEE, Load, MAX_ROWS, PERSONAL, ResultPacket, Transfer};
use std::collections::HashSet;
use tokio_postgres::{Row, Transaction};

pub(super) fn item_record(row: &Row) -> ItemRecord {
    ItemRecord {
        item_id: int(row, "item_id"),
        item_type: int(row, "item_type"),
        amount: int(row, "amount"),
        enchant: int(row, "enchant"),
        eroded: int(row, "eroded"),
        bless: int(row, "bless"),
        ident: int(row, "ident"),
        wished: int(row, "wished"),
    }
}

impl Store {
    pub async fn load_warehouse(&self, r: Load) -> Result<Vec<u8>, DbError> {
        if r.warehouse != PERSONAL || r.ident != 0 {
            return Ok(r.reply(&[]));
        }
        let rows=self.client.query("SELECT item_id,item_type,amount,enchant,eroded,bless,ident,wished FROM lin2world.user_item WHERE char_id=$1 AND warehouse=1 AND ident=0 ORDER BY item_id LIMIT $2",
            &[&r.char_id,&(MAX_ROWS as i64)]).await?;
        Ok(r.reply(&rows.iter().map(item_record).collect::<Vec<_>>()))
    }

    pub async fn transfer_warehouse(&self, r: &Transfer) -> Result<ResultPacket, DbError> {
        let deposit = r.deposit.is_some();
        let mut reply = ResultPacket {
            actor: r.actor,
            balances: Balances::Failed { deposit, code: -2 },
        };
        if r.warehouse != PERSONAL || r.rows.is_empty() {
            return Ok(reply);
        }
        let mut conn = self.transaction_connection.lock().await;
        let tx = conn.transaction().await?;
        if tx
            .query_opt(
                "SELECT char_id FROM lin2world.user_data WHERE char_id=$1 FOR UPDATE",
                &[&r.char_id],
            )
            .await?
            .is_none()
        {
            return Ok(reply);
        }
        let mut seen = HashSet::new();
        let mut paid = Vec::new();
        let mut received = Vec::new();
        let (from, to) = if deposit { (0, 1) } else { (1, 0) };
        for &(id, count, consume) in &r.rows {
            if !seen.insert(id) {
                return Ok(reply);
            }
            let Some((left, moved)) =
                move_item(&tx, (r.char_id, from), (r.char_id, to), id, count, consume).await?
            else {
                return Ok(reply);
            };
            paid.push((id, left));
            received.push(moved);
        }
        let balances = if let Some(cost) = r.deposit {
            let n = r.rows.len() as i32;
            if cost.price != -FEE * n || cost.limit <= 0 {
                return Ok(reply);
            }
            let balance = tx
                .query_opt(
                    "SELECT amount FROM lin2world.user_item
                 WHERE char_id=$1 AND warehouse=0 AND item_id=$2 AND item_type=57 FOR UPDATE",
                    &[&r.char_id, &cost.adena_id],
                )
                .await?;
            let Some(row) = balance else { return Ok(reply) };
            let Some(next) = row
                .get::<_, i32>(0)
                .checked_add(cost.price)
                .filter(|n| *n >= 0)
            else {
                return Ok(reply);
            };
            set_amount(&tx, cost.adena_id, next).await?;
            paid.push((cost.adena_id, next));
            let slots: i64 = tx
                .query_one(
                    "SELECT count(*) FROM lin2world.user_item WHERE char_id=$1 AND warehouse=1",
                    &[&r.char_id],
                )
                .await?
                .get(0);
            if slots > i64::from(cost.limit) {
                reply.balances = Balances::Failed { deposit, code: -4 };
                return Ok(reply);
            }
            Balances::Deposited(paid)
        } else {
            Balances::Withdrawn(received)
        };
        tx.commit().await?;
        reply.balances = balances;
        Ok(reply)
    }
}

pub(super) async fn set_amount(tx: &Transaction<'_>, id: i32, amount: i32) -> Result<(), DbError> {
    if amount == 0 {
        tx.execute("DELETE FROM lin2world.user_item WHERE item_id=$1", &[&id])
            .await?;
    } else {
        tx.execute(
            "UPDATE lin2world.user_item SET amount=$2 WHERE item_id=$1",
            &[&id, &amount],
        )
        .await?;
    }
    Ok(())
}

pub(super) async fn move_item(
    tx: &Transaction<'_>,
    source: (i32, i32),
    destination: (i32, i32),
    id: i32,
    count: i32,
    consume: i32,
) -> Result<Option<(i32, ItemRecord)>, DbError> {
    let (owner, from) = source;
    let (recipient, to) = destination;
    let stack = matches!(consume, 2 | 3);
    if count <= 0 || !(0..=3).contains(&consume) || !stack && count != 1 {
        return Ok(None);
    }
    let source = tx.query_opt(
        "SELECT item_id,item_type,amount,enchant,eroded,bless,ident,wished FROM lin2world.user_item
         WHERE char_id=$1 AND warehouse=$2 AND item_id=$3 AND ($2=0 OR ident=0) FOR UPDATE",
        &[&owner, &from, &id],
    ).await?;
    let Some(row) = source else { return Ok(None) };
    let mut result = item_record(&row);
    if count > result.amount {
        return Ok(None);
    }
    let left = if stack { result.amount - count } else { 0 };
    let destination = if stack {
        tx.query_opt(
            "SELECT item_id,item_type,amount,enchant,eroded,bless,ident,wished
             FROM lin2world.user_item
             WHERE char_id=$1 AND warehouse=$2 AND item_type=$3 AND ident=0
             ORDER BY item_id LIMIT 1 FOR UPDATE",
            &[&recipient, &to, &result.item_type],
        )
        .await?
    } else {
        None
    };
    if let Some(row) = destination {
        let mut there = item_record(&row);
        let Some(next) = there.amount.checked_add(count) else {
            return Ok(None);
        };
        set_amount(tx, id, left).await?;
        set_amount(tx, there.item_id, next).await?;
        there.amount = next;
        return Ok(Some((left, there)));
    }
    if left == 0 {
        tx.execute(
            "UPDATE lin2world.user_item SET warehouse=$2,ident=0,char_id=$3 WHERE item_id=$1",
            &[&id, &to, &recipient],
        )
        .await?;
    } else {
        result.item_id=tx.query_one(
            "INSERT INTO lin2world.user_item (char_id,item_type,amount,enchant,eroded,bless,ident,wished,warehouse)
             SELECT $4,item_type,$2,enchant,eroded,bless,0,wished,$3
             FROM lin2world.user_item WHERE item_id=$1 RETURNING item_id",
            &[&id, &count, &to,&recipient],
        ).await?.get(0);
        result.amount = count;
        set_amount(tx, id, left).await?;
    }
    result.ident = 0;
    Ok(Some((left, result)))
}
