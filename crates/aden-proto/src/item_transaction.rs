use crate::Writer;
use crate::gs::{Fields, GsError, MAX_PAYLOAD};

pub const MAX_CHANGES: usize = (MAX_PAYLOAD - 13) / 40;

#[derive(Debug, Default, Clone, Copy, PartialEq, Eq)]
pub struct ItemOperation {
    pub item_type: i32,
    pub delta: i32,
    pub consume_type: i32,
    pub object_id: i32,
    pub attributes: [i32; 5],
}

#[derive(Debug, Default, Clone, Copy, PartialEq, Eq)]
pub struct ItemResult {
    pub scope: i32,
    pub item_type: i32,
    pub object_id: i32,
    pub delta: i32,
    pub amount: i32,
    pub attributes: [i32; 5],
}

#[derive(Debug, PartialEq, Eq)]
pub struct ItemTransaction {
    pub char_id: i32,
    pub actor: i32,
    pub job: i32,
    pub operations: Vec<ItemOperation>,
}

#[derive(Debug, PartialEq, Eq)]
pub struct ItemTransactionResult {
    pub actor: i32,
    pub job: i32,
    pub changes: Vec<ItemResult>,
}

fn attributes(fields: &mut Fields<'_>) -> Result<[i32; 5], GsError> {
    let mut values = [0; 5];
    for value in &mut values {
        *value = fields.d()?;
    }
    Ok(values)
}

fn count(fields: &mut Fields<'_>, record_size: usize) -> Result<usize, GsError> {
    let value = fields.d()?;
    let size = usize::try_from(value).map_err(|_| GsError::BadSize(value))?;
    if size > fields.remaining() / record_size {
        return Err(GsError::Eof);
    }
    Ok(size)
}

impl ItemTransaction {
    pub fn packet(&self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(crate::cached::DB_MANIPULATE_ITEM);
        for value in [
            self.char_id,
            self.actor,
            self.job,
            self.operations.len() as i32,
        ] {
            w.write_d(value);
        }
        for op in &self.operations {
            for value in [op.item_type, op.delta, op.consume_type, op.object_id]
                .into_iter()
                .chain(op.attributes)
            {
                w.write_d(value);
            }
        }
        w.into_bytes()
    }

    pub fn read(payload: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(payload);
        let char_id = f.d()?;
        let actor = f.d()?;
        let job = f.d()?;
        let count = count(&mut f, 36)?;
        let mut operations = Vec::with_capacity(count);
        for _ in 0..count {
            operations.push(ItemOperation {
                item_type: f.d()?,
                delta: f.d()?,
                consume_type: f.d()?,
                object_id: f.d()?,
                attributes: attributes(&mut f)?,
            });
        }
        Ok(Self {
            char_id,
            actor,
            job,
            operations,
        })
    }
}

impl ItemTransactionResult {
    pub fn packet(&self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(crate::cached::DB_MANIPULATED_ITEM);
        for value in [self.actor, self.job, self.changes.len() as i32] {
            w.write_d(value);
        }
        for c in &self.changes {
            for value in [c.scope, c.item_type, c.object_id, c.delta, c.amount]
                .into_iter()
                .chain(c.attributes)
            {
                w.write_d(value);
            }
        }
        w.into_bytes()
    }

    pub fn read(payload: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(payload);
        let actor = f.d()?;
        let job = f.d()?;
        let count = count(&mut f, 40)?;
        let mut changes = Vec::with_capacity(count);
        for _ in 0..count {
            changes.push(ItemResult {
                scope: f.d()?,
                item_type: f.d()?,
                object_id: f.d()?,
                delta: f.d()?,
                amount: f.d()?,
                attributes: attributes(&mut f)?,
            });
        }
        Ok(Self {
            actor,
            job,
            changes,
        })
    }
}
