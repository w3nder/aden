use crate::gs::{Field, Fields, GsError, assemble};

pub const DB_LOAD_CHARACTER: u8 = 0x01;
pub const DB_CREATE_CHARACTER: u8 = 0x02;
pub const DB_CREATE_INIT_ITEMS: u8 = 0x05;
pub const DB_DELETE_CHARACTER: u8 = 0x0a;
pub const DB_RESTORE_CHARACTER: u8 = 0x3b;
pub const DB_FRIEND_REMOVE_INFO: u8 = 0x2e;
pub const DB_CREATE_CHARACTER_OK: u8 = 0x03;
pub const DB_CREATE_CHARACTER_FAIL: u8 = 0x04;
pub const DB_DELETE_CHARACTER_OK: u8 = 0x06;
pub const DB_DELETE_CHARACTER_FAIL: u8 = 0x07;
pub const DB_OPCODE_MAX: u8 = 0xff;
pub const WEEK_TIME_STAMP_LEN: usize = 16;

pub fn request_load_char(account_id: i32, socket_id: i32) -> Vec<u8> {
    assemble(&[
        Field::C(DB_LOAD_CHARACTER),
        Field::D(account_id),
        Field::D(socket_id),
    ])
}

pub struct NewCharacter<'a> {
    pub char_name: &'a str,
    pub account_name: &'a str,
    pub account_id: i32,
    pub sex: i32,
    pub race: i32,
    pub class_id: i32,
    pub world: i32,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub hp: f64,
    pub mp: f64,
    pub face: i32,
    pub hair_shape: i32,
    pub hair_color: i32,
    pub socket_id: i32,
}

pub const NEW_CHARACTER_WORLD: i32 = 1;

pub fn request_create_char(new: &NewCharacter<'_>) -> Vec<u8> {
    assemble(&[
        Field::C(DB_CREATE_CHARACTER),
        Field::Wide(new.char_name),
        Field::Wide(new.account_name),
        Field::D(new.account_id),
        Field::D(new.sex),
        Field::D(new.race),
        Field::D(new.class_id),
        Field::D(new.world),
        Field::D(new.x),
        Field::D(new.y),
        Field::D(new.z),
        Field::F(new.hp),
        Field::F(new.mp),
        Field::D(new.face),
        Field::D(new.hair_shape),
        Field::D(new.hair_color),
        Field::D(new.socket_id),
    ])
}

