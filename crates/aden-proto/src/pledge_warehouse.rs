use crate::{
    Writer,
    cached::ItemRecord,
    gs::{Fields, GsError},
    warehouse::MAX_ROWS,
};
pub const PLEDGE: i32 = 2;
pub const LIMIT: i32 = 200;
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub struct Owner {
    pub kind: i32,
    pub pledge: i32,
    pub character: i32,
    pub actor: i32,
}
impl Owner {
    fn write(self, w: &mut Writer) {
        for d in [self.kind, self.pledge, self.character, self.actor] {
            w.write_d(d);
        }
    }
    fn read(f: &mut Fields<'_>) -> Result<Self, GsError> {
        Ok(Self {
            kind: f.d()?,
            pledge: f.d()?,
            character: f.d()?,
            actor: f.d()?,
        })
    }
    pub fn load(self, context: i32) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(0xa4);
        self.write(&mut w);
        w.write_d(context);
        w.into_bytes()
    }
    pub fn read_load(p: &[u8]) -> Result<(Self, i32), GsError> {
        let mut f = Fields::after_opcode(p);
        Ok((Self::read(&mut f)?, f.d()?))
    }
    pub fn reply(self, opcode: u8, status: i32, items: Vec<ItemRecord>) -> Reply {
        Reply {
            opcode,
            kind: self.kind,
            pledge: self.pledge,
            actor: self.actor,
            status,
            items,
        }
    }
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Line {
    pub id: i32,
    pub item_type: i32,
    pub amount: i32,
    pub enchant: i32,
    pub eroded: i32,
    pub consume: i32,
}
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Order {
    pub owner: Owner,
    pub limit: i32,
    pub npc: Option<i32>,
    pub rows: Vec<Line>,
}
impl Order {
    pub fn deposit(&self) -> bool {
        self.npc.is_none()
    }
    pub fn packet(&self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(if self.deposit() { 0xa6 } else { 0xa5 });
        self.owner.write(&mut w);
        w.write_d(self.limit);
        if let Some(npc) = self.npc {
            w.write_d(npc);
        }
        w.write_d(self.rows.len() as i32);
        for l in &self.rows {
            for d in [l.id, l.item_type, l.amount, l.enchant, l.eroded, l.consume] {
                w.write_d(d);
            }
        }
        w.into_bytes()
    }
    pub fn read(p: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(p);
        let owner = Owner::read(&mut f)?;
        let limit = f.d()?;
        let npc = if p.first() == Some(&0xa5) {
            Some(f.d()?)
        } else {
            None
        };
        let n = f.d()?;
        if n < 0 || n as usize > MAX_ROWS + 1 || n as usize > f.remaining() / 24 {
            return Err(GsError::BadSize(n));
        }
        let rows = (0..n)
            .map(|_| {
                Ok(Line {
                    id: f.d()?,
                    item_type: f.d()?,
                    amount: f.d()?,
                    enchant: f.d()?,
                    eroded: f.d()?,
                    consume: f.d()?,
                })
            })
            .collect::<Result<_, GsError>>()?;
        Ok(Self {
            owner,
            limit,
            npc,
            rows,
        })
    }
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Reply {
    pub opcode: u8,
    pub kind: i32,
    pub pledge: i32,
    pub actor: i32,
    pub status: i32,
    pub items: Vec<ItemRecord>,
}
impl Reply {
    pub fn packet(&self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(self.opcode);
        for n in [self.kind, self.pledge, self.actor, self.status] {
            w.write_d(n);
        }
        if self.opcode == 0x95 && self.status > 0 {
            return w.into_bytes();
        }
        w.write_d(self.items.len() as i32);
        let mut p = w.into_bytes();
        for i in &self.items {
            i.write(&mut p);
        }
        p
    }
    pub fn read(p: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(p);
        let opcode = p.first().copied().unwrap_or_default();
        let (kind, pledge, actor, status) = (f.d()?, f.d()?, f.d()?, f.d()?);
        let n = if opcode == 0x95 && status > 0 {
            0
        } else {
            f.d()?
        };
        if n < 0 || n as usize > MAX_ROWS + 1 || n as usize > f.remaining() / 32 {
            return Err(GsError::BadSize(n));
        }
        let items = (0..n)
            .map(|_| ItemRecord::read(&mut f))
            .collect::<Result<_, _>>()?;
        Ok(Self {
            opcode,
            kind,
            pledge,
            actor,
            status,
            items,
        })
    }
}
