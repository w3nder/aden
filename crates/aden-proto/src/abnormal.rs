use crate::game::MAX_ABNORMAL_STATUS;
use crate::gs::{Field, Fields, GsError, assemble};
use crate::wire::Writer;

pub const SAVE: u8 = 0x80;
pub const LOAD: u8 = 0x81;
pub const LOADED: u8 = 0x6f;

#[derive(Clone, Copy, Debug, PartialEq, Eq, Default)]
pub struct SavedEffect {
    pub skill: i32,
    pub level: i32,
    pub remaining: i32,
    pub self_cast: bool,
}

pub fn request(char_id: i32, actor: i32) -> Vec<u8> {
    assemble(&[Field::C(LOAD), Field::D(char_id), Field::D(actor)])
}

pub fn list(opcode: u8, id: i32, effects: &[SavedEffect]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(opcode);
    w.write_d(id);
    w.write_d(effects.len() as i32);
    for item in effects {
        for value in [
            item.skill,
            item.level,
            item.remaining,
            i32::from(item.self_cast),
        ] {
            w.write_d(value);
        }
    }
    w.into_bytes()
}

pub fn read_list(payload: &[u8]) -> Result<(i32, Vec<SavedEffect>), GsError> {
    let mut f = Fields::after_opcode(payload);
    let id = f.d()?;
    let count = f.d()?;
    if !(0..=MAX_ABNORMAL_STATUS as i32).contains(&count) || f.remaining() != count as usize * 16 {
        return Err(GsError::BadSize(count));
    }
    let mut effects = Vec::with_capacity(count as usize);
    for _ in 0..count {
        effects.push(SavedEffect {
            skill: f.d()?,
            level: f.d()?,
            remaining: f.d()?,
            self_cast: f.d()? == 1,
        });
    }
    Ok((id, effects))
}
