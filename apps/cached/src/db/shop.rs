use super::item_transaction::change_item;
use super::{DbError, Store, int};
use aden_proto::cached::ItemRecord;
use aden_proto::item_transaction::{ItemOperation, ItemResult};
use aden_proto::shop::{Trade, TradeGoods, TradeItems, TradeResult};
use std::collections::HashSet;
use tokio_postgres::Transaction;

impl Store {
    pub async fn trade(&self, trade: Trade) -> Result<TradeResult, DbError> {
        let mut reply = TradeResult {
            actor: trade.actor,
            adena_id: 0,
            balance: 0,
            status: -1,
            items: match &trade.goods {
                TradeGoods::Buy { tax, .. } => TradeItems::Bought {
                    tax: *tax,
                    items: vec![],
                },
                TradeGoods::Sell(_) => TradeItems::Sold(vec![]),
            },
        };
        let mut connection = self.transaction_connection.lock().await;
        let tx = connection.transaction().await?;
        if trade.price < 0
            || tx
                .query_opt(
                    "SELECT char_id FROM lin2world.user_data WHERE char_id=$1 FOR UPDATE",
                    &[&trade.char_id],
                )
                .await?
                .is_none()
        {
            return Ok(reply);
        }
        let Some((currency, items)) = trade_goods(&tx, &trade).await? else {
            tx.rollback().await?;
            return Ok(reply);
        };
        tx.commit().await?;
        reply.status = 1;
        reply.adena_id = currency.object_id;
        reply.balance = currency.amount;
        reply.items = items;
        Ok(reply)
    }
}

async fn trade_goods(
    tx: &Transaction<'_>,
    trade: &Trade,
) -> Result<Option<(ItemResult, TradeItems)>, DbError> {
    let currency = |delta| ItemOperation {
        item_type: 57,
        consume_type: 3,
        delta,
        ..Default::default()
    };
    match &trade.goods {
        TradeGoods::Buy { tax, items, .. } => {
            if items.is_empty() || *tax < 0 || *tax > trade.price {
                return Ok(None);
            }
            let balance = if trade.price == 0 {
                existing_adena(tx, trade.char_id).await?
            } else if let Some(balance) =
                change_item(tx, trade.char_id, currency(-trade.price)).await?
            {
                balance
            } else {
                return Ok(None);
            };
            let mut bought = Vec::new();
            for item in items {
                if item.item_type == 57 || item.amount <= 0 {
                    return Ok(None);
                }
                let op = ItemOperation {
                    item_type: item.item_type,
                    consume_type: item.consume,
                    delta: item.amount,
                    ..Default::default()
                };
                let Some(change) = change_item(tx, trade.char_id, op).await? else {
                    return Ok(None);
                };
                let row=tx.query_one("SELECT item_id,item_type,amount,enchant,eroded,bless,ident,wished FROM lin2world.user_item WHERE item_id=$1",&[&change.object_id]).await?;
                bought.push(ItemRecord {
                    item_id: int(&row, "item_id"),
                    item_type: int(&row, "item_type"),
                    amount: int(&row, "amount"),
                    enchant: int(&row, "enchant"),
                    eroded: int(&row, "eroded"),
                    bless: int(&row, "bless"),
                    ident: int(&row, "ident"),
                    wished: int(&row, "wished"),
                });
            }
            Ok(Some((
                balance,
                TradeItems::Bought {
                    tax: *tax,
                    items: bought,
                },
            )))
        }
        TradeGoods::Sell(items) => {
            if items.is_empty() {
                return Ok(None);
            }
            let mut seen = HashSet::new();
            let mut sold = Vec::new();
            for (id, count) in items {
                if *count <= 0 || !seen.insert(id) {
                    return Ok(None);
                }
                let Some(row)=tx.query_opt("SELECT amount FROM lin2world.user_item WHERE char_id=$1 AND item_id=$2 AND item_type<>57 AND warehouse=0 FOR UPDATE",&[&trade.char_id,id]).await? else {return Ok(None);};
                let Some(amount) = int(&row, "amount").checked_sub(*count).filter(|n| *n >= 0)
                else {
                    return Ok(None);
                };
                if amount == 0 {
                    tx.execute("DELETE FROM lin2world.user_item WHERE item_id=$1", &[id])
                        .await?;
                } else {
                    tx.execute(
                        "UPDATE lin2world.user_item SET amount=$2 WHERE item_id=$1",
                        &[id, &amount],
                    )
                    .await?;
                }
                sold.push((*id, amount));
            }
            let balance = if trade.price == 0 {
                existing_adena(tx, trade.char_id).await?
            } else if let Some(balance) =
                change_item(tx, trade.char_id, currency(trade.price)).await?
            {
                balance
            } else {
                return Ok(None);
            };
            Ok(Some((balance, TradeItems::Sold(sold))))
        }
    }
}

async fn existing_adena(tx: &Transaction<'_>, char_id: i32) -> Result<ItemResult, DbError> {
    let row=tx.query_opt("SELECT item_id,amount FROM lin2world.user_item WHERE char_id=$1 AND item_type=57 AND warehouse=0 ORDER BY item_id LIMIT 1 FOR UPDATE",&[&char_id]).await?;
    Ok(row.map_or_else(ItemResult::default, |r| ItemResult {
        object_id: int(&r, "item_id"),
        amount: int(&r, "amount"),
        ..Default::default()
    }))
}
