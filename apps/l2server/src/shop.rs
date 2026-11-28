use crate::authlink::Channel;
use aden_game::world::Outbound;
use aden_proto::cached::{ItemRecord, read_loaded_character};
use aden_proto::game;
use aden_proto::item_transaction::ItemResult;
use aden_proto::shop::{self, OrderLine, Purchase, Trade, TradeGoods, TradeItems, TradeResult};
use aden_script::itemdata::{ADENA_ITEM_TYPE, CONSUME_TYPE_CHARGE, IT_QUESTITEM};
use aden_script::nasc::{ShopGood, ShopPage};
use std::collections::{HashMap, HashSet};

const MAX_LIST_ROWS: usize = (aden_proto::gs::MAX_PAYLOAD - 11) / 32;
const MAX_PURCHASES: usize = (aden_proto::gs::MAX_PAYLOAD - 25) / 36;

type StockKey = (String, String, i32);

struct Stock {
    remaining: i32,
    checked: i64,
}

#[derive(Clone)]
struct Quote {
    price: i32,
    stock: Option<StockKey>,
}

struct Window {
    token: i32,
    actor: i32,
    npc: i32,
    merchant_sells: bool,
    prices: HashMap<i32, Quote>,
}

#[derive(Default)]
pub(crate) struct Shops {
    token: i32,
    windows: HashMap<i32, Window>,
    stock: HashMap<StockKey, Stock>,
    pending: HashMap<i32, Vec<(StockKey, i32)>>,
}

impl Shops {
    fn available(&mut self, key: StockKey, good: &ShopGood, now: i64) -> (i32, Option<StockKey>) {
        if good.restock_probability <= 0.0 {
            return (0, None);
        }
        let stock = self.stock.entry(key.clone()).or_insert(Stock {
            remaining: 0,
            checked: 0,
        });
        if stock.remaining <= 0 && now.saturating_sub(stock.checked) > 3600 {
            stock.remaining = if good.restock_probability >= rand::random::<f64>() {
                good.stock
            } else {
                0
            };
            stock.checked = now;
        }
        (stock.remaining, Some(key))
    }

