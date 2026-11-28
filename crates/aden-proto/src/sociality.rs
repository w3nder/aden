use crate::gs::{Field, Fields, GsError, assemble};

pub const UPDATE: u8 = 0xda;

#[derive(Clone, Copy, Debug, Default, PartialEq, Eq)]
pub struct Record {
    pub received: i32,
    pub used: i32,
    pub checked: [u16; 8],
}

impl Record {
    pub fn packet(self, character: i32) -> Vec<u8> {
        let mut stamp = [0; 16];
        for (part, value) in stamp.chunks_exact_mut(2).zip(self.checked) {
            part.copy_from_slice(&value.to_le_bytes());
        }
        assemble(&[
            Field::C(UPDATE),
            Field::D(character),
            Field::D(self.received),
            Field::D(self.used),
            Field::Bytes(&stamp),
        ])
    }

    pub fn read(fields: &mut Fields<'_>) -> Result<Self, GsError> {
        let received = fields.d()?;
        let used = fields.d()?;
        let mut checked = [0; 8];
        for value in &mut checked {
            *value = fields.h()?;
        }
        Ok(Self {
            received,
            used,
            checked,
        })
    }
}
