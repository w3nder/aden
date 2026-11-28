use crate::{
    Writer,
    gs::{Fields, GsError},
};
pub const LOAD: u8 = 0x15;
pub const LEVEL: usize = 14;
pub const PROPERTY_COUNT: usize = 19;

#[derive(Clone, Debug, Default, PartialEq, Eq)]
pub struct Member {
    pub id: i32,
    pub name: String,
    pub level: i32,
    pub class: i32,
    pub gender: i32,
    pub race: i32,
}

#[derive(Clone, Debug, Default, PartialEq, Eq)]
pub struct Pledge {
    pub name: String,
    pub id: i32,
    pub ruler: i32,
    pub ruler_name: String,
    pub members: Vec<Member>,
    pub properties: [i32; PROPERTY_COUNT],
}
pub fn request(id: i32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(LOAD);
    w.write_d(id);
    w.into_bytes()
}
impl Pledge {
    pub fn packet(&self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(LOAD);
        w.write_s(&self.name);
        w.write_d(self.id);
        w.write_d(self.ruler);
        w.write_s(&self.ruler_name);
        w.write_d(self.members.len() as i32);
        for member in &self.members {
            w.write_d(member.id);
            w.write_s(&member.name);
            for d in [member.level, member.class, member.gender, member.race] {
                w.write_d(d)
            }
        }
        for d in self.properties {
            w.write_d(d);
        }
        w.into_bytes()
    }
    pub fn read(p: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(p);
        let (name, id, ruler, ruler_name) = (f.wide()?, f.d()?, f.d()?, f.wide()?);
        let count = f.d()?;
        if count < 0 || count as usize > f.remaining().saturating_sub(PROPERTY_COUNT * 4) / 22 {
            return Err(GsError::BadSize(count));
        }
        let mut members = Vec::with_capacity(count as usize);
        for _ in 0..count {
            members.push(Member {
                id: f.d()?,
                name: f.wide()?,
                level: f.d()?,
                class: f.d()?,
                gender: f.d()?,
                race: f.d()?,
            });
        }
        let mut properties = [0; PROPERTY_COUNT];
        for d in &mut properties {
            *d = f.d()?;
        }
        Ok(Self {
            name,
            id,
            ruler,
            ruler_name,
            members,
            properties,
        })
    }
}

pub const MANAGE_POWER: u8 = 0xc0;
pub const POWER_INFO: u8 = 0x30;
pub const SAVE_POWER: u8 = 0xc6;
pub const SAVED_POWER: u8 = 0xb0;
pub type Power = [u8; 32];

pub fn power_packet(opcode: u8, first: i32, second: i32, flags: &Power) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(opcode);
    w.write_d(first);
    w.write_d(second);
    w.write_b(flags);
    w.into_bytes()
}

pub fn read_power(p: &[u8]) -> Result<(i32, i32, Power), GsError> {
    let mut f = Fields::after_opcode(p);
    let first = f.d()?;
    let second = f.d()?;
    let mut power = [0; 32];
    power.copy_from_slice(f.bytes(32)?);
    Ok((first, second, power))
}

pub const LOAD_ALL_ALLIANCES: u8 = 0x98;
pub const LOADED_ALLIANCE: u8 = 0x84;
pub const REQUEST_INFO: u8 = 0x66;

#[derive(Debug, Clone, Default, PartialEq, Eq)]
pub struct Alliance {
    pub id: i32,
    pub name: String,
    pub ruler_pledge: i32,
    pub oust_time: i32,
    pub crest: i32,
    pub members: Vec<i32>,
}

impl Alliance {
    pub fn packet(&self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(LOADED_ALLIANCE);
        w.write_d(self.id);
        w.write_s(&self.name);
        for n in [
            self.ruler_pledge,
            self.oust_time,
            self.crest,
            self.members.len() as i32,
        ] {
            w.write_d(n);
        }
        for id in &self.members {
            w.write_d(*id);
        }
        w.into_bytes()
    }

    pub fn read(p: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(p);
        let id = f.d()?;
        let name = f.wide()?;
        let ruler_pledge = f.d()?;
        let oust_time = f.d()?;
        let crest = f.d()?;
        let count = f.d()?;
        if count < 0 || count as usize > f.remaining() / 4 {
            return Err(GsError::BadSize(count));
        }
        let members = (0..count).map(|_| f.d()).collect::<Result<_, _>>()?;
        Ok(Self {
            id,
            name,
            ruler_pledge,
            oust_time,
            crest,
            members,
        })
    }
}

impl Member {
    fn write(&self, w: &mut Writer, object: i32) {
        w.write_s(&self.name);
        for value in [self.level, self.class, self.gender, self.race, object] {
            w.write_d(value);
        }
    }

    pub fn update(&self, object: i32) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(0x54);
        self.write(&mut w, object);
        w.into_bytes()
    }
}