    fn finish(&mut self, actor: i32, success: bool) {
        if let Some(reserved) = self.pending.remove(&actor)
            && !success
        {
            for (key, amount) in reserved {
                if let Some(s) = self.stock.get_mut(&key) {
                    s.remaining = s.remaining.saturating_add(amount);
                }
            }
        }
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub(crate) enum OrderError {
    Invalid,
    Message(i32),
}

impl OrderError {
    pub(crate) fn packet(self) -> Vec<u8> {
        match self {
            Self::Invalid => game::action_failed(),
            Self::Message(number) => game::system_message(number, 0),
        }
    }
}

impl Channel {
    pub(crate) fn forget_shop(&self, socket: i32) {
        self.shops.lock().expect("shops").windows.remove(&socket);
    }

    pub(crate) fn open_shop(&self, socket: i32, npc: i32, class: &str, page: &ShopPage) {
        let merchant_sells = page.merchant_sells;
        let property = page.property.as_str();
        let ratio = page.ratio;
        let empty_page = page.empty_page.as_str();
        let Some((owner, goods)) = self.creation.ai_vm.shop_list(class, property) else {
            return;
        };
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let Some(character) = self
            .world
            .selected_block(socket)
            .and_then(|b| read_loaded_character(&b).ok())
        else {
            return;
        };
        let items = self.world.items_of(socket);
        let adena = items
            .iter()
            .find(|r| r.item_type == ADENA_ITEM_TYPE)
            .map_or(0, |r| r.amount);
        let mut shops = self.shops.lock().expect("shops");
        shops.token = shops.token.wrapping_add(1).max(1);
        let mut window = Window {
            token: shops.token,
            actor,
            npc,
            merchant_sells,
            prices: HashMap::new(),
        };
        let mut rows = Vec::new();
        if merchant_sells {
            let now = jiff::Timestamp::now().as_second();
            for good in goods {
                let Some(item) = self.creation.items.by_type.get(&good.item_type) else {
                    continue;
                };
                let (amount, stock) = shops.available(
                    (owner.to_owned(), property.to_owned(), good.item_type),
                    good,
                    now,
                );
                if stock.is_some() && amount <= 0 {
                    continue;
                }
                let price =
                    (f64::from(100 + good.markup) * 0.01 * f64::from(item.default_price)) as i32;
                let record = ItemRecord {
                    item_type: item.item_type,
                    amount,
                    ..Default::default()
                };
                let mut entry = crate::equipment::item_entry(&record, 0, Some(item), false);
                if entry.type1 == 2 {
                    entry.type1 = 1;
                }
                rows.push((entry, price));
                window.prices.insert(item.item_type, Quote { price, stock });
                if rows.len() >= MAX_LIST_ROWS {
                    break;
                }
            }
        } else {
            for record in &items {
                let Some(item) = self.creation.items.by_type.get(&record.item_type) else {
                    continue;
                };
                if record.item_type == ADENA_ITEM_TYPE
                    || item.kind == IT_QUESTITEM
                    || character.equip.contains(&record.item_id)
                    || goods.iter().any(|g| g.item_type == record.item_type)
                {
                    continue;
                }
                let Some(id) = self.world.item_object_id(socket, record.item_id) else {
                    continue;
                };
                let price = (f64::from(100 + ratio) * 0.01 * f64::from(item.default_price)) as i32;
                let entry = crate::equipment::item_entry(record, id, Some(item), false);
                rows.push((entry, price));
                window.prices.insert(id, Quote { price, stock: None });
                if rows.len() >= MAX_LIST_ROWS {
                    break;
                }
            }
        }
        if !merchant_sells && rows.is_empty() && !empty_page.is_empty() {
            shops.windows.remove(&socket);
            drop(shops);
            self.show_page(socket, npc, empty_page);
            return;
        }
        let packet = shop::list(merchant_sells, adena, window.token, &rows);
        shops.windows.insert(socket, window);
        drop(shops);
        if let Some(mailbox) = self.world.mailbox_of(socket) {
            let _ = mailbox.send(Outbound::Packet(packet));
        }
    }

    pub(crate) fn shop_order(&self, socket: i32, packet: &[u8]) -> Result<(), OrderError> {
        if self.in_trade(socket) {
            return Err(OrderError::Invalid);
        }
        let Ok((token, order)) = shop::read_order(packet) else {
            return Err(OrderError::Invalid);
        };
        if order.is_empty() {
            return Err(OrderError::Invalid);
        }
        let Some(actor) = self.world.player_object_id(socket) else {
            return Err(OrderError::Invalid);
        };
        let Some(character) = self
            .world
            .selected_block(socket)
            .and_then(|b| read_loaded_character(&b).ok())
        else {
            return Err(OrderError::Invalid);
        };
        let Some(pos) = self.position_of(socket) else {
            return Err(OrderError::Invalid);
        };
        let mut shops = self.shops.lock().expect("shops");
        let Some(window) = shops.windows.get(&socket) else {
            return Err(OrderError::Invalid);
        };
        if window.token != token
            || window.actor != actor
            || window.merchant_sells != (packet[0] == shop::BUY_FROM_NPC)
            || shops.pending.contains_key(&actor)
        {
            return Err(OrderError::Invalid);
        }
        let Some(npc) = self.world.npc(window.npc) else {
            return Err(OrderError::Invalid);
        };
        let dx = f64::from(npc.x) - f64::from(pos[0]);
        let dy = f64::from(npc.y) - f64::from(pos[1]);
        if !npc.alive() || dx * dx + dy * dy > 62500.0 {
            return Err(OrderError::Invalid);
        }
        let items = self.world.items_of(socket);
        let mut amount = 0i32;
        let mut reserve = Vec::new();
        let mut purchases = Vec::new();
        let mut sales = Vec::new();
        let mut new_slots = 0;
        let mut weight = 0i64;
        let mut seen = HashSet::new();
        for OrderLine {
            object,
            item_type,
            count,
        } in &order
        {
            let Some(item) = self.creation.items.by_type.get(item_type) else {
                return Err(OrderError::Invalid);
            };
            let limit = if item.game_consume_type() == Some(3) {
                2_000_000_000
            } else {
                99_999
            };
            if *count <= 0 || *count > limit || *item_type == ADENA_ITEM_TYPE {
                return Err(OrderError::Invalid);
            }
            let key = if window.merchant_sells {
                *item_type
            } else {
                *object
            };
            let Some(quote) = window.prices.get(&key) else {
                return Err(OrderError::Invalid);
            };
            if !seen.insert(key) {
                return Err(OrderError::Invalid);
            }
            let Some(next) = count
                .checked_mul(quote.price)
                .and_then(|price| amount.checked_add(price))
            else {
                return Err(OrderError::Invalid);
            };
            amount = next;
            if window.merchant_sells {
                if let Some(stock_key) = &quote.stock {
                    if shops
                        .stock
                        .get(stock_key)
                        .is_none_or(|s| s.remaining < *count)
                    {
                        return Err(OrderError::Message(0x505));
                    }
                    reserve.push((stock_key.clone(), *count));
                }
                let Some(consume) = item.game_consume_type() else {
                    return Err(OrderError::Invalid);
                };
                let (n, per_row) = if item.stacks() {
                    (1, *count)
                } else {
                    (*count, 1)
                };
                if purchases.len() + n as usize > MAX_PURCHASES {
                    return Err(OrderError::Invalid);
                }
                purchases.extend(std::iter::repeat_n(
                    Purchase {
                        item_type: *item_type,
                        amount: per_row,
                        consume,
                    },
                    n as usize,
                ));
                if !item.stacks() || items.iter().all(|r| r.item_type != *item_type) {
                    new_slots += n;
                }
                if item.consume_type != CONSUME_TYPE_CHARGE {
                    weight += i64::from(item.weight) * i64::from(*count);
                }
            } else {
                let Some(db_id) = self.world.item_db_id(socket, *object) else {
                    return Err(OrderError::Invalid);
                };
                if character.equip.contains(&db_id)
                    || !items.iter().any(|r| {
                        r.item_id == db_id && r.item_type == *item_type && r.amount >= *count
                    })
                {
                    return Err(OrderError::Invalid);
                }
                sales.push((db_id, *count));
            }
        }
        let goods = if window.merchant_sells {
            let [used, limit, load, maximum] = self.inventory_info(socket);
            if used.saturating_add(new_slots) > limit {
                return Err(OrderError::Message(0x81));
            }
            if i64::from(load) + weight > i64::from(maximum) {
                return Err(OrderError::Message(0x1a6));
            }
            if items
                .iter()
                .find(|r| r.item_type == ADENA_ITEM_TYPE)
                .map_or(0, |r| r.amount)
                < amount
            {
                return Err(OrderError::Message(0x117));
            }
            TradeGoods::Buy {
                tax: 0,
                pledge: 0,
                items: purchases,
            }
        } else {
            TradeGoods::Sell(sales)
        };
        let trade = Trade {
            actor,
            char_id: character.char_id,
            npc: npc.class_id,
            price: amount,
            goods,
        };
        for (key, count) in &reserve {
            let stock = shops.stock.get_mut(key).expect("quoted stock");
            stock.remaining -= count;
            stock.checked = jiff::Timestamp::now().as_second();
        }
        shops.pending.insert(actor, reserve);
        if !self.cached.send(trade.packet()) {
            shops.finish(actor, false);
            return Err(OrderError::Invalid);
        }
        shops.windows.remove(&socket);
        Ok(())
    }

    pub(crate) fn shop_result(&self, packet: &[u8]) {
        let Ok(result) = TradeResult::read(packet) else {
            return;
        };
        self.shops
            .lock()
            .expect("shops")
            .finish(result.actor, result.status == 1);
        let Some(socket) = self.world.socket_by_player_object_id(result.actor) else {
            return;
        };
        let Some(mailbox) = self.world.mailbox_of(socket) else {
            return;
        };
        if result.status != 1 {
            let packet = if matches!(result.items, TradeItems::Bought { .. }) && result.status == -1
            {
                OrderError::Message(0x117).packet()
            } else {
                game::action_failed()
            };
            let _ = mailbox.send(Outbound::Packet(packet));
            return;
        }
        let items = self.world.items_of(socket);
        let mut changes = Vec::new();
        let mut changed = |id, item_type, amount, enchant| {
            let previous = items
                .iter()
                .find(|r| r.item_id == id)
                .map_or(0, |r| r.amount);
            let scope = if amount == 0 {
                4
            } else if previous == 0 {
                1
            } else if previous < amount {
                2
            } else {
                3
            };
            changes.push(ItemResult {
                scope,
                object_id: id,
                item_type,
                delta: amount - previous,
                amount,
                attributes: [0, 0, enchant, 0, 0],
            });
        };
        match result.items {
            TradeItems::Bought { items: new, .. } => {
                for item in new {
                    changed(item.item_id, item.item_type, item.amount, item.enchant);
                }
            }
            TradeItems::Sold(sold) => {
                for (id, amount) in sold {
                    if amount == 0 {
                        self.change_equipment(socket, crate::equipment::Request::UnequipItem(id));
                    }
                    if let Some(r) = items.iter().find(|r| r.item_id == id) {
                        changed(id, r.item_type, amount, r.enchant);
                    }
                }
            }
        }
        if result.adena_id > 0 {
            changed(result.adena_id, ADENA_ITEM_TYPE, result.balance, 0);
        }
        let Some((_, updates)) = self.world.apply_item_results(result.actor, &changes) else {
            return;
        };
        let entries: Vec<_> = updates
            .iter()
            .map(|u| {
                let op = match u.scope {
                    1 => game::INVENTORY_UPDATE_ADD,
                    4 => game::INVENTORY_UPDATE_REMOVE,
                    _ => game::INVENTORY_UPDATE_MODIFY,
                };
                (
                    op,
                    crate::equipment::item_entry(
                        &u.record,
                        u.object_id,
                        self.creation.items.by_type.get(&u.record.item_type),
                        false,
                    ),
                )
            })
            .collect();
        let _ = mailbox.send(Outbound::Packet(game::inventory_update(&entries)));
        self.send_user_info(socket);
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn limited_shop_stock_refills_after_an_hour_and_returns_on_failed_payment() {
        let mut shops = Shops::default();
        let key = ("sabrin".into(), "SellList0".into(), 2);
        let good = ShopGood {
            item_type: 2,
            markup: 20,
            restock_probability: 1.0,
            stock: 4,
        };
        assert_eq!(shops.available(key.clone(), &good, 10000).0, 4);
        shops.stock.get_mut(&key).unwrap().remaining -= 4;
        shops.pending.insert(7, vec![(key.clone(), 4)]);
        shops.finish(7, false);
        assert_eq!(shops.available(key.clone(), &good, 10001).0, 4);
        shops.stock.get_mut(&key).unwrap().remaining -= 4;
        shops.pending.insert(7, vec![(key.clone(), 4)]);
        shops.finish(7, true);
        assert_eq!(shops.available(key.clone(), &good, 13600).0, 0);
        assert_eq!(shops.available(key.clone(), &good, 13601).0, 4);
        assert_eq!(
            shops.available(
                key,
                &ShopGood {
                    restock_probability: 0.,
                    ..good
                },
                13602
            ),
            (0, None)
        );
    }
}
