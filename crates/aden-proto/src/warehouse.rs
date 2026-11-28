use crate::Writer;
use crate::cached::ItemRecord;
use crate::game::ItemEntry;
use crate::gs::{Fields, GsError, MAX_PAYLOAD};

pub const PERSONAL: i32 = 1;
pub const FEE: i32 = 30;
pub const MAX_ROWS: usize = (MAX_PAYLOAD - 25) / 32;

fn count(f: &mut Fields<'_>, size: usize) -> Result<usize, GsError> {
    let n = f.d()?;
    if n < 0 || n as usize > MAX_ROWS || n as usize > f.remaining() / size {
        return Err(GsError::BadSize(n));
    }
    Ok(n as usize)
}

pub fn client_rows(packet: &[u8]) -> Result<Vec<(i32, i32)>, GsError> {
    let mut f = Fields::after_opcode(packet);
    let n = count(&mut f, 8)?;
    (0..n).map(|_| Ok((f.d()?, f.d()?))).collect()
}

pub fn client_list(deposit: bool, adena: i32, rows: &[(ItemEntry, i32)]) -> Vec<u8> {
    list(deposit, PERSONAL, adena, rows)
}

pub fn list(deposit: bool, kind: i32, adena: i32, rows: &[(ItemEntry, i32)]) -> Vec<u8> {
    let mut w = Writer::new();
    if !deposit && kind == crate::pledge_warehouse::PLEDGE {
        w.write_h(0x42);
        w.write_c(3);
    } else {
        w.write_c(if deposit { 0x41 } else { 0x42 });
        w.write_h(kind as u16);
    }
    w.write_d(adena);
    w.write_h(rows.len() as u16);
    for (i, db_id) in rows {
        crate::trade::write_item(&mut w, i);
        w.write_d(*db_id);
    }
    w.into_bytes()
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub struct Load {
    pub char_id: i32,
    pub actor: i32,
    pub warehouse: i32,
    pub context: i32,
    pub ident: i32,
    pub memory: i32,
}

impl Load {
    pub fn packet(self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(0x0d);
        for d in [
            self.char_id,
            self.actor,
            self.warehouse,
            self.context,
            self.ident,
            self.memory,
        ] {
            w.write_d(d)
        }
        w.into_bytes()
    }

    pub fn read(packet: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(packet);
        Ok(Self {
            char_id: f.d()?,
            actor: f.d()?,
            warehouse: f.d()?,
            context: f.d()?,
            ident: f.d()?,
            memory: f.d()?,
        })
    }

    pub fn reply(self, items: &[ItemRecord]) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(0x0c);
        for d in [
            self.actor,
            self.warehouse,
            items.len() as i32,
            0,
            self.context,
            self.memory,
        ] {
            w.write_d(d)
        }
        let mut bytes = w.into_bytes();
        for i in items {
            i.write(&mut bytes)
        }
        bytes
    }
}

pub struct Loaded {
    pub actor: i32,
    pub warehouse: i32,
    pub context: i32,
    pub memory: i32,
    pub items: Vec<ItemRecord>,
}

impl Loaded {
    pub fn read(packet: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(packet);
        let (actor, warehouse) = (f.d()?, f.d()?);
        let n = count(&mut f, 32)?;
        let (_other, context, memory) = (f.d()?, f.d()?, f.d()?);
        let items = (0..n)
            .map(|_| ItemRecord::read(&mut f))
            .collect::<Result<_, _>>()?;
        Ok(Self {
            actor,
            warehouse,
            context,
            memory,
            items,
        })
    }
}

#[derive(Clone, Debug, PartialEq, Eq)]
pub struct Transfer {
    pub char_id: i32,
    pub warehouse: i32,
    pub actor: i32,
    pub npc: i32,
    pub rows: Vec<(i32, i32, i32)>,
    pub deposit: Option<Deposit>,
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub struct Deposit {
    pub limit: i32,
    pub adena_id: i32,
    pub price: i32,
}

impl Transfer {
    pub fn packet(&self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(if self.deposit.is_some() { 0x11 } else { 0x0e });
        for d in [
            self.char_id,
            self.warehouse,
            self.actor,
            self.npc,
            self.rows.len() as i32,
        ] {
            w.write_d(d)
        }
        if let Some(cost) = self.deposit {
            w.write_d(cost.limit)
        }
        for &(id, amount, consume) in &self.rows {
            w.write_d(id);
            w.write_d(amount);
            w.write_d(consume)
        }
        if let Some(cost) = self.deposit {
            w.write_d(cost.adena_id);
            w.write_d(cost.price)
        }
        w.into_bytes()
    }

    pub fn read(p: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(p);
        let (char_id, warehouse, actor, npc) = (f.d()?, f.d()?, f.d()?, f.d()?);
        let n = count(&mut f, 12)?;
        let limit = if p.first() == Some(&0x11) {
            Some(f.d()?)
        } else {
            None
        };
        let rows = (0..n)
            .map(|_| Ok((f.d()?, f.d()?, f.d()?)))
            .collect::<Result<_, GsError>>()?;
        let deposit = if let Some(limit) = limit {
            Some(Deposit {
                limit,
                adena_id: f.d()?,
                price: f.d()?,
            })
        } else {
            None
        };
        Ok(Self {
            char_id,
            warehouse,
            actor,
            npc,
            rows,
            deposit,
        })
    }
}

#[derive(Debug, PartialEq, Eq)]
pub enum Balances {
    Deposited(Vec<(i32, i32)>),
    Withdrawn(Vec<ItemRecord>),
    Failed { deposit: bool, code: i32 },
}
#[derive(Debug, PartialEq, Eq)]
pub struct ResultPacket {
    pub actor: i32,
    pub balances: Balances,
}

impl ResultPacket {
    pub fn packet(&self) -> Vec<u8> {
        let mut w = Writer::new();
        let deposit = matches!(
            &self.balances,
            Balances::Deposited(_) | Balances::Failed { deposit: true, .. }
        );
        w.write_c(if deposit { 0x0f } else { 0x0d });
        w.write_d(self.actor);
        match &self.balances {
            Balances::Failed { code, .. } => w.write_d(*code),
            Balances::Deposited(rows) => {
                w.write_d(rows.len() as i32);
                for &(id, n) in rows {
                    w.write_d(id);
                    w.write_d(n)
                }
            }
            Balances::Withdrawn(rows) => {
                w.write_d(rows.len() as i32);
                let mut bytes = w.into_bytes();
                for r in rows {
                    r.write(&mut bytes)
                }
                return bytes;
            }
        }
        w.into_bytes()
    }

    pub fn read(p: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(p);
        let actor = f.d()?;
        let n = f.d()?;
        let deposit = p.first() == Some(&0x0f);
        let balances = if n < 1 {
            Balances::Failed { deposit, code: n }
        } else {
            let n = n as usize;
            let width = if deposit { 8 } else { 32 };
            if n > MAX_ROWS + 1 || n > f.remaining() / width {
                return Err(GsError::BadSize(n as i32));
            }
            if deposit {
                Balances::Deposited(
                    (0..n)
                        .map(|_| Ok((f.d()?, f.d()?)))
                        .collect::<Result<_, GsError>>()?,
                )
            } else {
                Balances::Withdrawn(
                    (0..n)
                        .map(|_| ItemRecord::read(&mut f))
                        .collect::<Result<_, _>>()?,
                )
            }
        };
        Ok(Self { actor, balances })
    }
}
