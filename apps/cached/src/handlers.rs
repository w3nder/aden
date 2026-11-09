use crate::db::{CreateOutcome, NewCharacter, Store};
use crate::model::Character;
use crate::{opcodes, replies};
use aden_proto::cached;
use aden_proto::game;
use aden_proto::game::GameError;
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

pub fn now_seconds() -> i32 {
    std::time::SystemTime::now()
        .duration_since(std::time::UNIX_EPOCH)
        .map(|d| d.as_secs().min(i32::MAX as u64) as i32)
        .unwrap_or(0)
}

pub fn character_block(characters: &[Character], now: i32) -> Vec<u8> {
    let mut block = Vec::new();
    for c in characters {
        game::write_char_entry(&mut block, &c.to_entry(now));
    }
    block
}

/// O loop de purga oficial (0x497af0..0x497cdd) processa no maximo 7 indices
/// (`cmp eax, 7; jl` em 0x497cd6). O append que o alimenta nao tem essa checagem e grava num
/// array de 7 — ver a anomalia registrada no README. O porte respeita o teto do loop, que e o
/// comportamento observavel, sem reproduzir o estouro.
pub const PURGE_LIMIT: usize = 7;

pub fn friend_remove_info(char_id: i32, friends: &[i32]) -> Vec<u8> {
    let mut block = Vec::new();
    for id in friends {
        block.extend_from_slice(&id.to_le_bytes());
    }
    cached::friend_remove_info(char_id, friends.len() as i32, &block)
}

pub fn character_list_reply(socket_id: i32, characters: &[Character], now: i32) -> Vec<u8> {
    let block = character_block(characters, now);
    cached::character_list(
        socket_id,
        characters.len() as i32,
        0,
        &EMPTY_WEEK_STAMP,
        &block,
    )
}

/// `LoadCharacterPacket` (0x4974a0) nao e so leitura: antes de montar a lista ele apaga de
/// verdade os personagens cujo prazo de delete venceu, e para cada um manda ao servidor um
/// `FriendRemoveInfo` (0x2e) com os amigos que ficaram orfaos.
pub async fn load_character(
    store: &Store,
    request: &LoadCharacterRequest,
) -> Result<Vec<Vec<u8>>, crate::db::DbError> {
    let now = now_seconds();
    let found = store.characters_of(request.account_id).await?;
    let (expired, alive): (Vec<Character>, Vec<Character>) =
        found.into_iter().partition(Character::is_expired);

    let mut out = Vec::new();
    for c in expired.iter().take(PURGE_LIMIT) {
        let items = store.hard_delete_character(c.char_id).await?;
        let friends = store.delete_friends(c.char_id).await?;
        log::info!(
            "character is really deleted. id[{}] ({} item(ns) orfaos, {} amigo(s))",
            c.char_id,
            items.len(),
            friends.len()
        );
        out.push(friend_remove_info(c.char_id, &friends));
    }
    if expired.len() > PURGE_LIMIT {
        log::warn!(
            "{} personagens vencidos na conta {}, o oficial so processa {PURGE_LIMIT}",
            expired.len(),
            request.account_id
        );
    }

    log::info!(
        "conta {} tem {} personagem(ns) para o socket {}",
        request.account_id,
        alive.len(),
        request.socket_id
    );
    out.push(character_list_reply(request.socket_id, &alive, now));
    Ok(out)
}

pub const CREATE_FAIL_CANNOT: i32 = 3;
pub const CREATE_FAIL_FAILED: i32 = 2;
pub const MAX_CHARACTERS_PER_ACCOUNT: i64 = 7;
pub const NAME_MAX_DEFAULT: usize = 0x10;
pub const NAME_MAX_WIDE_CODE: usize = 0x18;
pub const NAME_CHARSET_CODE_WIDE: i32 = 5;

/// `CheckCharacterName` (0x4b0990). O comprimento tem de ficar em `1..=16`, ou `1..=24` quando
/// o codigo de charset e 5 (0x4b0a36/0x4b0a3d). Cada caractere precisa ser `0-9`, `a-z` ou
/// `A-Z` (0x4b0a72..0x4b0a91); os codigos 1 a 5 abrem faixas por idioma numa tabela de salto em
/// 0x4b0b64, que este porte ainda nao cobre — ver a lista de pendencias.
pub fn check_character_name(name: &str, charset_code: i32) -> bool {
    let max = if charset_code == NAME_CHARSET_CODE_WIDE {
        NAME_MAX_WIDE_CODE
    } else {
        NAME_MAX_DEFAULT
    };
    let units = name.encode_utf16().count();
    if units < 1 || units > max {
        return false;
    }
    name.chars().all(|c| c.is_ascii_alphanumeric())
}

