use crate::gs::{Field, Fields, GsError, assemble};
use crate::wire::Writer;

pub const LOAD: u8 = 0x2e;
pub const ESTABLISH: u8 = 0x2f;
pub const BREAK: u8 = 0x30;
pub const BLOCK: u8 = 0xa2;
pub const UNBLOCK: u8 = 0xa3;
pub const BLOCKED: u8 = 0x91;
pub const UNBLOCKED: u8 = 0x92;
pub const BLOCK_LIST: u8 = 0x93;
pub const LOADED: u8 = 0x23;
pub const ESTABLISHED: u8 = 0x24;
pub const BROKEN: u8 = 0x25;

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct User {
    pub dbid: i32,
    pub name: String,
    pub actor: i32,
}

pub fn load(dbid: i32, actor: i32) -> Vec<u8> {
    assemble(&[Field::C(LOAD), Field::D(dbid), Field::D(actor)])
}

pub fn establish(from: &User, to: &User) -> Vec<u8> {
    assemble(&[
        Field::C(ESTABLISH),
        Field::D(from.dbid),
        Field::Wide(&from.name),
        Field::D(from.actor),
        Field::D(to.dbid),
        Field::Wide(&to.name),
        Field::D(to.actor),
    ])
}

pub fn remove(dbid: i32, actor: i32, friend: i32) -> Vec<u8> {
    assemble(&[
        Field::C(BREAK),
        Field::D(dbid),
        Field::D(actor),
        Field::D(friend),
    ])
}

pub fn outcome(opcode: u8, success: bool, actor: i32, friend: i32) -> Vec<u8> {
    assemble(&[
        Field::C(opcode),
        Field::D(i32::from(success)),
        Field::D(actor),
        Field::D(friend),
    ])
}

pub fn loaded(actor: i32, friends: &[(i32, String)]) -> Vec<u8> {
    contact_list(LOADED, actor, friends, 8192 - 4)
}

pub fn block_list(actor: i32, contacts: &[(i32, String)]) -> Vec<u8> {
    contact_list(BLOCK_LIST, actor, contacts, 8192)
}

fn contact_list(op: u8, actor: i32, friends: &[(i32, String)], mut available: usize) -> Vec<u8> {
    let mut rows = Writer::new();
    let mut count = 0;
    for (id, name) in friends {
        let size = 4 + 2 * (name.encode_utf16().count() + 1);
        if size > available {
            break;
        }
        available -= size;
        count += 1;
        rows.write_d(*id);
        rows.write_s(name);
    }
    assemble(&[
        Field::C(op),
        Field::D(actor),
        Field::D(count),
        Field::Bytes(&rows.into_bytes()),
    ])
}

pub type FriendList = Vec<(i32, String)>;

pub fn read_loaded(packet: &[u8]) -> Result<(i32, FriendList), GsError> {
    let mut f = Fields::after_opcode(packet);
    let actor = f.d()?;
    Ok((actor, read_contacts(&mut f)?))
}

pub fn read_contacts(f: &mut Fields<'_>) -> Result<FriendList, GsError> {
    let count = f.d()?;
    if count < 0 || count as usize > f.remaining() / 6 {
        return Err(GsError::BadSize(count));
    }
    let mut rows = Vec::with_capacity(count as usize);
    for _ in 0..count {
        rows.push((f.d()?, f.wide()?));
    }
    Ok(rows)
}

pub fn edit_block(dbid: i32, actor: i32, name: &str, add: bool, html: bool) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(if add { BLOCK } else { UNBLOCK });
    w.write_d(dbid);
    w.write_d(actor);
    w.write_s(name);
    if add {
        w.write_d(i32::from(html));
    }
    w.into_bytes()
}

pub fn block_outcome(actor: i32, other: i32, name: &str, add: bool, html: bool) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(if add { BLOCKED } else { UNBLOCKED });
    w.write_d(actor);
    w.write_d(other);
    if other != 0 || !add {
        w.write_s(name);
        if add {
            w.write_d(i32::from(html));
        }
    }
    w.into_bytes()
}

pub fn remove_blocks(owner: i32, actor: i32, rows: &[(i32, String)]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xf7);
    w.write_h(0x15);
    w.write_d(owner);
    w.write_d(actor);
    write_contacts(&mut w, rows);
    w.into_bytes()
}

pub fn blocks_removed(actor: i32, rows: &[(i32, String)]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xd6);
    w.write_h(0x12);
    w.write_d(actor);
    write_contacts(&mut w, rows);
    w.into_bytes()
}

fn write_contacts(w: &mut Writer, rows: &[(i32, String)]) {
    w.write_d(rows.len() as i32);
    for (dbid, name) in rows {
        w.write_d(*dbid);
        w.write_s(name);
    }
}

pub fn remove_friends(owner: i32, actor: i32, ids: &[i32]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xf7);
    w.write_h(0x14);
    w.write_d(owner);
    w.write_d(actor);
    write_ids(&mut w, ids);
    w.into_bytes()
}

pub fn friends_removed(actor: i32, succeeded: &[i32], failed: &[i32]) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xd6);
    w.write_h(0x11);
    w.write_d(actor);
    write_ids(&mut w, succeeded);
    write_ids(&mut w, failed);
    w.into_bytes()
}

fn write_ids(w: &mut Writer, ids: &[i32]) {
    w.write_d(ids.len() as i32);
    for id in ids {
        w.write_d(*id);
    }
}

pub fn read_ids(f: &mut Fields<'_>) -> Result<Vec<i32>, GsError> {
    let count = f.d()?;
    if count < 0 || count as usize > f.remaining() / 4 {
        return Err(GsError::BadSize(count));
    }
    (0..count).map(|_| f.d()).collect()
}
