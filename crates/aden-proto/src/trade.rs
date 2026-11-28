use crate::{
    Writer,
    game::ItemEntry,
    gs::{Fields, GsError, MAX_PAYLOAD},
};

pub const MAX_OFFERS: usize = 200;
pub(crate) fn write_item(w: &mut Writer, i: &ItemEntry) {
    w.write_h(i.type1);
    w.write_d(i.object_id);
    w.write_d(i.item_type);
    w.write_d(i.amount);
    w.write_h(i.bless);
    w.write_h(i.custom_type1);
    w.write_d(i.body_part);
    w.write_h(i.eroded);
    w.write_h(0);
    w.write_h(i.custom_type2);
}

pub fn list(opcode: u8, partner: Option<i32>, items: &[(u16, ItemEntry)]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(opcode);
    if let Some(id) = partner {
        w.write_d(id);
    }
    w.write_h(items.len() as u16);
    for (change, entry) in items {
        if opcode == 0x74 {
            w.write_h(*change);
        }
        write_item(&mut w, entry);
    }
    w.into_bytes()
}

pub fn signal(opcode: u8, value: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(opcode);
    w.write_d(value);
    w.into_bytes()
}

#[derive(Clone, Copy, Debug, Default, PartialEq, Eq)]
pub struct ItemMove {
    pub source_mode: i32,
    pub source_id: i32,
    pub source_object: i32,
    pub target_mode: i32,
    pub target_id: i32,
    pub target_object: i32,
    pub amount: i32,
}

#[derive(Clone, Copy, Debug, Default, PartialEq, Eq)]
pub struct Balance {
    pub source_mode: i32,
    pub source_id: i32,
    pub source_object: i32,
    pub left: i32,
    pub target_mode: i32,
    pub target_id: i32,
    pub target_object: i32,
    pub received: i32,
}

#[derive(Clone, Debug, Default, PartialEq, Eq)]
pub struct Exchange<T> {
    pub owners: [i32; 2],
    pub rows: [Vec<T>; 2],
}

trait Row: Sized {
    const WIDTH: usize;
    fn write(&self, w: &mut Writer);
    fn read(f: &mut Fields<'_>) -> Result<Self, GsError>;
}

impl Row for ItemMove {
    const WIDTH: usize = 28;
    fn write(&self, w: &mut Writer) {
        for d in [
            self.source_mode,
            self.source_id,
            self.source_object,
            self.target_mode,
            self.target_id,
            self.target_object,
            self.amount,
        ] {
            w.write_d(d);
        }
    }
    fn read(f: &mut Fields<'_>) -> Result<Self, GsError> {
        Ok(Self {
            source_mode: f.d()?,
            source_id: f.d()?,
            source_object: f.d()?,
            target_mode: f.d()?,
            target_id: f.d()?,
            target_object: f.d()?,
            amount: f.d()?,
        })
    }
}
impl Row for Balance {
    const WIDTH: usize = 32;
    fn write(&self, w: &mut Writer) {
        for d in [
            self.source_mode,
            self.source_id,
            self.source_object,
            self.left,
            self.target_mode,
            self.target_id,
            self.target_object,
            self.received,
        ] {
            w.write_d(d);
        }
    }
    fn read(f: &mut Fields<'_>) -> Result<Self, GsError> {
        Ok(Self {
            source_mode: f.d()?,
            source_id: f.d()?,
            source_object: f.d()?,
            left: f.d()?,
            target_mode: f.d()?,
            target_id: f.d()?,
            target_object: f.d()?,
            received: f.d()?,
        })
    }
}

fn encode<T: Row>(opcode: u8, trade: &Exchange<T>) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(opcode);
    for id in trade.owners {
        w.write_d(id);
    }
    for rows in &trade.rows {
        w.write_d(rows.len() as i32);
        for row in rows {
            row.write(&mut w);
        }
    }
    w.into_bytes()
}
fn decode<T: Row>(p: &[u8]) -> Result<Exchange<T>, GsError> {
    let mut f = Fields::after_opcode(p);
    let owners = [f.d()?, f.d()?];
    let mut rows = [Vec::new(), Vec::new()];
    for group in &mut rows {
        let n = f.d()?;
        if n < 0
            || n as usize > MAX_OFFERS
            || n as usize > f.remaining() / T::WIDTH
            || p.len() > MAX_PAYLOAD
        {
            return Err(GsError::BadSize(n));
        }
        for _ in 0..n {
            group.push(T::read(&mut f)?);
        }
    }
    Ok(Exchange { owners, rows })
}
impl Exchange<ItemMove> {
    pub fn request(&self) -> Vec<u8> {
        encode(0x21, self)
    }
    pub fn read_request(p: &[u8]) -> Result<Self, GsError> {
        decode(p)
    }
}
impl Exchange<Balance> {
    pub fn reply(&self) -> Vec<u8> {
        encode(0x2d, self)
    }
    pub fn read_reply(p: &[u8]) -> Result<Self, GsError> {
        decode(p)
    }
}