#[derive(Debug, Clone, PartialEq)]
pub struct CreateRequest {
    pub char_name: String,
    pub account_name: String,
    pub account_id: i32,
    pub gender: i32,
    pub race: i32,
    pub class: i32,
    pub world: i32,
    pub xloc: i32,
    pub yloc: i32,
    pub zloc: i32,
    pub hp: f64,
    pub mp: f64,
    pub face_index: i32,
    pub hair_shape_index: i32,
    pub hair_color_index: i32,
    pub socket_id: i32,
}

pub fn read_create(payload: &[u8]) -> Result<CreateRequest, GameError> {
    let mut r = aden_proto::Reader::new(&payload[1..]);
    Ok(CreateRequest {
        char_name: r.read_s()?,
        account_name: r.read_s()?,
        account_id: r.read_d()?,
        gender: r.read_d()?,
        race: r.read_d()?,
        class: r.read_d()?,
        world: r.read_d()?,
        xloc: r.read_d()?,
        yloc: r.read_d()?,
        zloc: r.read_d()?,
        hp: r.read_f()?,
        mp: r.read_f()?,
        face_index: r.read_d()?,
        hair_shape_index: r.read_d()?,
        hair_color_index: r.read_d()?,
        socket_id: r.read_d()?,
    })
}

pub fn create_ok(char_id: i32, class: i32, socket_id: i32) -> Vec<u8> {
    gs::assemble(&[
        Field::C(replies::CREATE_CHARACTER_SUCCESS_PACKET),
        Field::D(char_id),
        Field::D(class),
        Field::D(socket_id),
    ])
}

/// Atencao a ordem: aqui o motivo vem **antes** do socket, ao contrario do delete. Confere dos
/// dois lados — emissor em 0x468b68 e o `Disassemble("dd")` do `CreateCharacterFailurePacket`
/// em 0x5751ab, que usa o **segundo** campo para achar o socket (0x5751ba).
pub fn create_fail(reason: i32, socket_id: i32) -> Vec<u8> {
    gs::assemble(&[
        Field::C(replies::CREATE_CHARACTER_FAILURE_PACKET),
        Field::D(reason),
        Field::D(socket_id),
    ])
}

pub async fn create_character(
    store: &Store,
    request: &CreateRequest,
    charset_code: i32,
) -> Result<Vec<u8>, crate::db::DbError> {
    if !check_character_name(&request.char_name, charset_code) {
        log::info!("Uncreatable name. [{}]", request.char_name);
        return Ok(create_fail(CREATE_FAIL_CANNOT, request.socket_id));
    }
    if !store.account_exists(request.account_id).await? {
        log::info!(
            "can not create char. account is not valid[{}][{}]",
            request.account_name,
            request.account_id
        );
        return Ok(create_fail(CREATE_FAIL_CANNOT, request.socket_id));
    }
    let count = store.character_count(request.account_id).await?;
    if count >= MAX_CHARACTERS_PER_ACCOUNT {
        log::info!("can not create char. too many chars [{count}]");
        return Ok(create_fail(CREATE_FAIL_CANNOT, request.socket_id));
    }
    let builder = store.builder_of_account(&request.account_name).await?;
    let new = NewCharacter {
        char_name: request.char_name.clone(),
        account_name: request.account_name.clone(),
        account_id: request.account_id,
        builder,
        gender: request.gender,
        race: request.race,
        class: request.class,
        world: request.world,
        xloc: request.xloc,
        yloc: request.yloc,
        zloc: request.zloc,
        hp: request.hp,
        mp: request.mp,
        face_index: request.face_index,
        hair_shape_index: request.hair_shape_index,
        hair_color_index: request.hair_color_index,
    };
    match store.create_character(&new).await? {
        CreateOutcome::Created(char_id) => {
            log::info!("Create character Success~ {char_id}");
            Ok(create_ok(char_id, request.class, request.socket_id))
        }
        CreateOutcome::BadName => {
            log::info!("Create character fail~ {}", request.char_name);
            Ok(create_fail(CREATE_FAIL_CANNOT, request.socket_id))
        }
        CreateOutcome::Failed => {
            log::info!("Create character fail~ {}", request.char_name);
            Ok(create_fail(CREATE_FAIL_FAILED, request.socket_id))
        }
    }
}

pub const DELETE_FAIL_CANNOT: i32 = 1;
pub const DELETE_FAIL_IN_PLEDGE: i32 = 2;
pub const DELETE_FAIL_NO_ACCOUNT: i32 = 3;

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct DeleteRequest {
    pub account_id: i32,
    pub char_id: i32,
    pub socket_id: i32,
}

