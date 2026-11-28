use crate::Writer;
use crate::cached::{DB_MACRO_LIST, DB_MANAGE_MACRO};
use crate::game::S_MACRO_LIST;
use crate::gs::{Fields, GsError};

#[derive(Clone, Debug, Default, PartialEq, Eq)]
pub struct MacroLine {
    pub order: u8,
    pub kind: u8,
    pub command: i32,
    pub shortcut: u8,
    pub text: String,
}

#[derive(Clone, Debug, Default, PartialEq, Eq)]
pub struct PlayerMacro {
    pub id: i32,
    pub name: String,
    pub description: String,
    pub acronym: String,
    pub icon: u8,
    pub lines: Vec<MacroLine>,
}

fn read_text(f: &mut Fields<'_>, limit: usize) -> Result<String, GsError> {
    let value = f.wide()?;
    Ok(String::from_utf16_lossy(
        &value.encode_utf16().take(limit).collect::<Vec<_>>(),
    ))
}

impl PlayerMacro {
    fn read(f: &mut Fields<'_>, from_client: bool) -> Result<Self, GsError> {
        let id = f.d()?;
        let name = read_text(f, if from_client { 12 } else { 63 })?;
        let description = read_text(f, if from_client { 32 } else { 63 })?;
        let acronym = read_text(f, if from_client { 4 } else { 63 })?;
        let icon = f.c()?;
        let count = f.c()?;
        if from_client && count > 24 {
            return Err(GsError::TooLarge);
        }
        let mut lines = Vec::with_capacity(usize::from(count));
        for _ in 0..count {
            lines.push(MacroLine {
                order: f.c()?,
                kind: f.c()?,
                command: f.d()?,
                shortcut: f.c()?,
                text: read_text(f, 32)?,
            });
        }
        Ok(Self {
            id,
            name,
            description,
            acronym,
            icon,
            lines,
        })
    }

    fn write(&self, w: &mut Writer, cached_reply: bool) {
        w.write_d(self.id);
        w.write_s(&self.name);
        w.write_s(&self.description);
        w.write_s(&self.acronym);
        w.write_c(self.icon);
        w.write_c(self.lines.len() as u8);
        let mut lines = Writer::new();
        for line in &self.lines {
            lines.write_c(line.order);
            lines.write_c(line.kind);
            lines.write_d(line.command);
            lines.write_c(line.shortcut);
            lines.write_s(&line.text);
        }
        if cached_reply {
            w.write_d(lines.len() as i32);
        }
        w.write_b(&lines.into_bytes());
    }
}

#[derive(Clone, Debug, PartialEq, Eq)]
pub enum MacroAction {
    Save(PlayerMacro),
    Delete(i32),
    List,
}

impl MacroAction {
    pub fn from_client(payload: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::whole(payload);
        match f.c()? {
            crate::game::C_MAKE_MACRO => Ok(Self::Save(PlayerMacro::read(&mut f, true)?)),
            crate::game::C_DELETE_MACRO => Ok(Self::Delete(f.d()?)),
            _ => Err(GsError::BadSize(0)),
        }
    }

    pub fn from_cache_request(payload: &[u8]) -> Result<(i32, i32, Self), GsError> {
        let mut f = Fields::after_opcode(payload);
        let char_id = f.d()?;
        let token = f.d()?;
        let action = match f.d()? {
            1 => Self::Save(PlayerMacro::read(&mut f, false)?),
            2 => Self::Delete(f.d()?),
            3 => Self::List,
            mode => return Err(GsError::BadSize(mode)),
        };
        Ok((char_id, token, action))
    }

    pub fn request(&self, char_id: i32, token: i32) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(DB_MANAGE_MACRO);
        w.write_d(char_id);
        w.write_d(token);
        match self {
            Self::Save(value) => {
                w.write_d(1);
                value.write(&mut w, false);
            }
            Self::Delete(id) => {
                w.write_d(2);
                w.write_d(*id);
            }
            Self::List => w.write_d(3),
        }
        w.into_bytes()
    }
}

pub fn macro_list(
    char_id: i32,
    token: i32,
    change: u8,
    changed_id: i32,
    macros: &[PlayerMacro],
) -> Vec<Vec<u8>> {
    let empty = PlayerMacro::default();
    let mut packets = Vec::with_capacity(macros.len().max(1));
    for value in if macros.is_empty() {
        std::slice::from_ref(&empty)
    } else {
        macros
    } {
        let mut w = Writer::new();
        w.write_c(DB_MACRO_LIST);
        w.write_d(char_id);
        w.write_d(token);
        w.write_d(3);
        w.write_c(change);
        w.write_d(changed_id);
        w.write_c(macros.len() as u8);
        w.write_c(u8::from(!macros.is_empty()));
        value.write(&mut w, true);
        packets.push(w.into_bytes());
    }
    packets
}

pub fn forward_macro_list(payload: &[u8]) -> Result<(i32, i32, Vec<u8>), GsError> {
    let mut f = Fields::after_opcode(payload);
    let char_id = f.d()?;
    let token = f.d()?;
    let mode = f.d()?;
    if mode != 3 {
        return Err(GsError::BadSize(mode));
    }
    let mut w = Writer::new();
    w.write_c(S_MACRO_LIST);
    w.write_c(f.c()?);
    w.write_d(f.d()?);
    let count = f.c()?;
    let has_entry = f.c()?;
    w.write_c(count);
    w.write_c(if count == 0 { 0 } else { has_entry });
    if count != 0 {
        w.write_d(f.d()?);
        for _ in 0..3 {
            w.write_s(&read_text(&mut f, 63)?);
        }
        w.write_c(f.c()?);
        w.write_c(f.c()?);
        let size = f.d()?;
        w.write_b(f.bytes(usize::try_from(size).map_err(|_| GsError::BadSize(size))?)?);
    }
    Ok((char_id, token, w.into_bytes()))
}