impl Pledge {
    pub fn basic_info(&self, alliance: Option<&Alliance>) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(0x83);
        w.write_d(self.id);
        w.write_s(&self.name);
        w.write_s(alliance.map_or("", |a| &a.name));
        w.into_bytes()
    }

    pub fn window(
        &self,
        viewer: i32,
        alliance: Option<&Alliance>,
        at_war: bool,
        online_object: impl Fn(i32) -> i32,
    ) -> Vec<u8> {
        let mut w = Writer::new();
        let p = &self.properties;
        w.write_c(0x53);
        w.write_d(self.id);
        w.write_s(&self.name);
        w.write_s(&self.ruler_name);
        let total = self
            .members
            .iter()
            .fold(p[1], |sum, m| sum.wrapping_add(m.level));
        for n in [
            p[11],
            p[LEVEL],
            p[6],
            p[7],
            p[8],
            total,
            p[9],
            i32::from(p[12] != 0),
            alliance.map_or(0, |a| a.id),
        ] {
            w.write_d(n);
        }
        w.write_s(alliance.map_or("", |a| &a.name));
        w.write_d(alliance.map_or(0, |a| a.crest));
        w.write_d(i32::from(at_war));
        let rows = self.members.iter().filter(|m| m.id != viewer);
        w.write_d(rows.clone().count() as i32);
        for m in rows {
            m.write(&mut w, online_object(m.id));
        }
        w.into_bytes()
    }
}

pub const LOAD_WARS: u8 = 0x9b;
pub const LOADED_WARS: u8 = 0x3d;
pub const WAR_BATCH: usize = 200;

pub fn war_packet(rows: &[(i32, i32)]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(LOADED_WARS);
    w.write_d(rows.len() as i32);
    for &(challenger, challengee) in rows {
        w.write_d(challenger);
        w.write_d(challengee);
    }
    w.into_bytes()
}

pub fn read_wars(p: &[u8]) -> Result<Vec<(i32, i32)>, GsError> {
    let mut f = Fields::after_opcode(p);
    let count = f.d()?;
    if !(0..=WAR_BATCH as i32).contains(&count) {
        return Err(GsError::BadSize(count));
    }
    (0..count).map(|_| Ok((f.d()?, f.d()?))).collect()
}

pub const UPDATE_MEMBER: u8 = 0x0b;
pub const UPDATED_MEMBER: u8 = 0x33;
pub const JOIN: i32 = 1;
pub const WITHDRAW: i32 = 2;
pub const PENALTY_SECS: i64 = 432000;

pub fn capacity(level: i32) -> i32 {
    match level {
        0 => 10,
        1 => 15,
        2 => 20,
        3 => 30,
        _ => 40,
    }
}

pub fn penalty_active(since: i32, now: i64) -> bool {
    since > 0 && now - i64::from(since) < PENALTY_SECS
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct Membership {
    pub actor: i32,
    pub clan_actor: i32,
    pub operation: i32,
    pub character: i32,
    pub clan: i32,
}
impl Membership {
    pub fn packet(self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(UPDATE_MEMBER);
        for id in [
            self.actor,
            self.clan_actor,
            self.operation,
            self.character,
            self.clan,
        ] {
            w.write_d(id);
        }
        w.into_bytes()
    }
    pub fn read(p: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(p);
        Ok(Self {
            actor: f.d()?,
            clan_actor: f.d()?,
            operation: f.d()?,
            character: f.d()?,
            clan: f.d()?,
        })
    }
    pub fn reply(self, success: bool) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(UPDATED_MEMBER);
        for v in [
            self.actor,
            self.clan_actor,
            self.operation,
            i32::from(success),
        ] {
            w.write_d(v);
        }
        w.into_bytes()
    }
}
pub fn invitation(actor: i32, name: &str) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x32);
    w.write_d(actor);
    w.write_s(name);
    w.into_bytes()
}
pub fn answered(success: bool) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x33);
    w.write_d(i32::from(success));
    w.into_bytes()
}
impl Member {
    pub fn added(&self, object: i32) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(0x55);
        self.write(&mut w, object);
        w.into_bytes()
    }
}

pub const OUST: u8 = 0x20;
pub const OUSTED: u8 = 0x1b;
pub const SET_CLAN_FIELD: u8 = 0x3c;
pub const SET_MEMBER_FIELD: u8 = 0x48;
pub const RESET_TITLE: u8 = 0x4b;
pub const TITLE_RESET: u8 = 0x40;

pub fn oust_packet(op: u8, actor: i32, clan_actor: i32, id: i32, name: &str) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(op);
    for v in [actor, clan_actor, id] {
        w.write_d(v);
    }
    w.write_s(name);
    w.into_bytes()
}
pub fn read_oust(p: &[u8]) -> Result<(i32, i32, i32, String), GsError> {
    let mut f = Fields::after_opcode(p);
    Ok((f.d()?, f.d()?, f.d()?, f.wide()?))
}
pub fn remove_row(name: &str) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x56);
    w.write_s(name);
    w.into_bytes()
}
pub fn values(op: u8, values: &[i32]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(op);
    for v in values {
        w.write_d(*v);
    }
    w.into_bytes()
}

pub const CREATE: u8 = 0x41;
pub const CREATED: u8 = 0x3e;
pub const CREATE_PENALTY: i64 = 864000;

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Create {
    pub actor: i32,
    pub npc: i32,
    pub name: String,
    pub character: i32,
}

impl Create {
    pub fn packet(&self) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(CREATE);
        w.write_d(self.actor);
        w.write_d(self.npc);
        w.write_s(&self.name);
        w.write_d(self.character);
        w.into_bytes()
    }
    pub fn read(p: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(p);
        Ok(Self {
            actor: f.d()?,
            npc: f.d()?,
            name: f.wide()?,
            character: f.d()?,
        })
    }
    pub fn reply(&self, clan: i32) -> Vec<u8> {
        oust_packet(CREATED, self.actor, self.npc, clan, &self.name)
    }
}