pub fn read_delete(payload: &[u8]) -> Result<DeleteRequest, gs::GsError> {
    let mut fields = Fields::after_opcode(payload);
    Ok(DeleteRequest {
        account_id: fields.d()?,
        char_id: fields.d()?,
        socket_id: fields.d()?,
    })
}

pub fn delete_ok(socket_id: i32) -> Vec<u8> {
    gs::assemble(&[
        Field::C(replies::DELETE_CHARACTER_SUCCESS_PACKET),
        Field::D(socket_id),
    ])
}

pub fn delete_fail(socket_id: i32, reason: i32) -> Vec<u8> {
    gs::assemble(&[
        Field::C(replies::DELETE_CHARACTER_FAILURE_PACKET),
        Field::D(socket_id),
        Field::D(reason),
    ])
}

/// `DeleteCharacterPacket` (0x468f40). Personagem com pledge nao pode ser apagado; builder
/// e apagado na hora; qualquer outro recebe `temp_delete_date` e so morre de verdade quando o
/// prazo vence, o que acontece dentro do `LoadCharacterPacket`.
pub async fn delete_character(
    store: &Store,
    request: &DeleteRequest,
) -> Result<Vec<u8>, crate::db::DbError> {
    let Some(target) = store.delete_target(request.char_id).await? else {
        log::warn!("nao achei o personagem {}", request.char_id);
        return Ok(delete_fail(request.socket_id, DELETE_FAIL_CANNOT));
    };
    if target.pledge_id != 0 {
        log::info!(
            "personagem {} esta no pledge {}, nao da para apagar",
            request.char_id,
            target.pledge_id
        );
        return Ok(delete_fail(request.socket_id, DELETE_FAIL_IN_PLEDGE));
    }
    if target.builder >= 1 {
        if !store.account_exists(request.account_id).await? {
            return Ok(delete_fail(request.socket_id, DELETE_FAIL_NO_ACCOUNT));
        }
        let items = store.hard_delete_character(request.char_id).await?;
        log::info!(
            "builder {} apagado na hora, {} item(ns) orfaos",
            request.char_id,
            items.len()
        );
        return Ok(delete_ok(request.socket_id));
    }
    if store.mark_character_deleted(request.char_id).await? {
        log::info!("personagem {} marcado para apagar", request.char_id);
        Ok(delete_ok(request.socket_id))
    } else {
        Ok(delete_fail(request.socket_id, DELETE_FAIL_CANNOT))
    }
}

