use crate::{Reader, Writer, game::GameError};

pub const REVISION: i32 = 20;
pub const VERSION: u8 = 1;
pub const LOAD: u8 = 2;
pub const SAVE: u8 = 3;
pub const SAVE_VALUE: u8 = 4;
pub const LOAD_EX: u8 = 10;
pub const LOADED: u8 = 2;
pub const LOADED_EX: u8 = 5;

#[derive(Clone, Debug, PartialEq, Eq)]
pub enum BossState {
    Dead {
        death_time: i32,
    },
    Alive {
        value: i32,
        hp: i32,
        mp: i32,
        position: [i32; 3],
    },
}

#[derive(Clone, Debug, PartialEq, Eq)]
pub struct Load {
    pub name: String,
    pub token: u64,
    pub argument: Option<i32>,
}

#[derive(Clone, Debug, PartialEq, Eq)]
pub enum Request {
    Version(i32),
    Load(Load),
    Save(String, BossState),
    SaveValue(String, i32),
}

impl Load {
    fn write(&self, out: &mut Writer) {
        out.write_s(&self.name);
        out.write_b(&self.token.to_le_bytes());
        if let Some(arg) = self.argument {
            out.write_d(arg);
        }
    }

    fn read(r: &mut Reader<'_>, extended: bool) -> Result<Self, GameError> {
        Ok(Self {
            name: r.read_s()?,
            token: u64::from_le_bytes(r.read_b(8)?.try_into().unwrap()),
            argument: extended.then(|| r.read_d()).transpose()?,
        })
    }
}

impl BossState {
    fn write(&self, out: &mut Writer, reply: bool) {
        match self {
            Self::Dead { death_time } => {
                out.write_c(0);
                out.write_d(*death_time);
                if reply {
                    out.write_d(0);
                }
            }
            Self::Alive {
                value,
                hp,
                mp,
                position,
            } => {
                out.write_c(1);
                if reply {
                    out.write_d(*value);
                }
                out.write_d(*hp);
                out.write_d(*mp);
                for &axis in position {
                    out.write_d(axis);
                }
            }
        }
    }

    fn read(r: &mut Reader<'_>, reply: bool) -> Result<Self, GameError> {
        if r.read_c()? == 0 {
            let death_time = r.read_d()?;
            if reply {
                r.read_d()?;
            }
            Ok(Self::Dead { death_time })
        } else {
            Ok(Self::Alive {
                value: if reply { r.read_d()? } else { 0 },
                hp: r.read_d()?,
                mp: r.read_d()?,
                position: [r.read_d()?, r.read_d()?, r.read_d()?],
            })
        }
    }
}

impl Request {
    pub fn packet(&self) -> Vec<u8> {
        let mut out = Writer::new();
        match self {
            Self::Version(n) => {
                out.write_c(VERSION);
                out.write_d(*n);
            }
            Self::Load(req) => {
                out.write_c(if req.argument.is_some() {
                    LOAD_EX
                } else {
                    LOAD
                });
                req.write(&mut out);
            }
            Self::Save(name, state) => {
                out.write_c(SAVE);
                out.write_s(name);
                state.write(&mut out, false);
            }
            Self::SaveValue(name, value) => {
                out.write_c(SAVE_VALUE);
                out.write_s(name);
                out.write_d(*value);
            }
        }
        out.into_bytes()
    }

    pub fn read(body: &[u8]) -> Result<Self, GameError> {
        let mut r = Reader::new(body);
        let opcode = r.read_c()?;
        Ok(match opcode {
            VERSION => Self::Version(r.read_d()?),
            LOAD | LOAD_EX => Self::Load(Load::read(&mut r, opcode == LOAD_EX)?),
            SAVE => Self::Save(r.read_s()?, BossState::read(&mut r, false)?),
            SAVE_VALUE => Self::SaveValue(r.read_s()?, r.read_d()?),
            other => return Err(GameError::Unexpected(other)),
        })
    }
}

pub fn loaded(request: &Load, state: &BossState) -> Vec<u8> {
    let mut out = Writer::new();
    out.write_c(if request.argument.is_some() {
        LOADED_EX
    } else {
        LOADED
    });
    request.write(&mut out);
    state.write(&mut out, true);
    out.into_bytes()
}

pub fn read_loaded(body: &[u8]) -> Result<(Load, BossState), GameError> {
    let mut r = Reader::new(body);
    let opcode = r.read_c()?;
    if !matches!(opcode, LOADED | LOADED_EX) {
        return Err(GameError::Unexpected(opcode));
    }
    Ok((
        Load::read(&mut r, opcode == LOADED_EX)?,
        BossState::read(&mut r, true)?,
    ))
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn extended_load_echoes_eight_byte_cookie_and_keeps_boss_value_out_of_saves() {
        let request = Load {
            name: "B".into(),
            token: 0x8877665544332211,
            argument: Some(12),
        };
        let wire = Request::Load(request.clone()).packet();
        assert_eq!(
            wire,
            [
                10, 66, 0, 0, 0, 17, 34, 51, 68, 85, 102, 119, 136, 12, 0, 0, 0
            ]
        );
        assert_eq!(
            Request::read(&wire).unwrap(),
            Request::Load(request.clone())
        );
        let alive = BossState::Alive {
            value: 9,
            hp: 71,
            mp: 6,
            position: [-10, 22, 14],
        };
        let saved = Request::Save(request.name.clone(), alive.clone()).packet();
        assert_eq!(saved.len(), 26);
        let reply = loaded(&request, &alive);
        assert_eq!(reply[0], 5);
        assert_eq!(read_loaded(&reply).unwrap(), (request.clone(), alive));
        let dead = BossState::Dead { death_time: 90 };
        let reply = loaded(&request, &dead);
        assert_eq!(&reply[17..], &[0, 90, 0, 0, 0, 0, 0, 0, 0]);
        for end in 0..reply.len() {
            assert!(read_loaded(&reply[..end]).is_err());
        }
    }
}
