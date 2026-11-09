use crate::db::Store;
use crate::model::Character;
use crate::{opcodes, replies};
use aden_proto::cached;
use aden_proto::game;
use aden_proto::gs::{self, Field, Fields};

pub const PROTOCOL_REVISION: i32 = 447;
pub const EMPTY_WEEK_STAMP: [u8; cached::WEEK_TIME_STAMP_LEN] = [0; cached::WEEK_TIME_STAMP_LEN];

pub fn cache_version(payload: &[u8]) -> Result<(i32, Vec<u8>), gs::GsError> {
    let mut fields = Fields::after_opcode(payload);
    let server = fields.d()?;
    let reply = gs::assemble(&[
        Field::C(replies::CACHE_VERSION_PACKET),
        Field::D(PROTOCOL_REVISION),
    ]);
    Ok((server, reply))
}

pub fn version_matches(server: i32) -> bool {
    server == PROTOCOL_REVISION
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct LoadCharacterRequest {
    pub account_id: i32,
    pub socket_id: i32,
}

pub fn read_load_character(payload: &[u8]) -> Result<LoadCharacterRequest, gs::GsError> {
    let mut fields = Fields::after_opcode(payload);
    Ok(LoadCharacterRequest {
        account_id: fields.d()?,
        socket_id: fields.d()?,
    })
}

pub fn character_block(characters: &[Character]) -> Vec<u8> {
    let mut block = Vec::new();
    for c in characters {
        game::write_char_entry(&mut block, &c.to_entry());
    }
    block
}

pub fn character_list_reply(socket_id: i32, characters: &[Character]) -> Vec<u8> {
    let block = character_block(characters);
    cached::character_list(
        socket_id,
        characters.len() as i32,
        0,
        &EMPTY_WEEK_STAMP,
        &block,
    )
}

pub async fn load_character(
    store: &Store,
    request: &LoadCharacterRequest,
) -> Result<Vec<u8>, crate::db::DbError> {
    let characters = store.characters_of(request.account_id).await?;
    log::info!(
        "conta {} tem {} personagem(ns) para o socket {}",
        request.account_id,
        characters.len(),
        request.socket_id
    );
    Ok(character_list_reply(request.socket_id, &characters))
}

pub fn unimplemented(opcode: u8) -> String {
    let entry = opcodes::entry(opcode);
    match entry {
        Some(e) => format!(
            "opcode {:#04x} {} (handler oficial {:#x}, request \"{}\") ainda nao portado",
            e.opcode, e.name, e.address, e.request
        ),
        None => format!("opcode {opcode:#04x} nao existe na tabela oficial"),
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn the_version_reply_carries_the_revision_of_the_binary() {
        let request = gs::assemble(&[Field::C(opcodes::CACHE_VERSION_PACKET), Field::D(447)]);
        let (server, reply) = cache_version(&request).unwrap();
        assert_eq!(server, 447);
        assert!(version_matches(server));
        assert_eq!(reply, vec![0x00, 0xbf, 0x01, 0x00, 0x00]);
    }

    #[test]
    fn a_different_server_revision_is_refused() {
        assert!(!version_matches(446));
        assert!(!version_matches(656));
    }

    #[test]
    fn the_request_reads_the_two_dwords_the_server_sends() {
        let request = cached::request_load_char(4711, 3);
        assert_eq!(
            read_load_character(&request).unwrap(),
            LoadCharacterRequest {
                account_id: 4711,
                socket_id: 3,
            }
        );
    }

    #[test]
    fn an_account_with_no_character_still_gets_a_well_formed_reply() {
        let reply = character_list_reply(3, &[]);
        let parsed = cached::read_character_list(&reply).unwrap();
        assert_eq!((parsed.socket_id, parsed.count), (3, 0));
        assert!(parsed.block.is_empty());
    }

    #[test]
    fn two_characters_round_trip_through_the_reply() {
        let characters = vec![
            Character {
                char_name: "Um".into(),
                char_id: 1,
                account_name: "conta".into(),
                ..Character::default()
            },
            Character {
                char_name: "Dois".into(),
                char_id: 2,
                account_name: "conta".into(),
                ..Character::default()
            },
        ];
        let reply = character_list_reply(9, &characters);
        let parsed = cached::read_character_list(&reply).unwrap();
        assert_eq!(parsed.count, 2);
        assert_eq!(game::char_ids(parsed.block, 2).unwrap(), vec![1, 2]);
    }

    #[test]
    fn an_opcode_outside_the_official_table_is_named_as_such() {
        assert!(unimplemented(0xff).contains("nao existe"));
        assert!(unimplemented(opcodes::SAVE_CHARACTER_PACKET).contains("SaveCharacterPacket"));
    }
}