pub fn read_single_char_id(payload: &[u8]) -> Result<i32, gs::GsError> {
    Fields::after_opcode(payload).d()
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct CharacterLogin {
    pub char_id: i32,
    pub rest: [i32; 4],
}

pub fn read_character_login(payload: &[u8]) -> Result<CharacterLogin, gs::GsError> {
    let mut fields = Fields::after_opcode(payload);
    let char_id = fields.d()?;
    let mut rest = [0i32; 4];
    for slot in &mut rest {
        *slot = fields.d()?;
    }
    Ok(CharacterLogin { char_id, rest })
}

pub fn read_character_logout(payload: &[u8]) -> Result<i32, gs::GsError> {
    let mut fields = Fields::after_opcode(payload);
    let char_id = fields.d()?;
    fields.d()?;
    fields.d()?;
    fields.bytes(cached::WEEK_TIME_STAMP_LEN)?;
    Ok(char_id)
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
    fn the_name_check_follows_the_official_limits() {
        assert!(check_character_name("Heroi", 0));
        assert!(check_character_name("a", 0));
        assert!(check_character_name(&"a".repeat(16), 0));
        assert!(!check_character_name(&"a".repeat(17), 0));
        assert!(check_character_name(
            &"a".repeat(24),
            NAME_CHARSET_CODE_WIDE
        ));
        assert!(!check_character_name(
            &"a".repeat(25),
            NAME_CHARSET_CODE_WIDE
        ));
        assert!(!check_character_name("", 0));
        assert!(!check_character_name("tem espaco", 0));
        assert!(!check_character_name("acento-e", 0));
        assert!(!check_character_name("Dá", 0));
    }

    #[test]
    fn the_create_request_has_the_sixteen_fields_of_the_official_format() {
        let mut w = aden_proto::Writer::new();
        w.write_c(opcodes::CREATE_CHARACTER_PACKET);
        w.write_s("Heroi");
        w.write_s("conta");
        for value in [11i32, 1, 2, 3, 0, 10, 20, 30] {
            w.write_d(value);
        }
        w.write_f(123.5);
        w.write_f(77.25);
        for value in [4i32, 5, 6, 99] {
            w.write_d(value);
        }
        let parsed = read_create(&w.into_bytes()).unwrap();
        assert_eq!(
            parsed,
            CreateRequest {
                char_name: "Heroi".into(),
                account_name: "conta".into(),
                account_id: 11,
                gender: 1,
                race: 2,
                class: 3,
                world: 0,
                xloc: 10,
                yloc: 20,
                zloc: 30,
                hp: 123.5,
                mp: 77.25,
                face_index: 4,
                hair_shape_index: 5,
                hair_color_index: 6,
                socket_id: 99,
            }
        );
    }

    #[test]
    fn the_create_replies_put_the_reason_before_the_socket() {
        assert_eq!(create_ok(7, 3, 99).len(), 1 + 4 * 3);
        assert_eq!(create_ok(7, 3, 99)[0], 0x03);
        let fail = create_fail(CREATE_FAIL_FAILED, 99);
        assert_eq!(fail[0], 0x04);
        assert_eq!(&fail[1..5], &2i32.to_le_bytes(), "motivo primeiro");
        assert_eq!(&fail[5..9], &99i32.to_le_bytes(), "socket depois");
    }

    #[test]
    fn the_delete_request_is_account_then_char_then_socket() {
        let payload = gs::assemble(&[
            Field::C(opcodes::DELETE_CHARACTER_PACKET),
            Field::D(11),
            Field::D(22),
            Field::D(33),
        ]);
        assert_eq!(
            read_delete(&payload).unwrap(),
            DeleteRequest {
                account_id: 11,
                char_id: 22,
                socket_id: 33,
            }
        );
    }

    #[test]
    fn the_delete_replies_match_the_official_opcodes() {
        assert_eq!(delete_ok(33), vec![0x06, 33, 0, 0, 0]);
        assert_eq!(
            delete_fail(33, DELETE_FAIL_IN_PLEDGE),
            vec![0x07, 33, 0, 0, 0, 2, 0, 0, 0]
        );
    }

    #[test]
    fn the_login_request_keeps_the_five_dwords() {
        let payload = gs::assemble(&[
            Field::C(opcodes::REQUEST_CHARACTER_LOGIN),
            Field::D(7),
            Field::D(1),
            Field::D(2),
            Field::D(3),
            Field::D(4),
        ]);
        assert_eq!(
            read_character_login(&payload).unwrap(),
            CharacterLogin {
                char_id: 7,
                rest: [1, 2, 3, 4],
            }
        );
    }

    #[test]
    fn the_logout_request_skips_past_the_sixteen_byte_block() {
        let mut payload = gs::assemble(&[
            Field::C(opcodes::REQUEST_CHARACTER_LOGOUT),
            Field::D(7),
            Field::D(0),
            Field::D(0),
            Field::Bytes(&[9u8; cached::WEEK_TIME_STAMP_LEN]),
        ]);
        payload.extend_from_slice(&[0u8; 16]);
        assert_eq!(read_character_logout(&payload).unwrap(), 7);
    }

    #[test]
    fn a_truncated_logout_request_is_refused() {
        let payload = gs::assemble(&[Field::C(opcodes::REQUEST_CHARACTER_LOGOUT), Field::D(7)]);
        assert!(read_character_logout(&payload).is_err());
    }

    #[test]
    fn restore_reads_a_single_char_id() {
        let payload = gs::assemble(&[Field::C(opcodes::REQUEST_RESTORE_CHARACTER), Field::D(4242)]);
        assert_eq!(read_single_char_id(&payload).unwrap(), 4242);
    }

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
        let reply = character_list_reply(3, &[], 0);
        let parsed = cached::read_character_list(&reply).unwrap();
        assert_eq!((parsed.socket_id, parsed.count), (3, 0));
        assert!(parsed.block.is_empty());
    }

    #[test]
    fn the_friend_remove_packet_carries_one_dword_per_friend() {
        let body = friend_remove_info(7, &[11, 22, 33]);
        assert_eq!(body[0], replies::FRIEND_REMOVE_INFO);
        assert_eq!(&body[1..5], &7i32.to_le_bytes());
        assert_eq!(&body[5..9], &3i32.to_le_bytes());
        assert_eq!(body.len(), 1 + 4 + 4 + 3 * 4);
        assert_eq!(&body[9..13], &11i32.to_le_bytes());
        assert_eq!(&body[17..21], &33i32.to_le_bytes());
    }

    #[test]
    fn a_purged_character_with_no_friends_still_gets_a_packet() {
        let body = friend_remove_info(7, &[]);
        assert_eq!(
            body,
            vec![replies::FRIEND_REMOVE_INFO, 7, 0, 0, 0, 0, 0, 0, 0]
        );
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
        let reply = character_list_reply(9, &characters, 0);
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