pub fn request_create_init_items(
    char_id: i32,
    socket_id: i32,
    item_types: &[i32],
    paperdoll: &[u8],
) -> Vec<u8> {
    let mut list = Vec::with_capacity(item_types.len() * 4);
    for item_type in item_types {
        list.extend_from_slice(&item_type.to_le_bytes());
    }
    assemble(&[
        Field::C(DB_CREATE_INIT_ITEMS),
        Field::D(char_id),
        Field::D(socket_id),
        Field::D(item_types.len() as i32),
        Field::Bytes(&list),
        Field::Bytes(paperdoll),
    ])
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct CreateCharOk {
    pub char_id: i32,
    pub class_id: i32,
    pub socket_id: i32,
}

pub fn read_create_char_ok(payload: &[u8]) -> Result<CreateCharOk, GsError> {
    let mut f = Fields::after_opcode(payload);
    Ok(CreateCharOk {
        char_id: f.d()?,
        class_id: f.d()?,
        socket_id: f.d()?,
    })
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct CreateCharFail {
    pub reason: i32,
    pub socket_id: i32,
}

pub fn read_create_char_fail(payload: &[u8]) -> Result<CreateCharFail, GsError> {
    let mut f = Fields::after_opcode(payload);
    Ok(CreateCharFail {
        reason: f.d()?,
        socket_id: f.d()?,
    })
}

pub fn read_create_init_items_done(payload: &[u8]) -> Result<i32, GsError> {
    Fields::after_opcode(payload).d()
}

pub fn request_delete_char(account_id: i32, char_id: i32, socket_id: i32) -> Vec<u8> {
    assemble(&[
        Field::C(DB_DELETE_CHARACTER),
        Field::D(account_id),
        Field::D(char_id),
        Field::D(socket_id),
    ])
}

pub fn friend_remove_info(char_id: i32, count: i32, block: &[u8]) -> Vec<u8> {
    assemble(&[
        Field::C(DB_FRIEND_REMOVE_INFO),
        Field::D(char_id),
        Field::D(count),
        Field::Bytes(block),
    ])
}

pub fn request_restore_char(char_id: i32) -> Vec<u8> {
    assemble(&[Field::C(DB_RESTORE_CHARACTER), Field::D(char_id)])
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct CharacterList<'a> {
    pub socket_id: i32,
    pub count: i32,
    pub week_play_time: i32,
    pub week_play_time_changed: &'a [u8],
    pub block: &'a [u8],
}

pub fn character_list(
    socket_id: i32,
    count: i32,
    week_play_time: i32,
    week_play_time_changed: &[u8; WEEK_TIME_STAMP_LEN],
    block: &[u8],
) -> Vec<u8> {
    assemble(&[
        Field::C(DB_LOAD_CHARACTER),
        Field::D(socket_id),
        Field::D(count),
        Field::D(week_play_time),
        Field::Bytes(week_play_time_changed),
        Field::D(block.len() as i32),
        Field::Bytes(block),
    ])
}

pub fn read_character_list(payload: &[u8]) -> Result<CharacterList<'_>, GsError> {
    let mut f = Fields::after_opcode(payload);
    let socket_id = f.d()?;
    let count = f.d()?;
    let week_play_time = f.d()?;
    let week_play_time_changed = f.bytes(WEEK_TIME_STAMP_LEN)?;
    let block_len = f.d()?;
    if block_len < 0 {
        return Err(GsError::Eof);
    }
    let block = f.bytes(block_len as usize)?;
    Ok(CharacterList {
        socket_id,
        count,
        week_play_time,
        week_play_time_changed,
        block,
    })
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn the_request_matches_the_official_three_field_format() {
        assert_eq!(
            request_load_char(4711, 3),
            vec![DB_LOAD_CHARACTER, 0x67, 0x12, 0, 0, 3, 0, 0, 0]
        );
    }

    #[test]
    fn the_delete_request_matches_the_official_three_field_order() {
        assert_eq!(
            request_delete_char(11, 22, 33),
            vec![DB_DELETE_CHARACTER, 11, 0, 0, 0, 22, 0, 0, 0, 33, 0, 0, 0]
        );
    }

    #[test]
    fn the_restore_request_is_a_single_char_id() {
        assert_eq!(
            request_restore_char(4242),
            vec![DB_RESTORE_CHARACTER, 0x92, 0x10, 0, 0]
        );
    }

    #[test]
    fn the_reply_round_trips() {
        let stamp = [1u8; WEEK_TIME_STAMP_LEN];
        let block = [9u8; 33];
        let payload = character_list(3, 2, 7200, &stamp, &block);
        assert_eq!(
            read_character_list(&payload).unwrap(),
            CharacterList {
                socket_id: 3,
                count: 2,
                week_play_time: 7200,
                week_play_time_changed: &stamp,
                block: &block,
            }
        );
    }

    #[test]
    fn an_empty_list_still_carries_the_header() {
        let payload = character_list(3, 0, 0, &[0; WEEK_TIME_STAMP_LEN], &[]);
        let parsed = read_character_list(&payload).unwrap();
        assert_eq!(parsed.count, 0);
        assert!(parsed.block.is_empty());
    }

    #[test]
    fn a_truncated_reply_is_refused() {
        let payload = character_list(3, 1, 0, &[0; WEEK_TIME_STAMP_LEN], &[4u8; 10]);
        for cut in 1..payload.len() {
            assert!(read_character_list(&payload[..cut]).is_err(), "cut {cut}");
        }
    }
}
