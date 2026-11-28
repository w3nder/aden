use crate::cached::ItemRecord;
use crate::game::ItemEntry;
use crate::gs::{Fields, GsError, MAX_PAYLOAD};
use crate::wire::Writer;

pub const SELL_TO_NPC: u8 = 0x1e;
pub const BUY_FROM_NPC: u8 = 0x1f;
pub const CACHE_SELL: u8 = 0x12;
pub const CACHE_BUY: u8 = 0x13;
pub const REPLY_SELL: u8 = 0x10;
pub const REPLY_BUY: u8 = 0x11;
pub const MAX_SHOP_ROWS: usize = 200;

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub struct OrderLine {
    pub object: i32,
    pub item_type: i32,
    pub count: i32,
}

pub fn read_order(packet: &[u8]) -> Result<(i32, Vec<OrderLine>), GsError> {
    let mut f = Fields::after_opcode(packet);
    let token = f.d()?;
    let buy = packet.first() == Some(&BUY_FROM_NPC);
    let n = count(&mut f, if buy { 8 } else { 12 }, MAX_SHOP_ROWS)?;
    let mut rows = Vec::with_capacity(n);
    for _ in 0..n {
        let object = if buy { 0 } else { f.d()? };
        rows.push(OrderLine {
            object,
            item_type: f.d()?,
            count: f.d()?,
        });
    }
    Ok((token, rows))
}

pub fn list(merchant_sells: bool, adena: i32, token: i32, items: &[(ItemEntry, i32)]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(if merchant_sells { 0x11 } else { 0x10 });
    w.write_d(adena);
    w.write_d(token);
    w.write_h(items.len() as u16);
    for (item, price) in items {
        w.write_h(item.type1);
        w.write_d(item.object_id);
        w.write_d(item.item_type);
        w.write_d(item.amount);
        w.write_h(item.bless);
        w.write_h(item.custom_type1);
        w.write_d(item.body_part);
        w.write_h(item.eroded);
        w.write_h(0);
        w.write_h(item.custom_type2);
        w.write_d(*price);
    }
    w.into_bytes()
}

fn count(f: &mut Fields<'_>, size: usize, limit: usize) -> Result<usize, GsError> {
    let n = f.d()?;
    let len = usize::try_from(n).map_err(|_| GsError::BadSize(n))?;
    if len > limit || len > f.remaining() / size {
        return Err(GsError::BadSize(n));
    }
    Ok(len)
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct Purchase {
    pub item_type: i32,
    pub amount: i32,
    pub consume: i32,
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub enum TradeGoods {
    Buy {
        tax: i32,
        pledge: i32,
        items: Vec<Purchase>,
    },
    Sell(Vec<(i32, i32)>),
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Trade {
    pub char_id: i32,
    pub actor: i32,
    pub npc: i32,
    pub price: i32,
    pub goods: TradeGoods,
}

impl Trade {
    pub fn packet(&self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(if matches!(self.goods, TradeGoods::Buy { .. }) {
            CACHE_BUY
        } else {
            CACHE_SELL
        });
        for n in [self.char_id, self.actor, self.npc, self.price] {
            w.write_d(n);
        }
        match &self.goods {
            TradeGoods::Buy { tax, pledge, items } => {
                for n in [*tax, *pledge, items.len() as i32] {
                    w.write_d(n);
                }
                for item in items {
                    for n in [item.item_type, item.amount, item.consume] {
                        w.write_d(n);
                    }
                }
            }
            TradeGoods::Sell(items) => {
                w.write_d(items.len() as i32);
                for (id, amount) in items {
                    w.write_d(*id);
                    w.write_d(*amount);
                }
            }
        }
        w.into_bytes()
    }

    pub fn read(packet: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(packet);
        let char_id = f.d()?;
        let actor = f.d()?;
        let npc = f.d()?;
        let price = f.d()?;
        let goods = if packet.first() == Some(&CACHE_BUY) {
            let tax = f.d()?;
            let pledge = f.d()?;
            let len = count(&mut f, 12, (MAX_PAYLOAD - 25) / 36)?;
            let mut items = Vec::with_capacity(len);
            for _ in 0..len {
                items.push(Purchase {
                    item_type: f.d()?,
                    amount: f.d()?,
                    consume: f.d()?,
                });
            }
            TradeGoods::Buy { tax, pledge, items }
        } else {
            let len = count(&mut f, 8, MAX_SHOP_ROWS)?;
            let mut items = Vec::with_capacity(len);
            for _ in 0..len {
                items.push((f.d()?, f.d()?));
            }
            TradeGoods::Sell(items)
        };
        Ok(Self {
            char_id,
            actor,
            npc,
            price,
            goods,
        })
    }
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub enum TradeItems {
    Bought { tax: i32, items: Vec<ItemRecord> },
    Sold(Vec<(i32, i32)>),
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct TradeResult {
    pub actor: i32,
    pub adena_id: i32,
    pub balance: i32,
    pub status: i32,
    pub items: TradeItems,
}

impl TradeResult {
    pub fn packet(&self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(if matches!(self.items, TradeItems::Bought { .. }) {
            REPLY_BUY
        } else {
            REPLY_SELL
        });
        for n in [self.actor, self.adena_id, self.balance] {
            w.write_d(n);
        }
        match &self.items {
            TradeItems::Bought { tax, items } => {
                for n in [*tax, self.status, items.len() as i32] {
                    w.write_d(n);
                }
                for item in items {
                    for n in [
                        item.item_id,
                        item.item_type,
                        item.amount,
                        item.enchant,
                        item.eroded,
                        item.bless,
                        item.ident,
                        item.wished,
                        0,
                    ] {
                        w.write_d(n);
                    }
                }
            }
            TradeItems::Sold(items) => {
                w.write_d(self.status);
                w.write_d(items.len() as i32);
                for (id, amount) in items {
                    w.write_d(*id);
                    w.write_d(*amount);
                }
            }
        }
        w.into_bytes()
    }

    pub fn read(packet: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(packet);
        let actor = f.d()?;
        let adena_id = f.d()?;
        let balance = f.d()?;
        let bought = packet.first() == Some(&REPLY_BUY);
        let tax = if bought { f.d()? } else { 0 };
        let status = f.d()?;
        let items = if bought {
            let n = count(&mut f, 36, (MAX_PAYLOAD - 25) / 36)?;
            let mut items = Vec::with_capacity(n);
            for _ in 0..n {
                items.push(ItemRecord {
                    item_id: f.d()?,
                    item_type: f.d()?,
                    amount: f.d()?,
                    enchant: f.d()?,
                    eroded: f.d()?,
                    bless: f.d()?,
                    ident: f.d()?,
                    wished: f.d()?,
                });
                f.d()?;
            }
            TradeItems::Bought { tax, items }
        } else {
            let n = count(&mut f, 8, MAX_SHOP_ROWS)?;
            let mut items = Vec::with_capacity(n);
            for _ in 0..n {
                items.push((f.d()?, f.d()?));
            }
            TradeItems::Sold(items)
        };
        Ok(Self {
            actor,
            adena_id,
            balance,
            status,
            items,
        })
    }
}
