use crate::db::{CreateOutcome, NewCharacter, Store};
use crate::model::{
    Character, EQUIP_SLOT_COUNT, EQUIP_SLOT_EMPTY, SHORTCUT_TYPE_ITEM, SaveCharacter, Shortcut,
    TUTORIAL_GUIDE_ITEM_TYPE, initial_shortcuts,
};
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

pub fn read_save_character(payload: &[u8]) -> Result<SaveCharacter, GameError> {
    let mut r = aden_proto::Reader::new(&payload[1..]);
    let mut save = SaveCharacter {
        char_id: r.read_d()?,
        unused: r.read_d()?,
        builder: r.read_d()?,
        class: r.read_d()?,
        world: r.read_d()?,
        xloc: r.read_d()?,
        yloc: r.read_d()?,
        zloc: r.read_d()?,
        hp: r.read_f()?,
        mp: r.read_f()?,
        max_hp: r.read_f()?,
        max_mp: r.read_f()?,
        cp: r.read_f()?,
        max_cp: r.read_f()?,
        sp: r.read_d()?,
        exp: r.read_d()?,
        lev: r.read_d()?,
        align: r.read_d()?,
        pk: r.read_d()?,
        duel: r.read_d()?,
        pkpardon: r.read_d()?,
        ..SaveCharacter::default()
    };
    for slot in &mut save.equip {
        *slot = r.read_d()?;
    }
    save.st_hair = r.read_d()?;
    save.face_index = r.read_d()?;
    save.hair_shape_index = r.read_d()?;
    save.hair_color_index = r.read_d()?;
    save.is_in_vehicle = r.read_d()?;
    save.subjob_id = r.read_d()?;
    for slot in &mut save.subjob_class {
        *slot = r.read_d()?;
    }
    save.ssq_dawn_round = r.read_d()?;
    Ok(save)
}

/// `SaveCharacterPacket` (0x469830). **Nao responde nada**: nem `CSocket::Send` nem `Assemble`
/// aparecem no corpo, nem dentro do `CUser::Save` (0x4a77f0) ou do setter (0x49dcf0). Em caso de
/// erro o unico sinal e o log.
pub async fn save_character(store: &Store, save: &SaveCharacter) -> Result<(), crate::db::DbError> {
    if !save.is_acceptable() {
        log::warn!(
            "Character save error[{}]. [{}][{}][{}][{}][{}]",
            save.char_id,
            save.unused,
            save.hp,
            save.mp,
            save.max_hp,
            save.max_mp
        );
        return Ok(());
    }
    if !store.save_character(save).await? {
        log::warn!("Character save error");
    }
    Ok(())
}

pub const INIT_ITEM_AMOUNT: i32 = 1;
pub const INVENTORY_WAREHOUSE: i32 = 0;
pub const TUTORIAL_SHORTCUT_SLOT: i32 = 11;

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct CreateInitItemsRequest {
    pub char_id: i32,
    pub socket_id: i32,
    pub item_types: Vec<i32>,
    pub equip: [i32; EQUIP_SLOT_COUNT],
}

/// Request do `CreateInitItems` (0x469300): `"ddd"` (char_id, socket_id, count), depois `count`
/// vezes `"d"` (item_type), depois um `"b"` de 72 bytes = 18 `item_type` por slot, com `-1`
/// marcando vazio.
///
/// O oficial le `count` sem nenhum teto e sem saber o tamanho do pacote (`VDisassemble` nao
/// recebe tamanho), o que com um `count` mentiroso o faz consumir o bloco de equipamento como se
/// fosse lista de itens e depois ler 72 bytes alem do fim. O porte recusa o pacote nesse caso,
/// em vez de reproduzir a leitura fora de limite — a diferenca esta registrada no README.
pub fn read_create_init_items(payload: &[u8]) -> Result<CreateInitItemsRequest, GameError> {
    let mut r = aden_proto::Reader::new(&payload[1..]);
    let char_id = r.read_d()?;
    let socket_id = r.read_d()?;
    let count = r.read_d()?;
    if count < 0 {
        return Err(GameError::Wire(aden_proto::WireError::Eof));
    }
    let mut item_types = Vec::with_capacity(count as usize);
    for _ in 0..count {
        item_types.push(r.read_d()?);
    }
    let block = r.read_b(4 * EQUIP_SLOT_COUNT)?;
    let mut equip = [EQUIP_SLOT_EMPTY; EQUIP_SLOT_COUNT];
    for (slot, chunk) in block.chunks_exact(4).enumerate() {
        equip[slot] = i32::from_le_bytes([chunk[0], chunk[1], chunk[2], chunk[3]]);
    }
    Ok(CreateInitItemsRequest {
        char_id,
        socket_id,
        item_types,
        equip,
    })
}

pub fn create_init_items_reply(socket_id: i32) -> Vec<u8> {
    gs::assemble(&[
        Field::C(replies::CREATE_INIT_ITEMS_PACKET),
        Field::D(socket_id),
    ])
}

/// `CreateInitItems` (0x469300). O CacheD **nao** le o `Script/setting.txt`: quem le e o
/// L2Server (`CSetting::Load`, 0x786f00), que resolve os nomes do bloco `initial_equipment` em
/// `item_type` e manda a lista pronta. Aqui so entra o efeito: criar cada item, equipar pelo
/// bloco de 18 slots, salvar o personagem e registrar os atalhos iniciais.
///
/// A resposta e a **mesma** nos tres caminhos do oficial (sucesso, usuario inexistente,
/// armazem inexistente): `c(5) d(socket_id)`.
pub async fn create_init_items(
    store: &Store,
    request: &CreateInitItemsRequest,
) -> Result<Vec<u8>, crate::db::DbError> {
    let Some((class, subjob_id)) = store.class_and_subjob_of(request.char_id).await? else {
        log::warn!("Cannot find user, id[{}]", request.char_id);
        return Ok(create_init_items_reply(request.socket_id));
    };

    for item_type in &request.item_types {
        let item_id = store
            .create_item(
                request.char_id,
                *item_type,
                INIT_ITEM_AMOUNT,
                0,
                0,
                0,
                0,
                0,
                INVENTORY_WAREHOUSE,
            )
            .await?;
        log::debug!("item inicial {item_type} criado como {item_id}");
    }

    for (slot, item_type) in request.equip.iter().enumerate() {
        if *item_type == EQUIP_SLOT_EMPTY {
            continue;
        }
        match store
            .item_of_type(request.char_id, *item_type, INVENTORY_WAREHOUSE)
            .await?
        {
            Some(item_id) => store.set_equip(request.char_id, slot, item_id).await?,
            None => log::warn!("Cannot find item. [{item_type}]"),
        }
    }

    // `RegisterInitialShortcut` (0x4aa430) roda sempre, inclusive com a lista de itens vazia.
    if let Some(item_id) = store
        .item_of_type(
            request.char_id,
            TUTORIAL_GUIDE_ITEM_TYPE,
            INVENTORY_WAREHOUSE,
        )
        .await?
    {
        store
            .set_shortcut(
                request.char_id,
                subjob_id,
                &Shortcut {
                    slot: TUTORIAL_SHORTCUT_SLOT,
                    kind: SHORTCUT_TYPE_ITEM,
                    id: item_id,
                },
            )
            .await?;
    }
    for s in initial_shortcuts(class) {
        store.set_shortcut(request.char_id, subjob_id, &s).await?;
    }

    log::info!(
        "{} item(ns) inicial(is) para o personagem {} (classe {class})",
        request.item_types.len(),
        request.char_id
    );
    Ok(create_init_items_reply(request.socket_id))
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
    fn the_save_request_has_the_forty_seven_fields_of_the_official_format() {
        let mut w = aden_proto::Writer::new();
        w.write_c(opcodes::SAVE_CHARACTER_PACKET);
        for value in [7i32, 0, 1, 10, 1, 100, 200, 300] {
            w.write_d(value);
        }
        for value in [11.5f64, 12.5, 13.5, 14.5, 15.5, 16.5] {
            w.write_f(value);
        }
        for value in 20i32..=52 {
            w.write_d(value);
        }
        let body = w.into_bytes();
        assert_eq!(body.len(), 1 + 41 * 4 + 6 * 8, "213 bytes na linha");
        let save = read_save_character(&body).unwrap();
        assert_eq!((save.char_id, save.unused, save.builder), (7, 0, 1));
        assert_eq!((save.class, save.world), (10, 1));
        assert_eq!((save.xloc, save.yloc, save.zloc), (100, 200, 300));
        assert_eq!((save.hp, save.mp), (11.5, 12.5));
        assert_eq!((save.max_hp, save.max_mp), (13.5, 14.5));
        assert_eq!((save.cp, save.max_cp), (15.5, 16.5));
        assert_eq!((save.sp, save.exp, save.lev), (20, 21, 22));
        assert_eq!(
            (save.align, save.pk, save.duel, save.pkpardon),
            (23, 24, 25, 26)
        );
        assert_eq!(save.equip[0], 27, "st_underware");
        assert_eq!(save.equip[14], 41, "st_both_hand");
        assert_eq!(save.st_hair, 42);
        assert_eq!(
            (
                save.face_index,
                save.hair_shape_index,
                save.hair_color_index
            ),
            (43, 44, 45)
        );
        assert_eq!(save.is_in_vehicle, 46);
        assert_eq!(save.subjob_id, 47);
        assert_eq!(save.subjob_class, [48, 49, 50, 51]);
        assert_eq!(save.ssq_dawn_round, 52);
    }

    #[test]
    fn the_save_validation_rejects_exactly_what_the_binary_rejects() {
        let ok = SaveCharacter {
            hp: 1.0,
            mp: 1.0,
            max_hp: 1.0,
            max_mp: 1.0,
            ..SaveCharacter::default()
        };
        assert!(ok.is_acceptable());
        for mexer in [
            |s: &mut SaveCharacter| s.hp = -0.5,
            |s: &mut SaveCharacter| s.mp = -0.5,
            |s: &mut SaveCharacter| s.max_hp = -0.5,
            |s: &mut SaveCharacter| s.max_mp = -0.5,
            |s: &mut SaveCharacter| s.lev = -1,
            |s: &mut SaveCharacter| s.align = -1,
            |s: &mut SaveCharacter| s.pk = -1,
        ] {
            let mut ruim = ok.clone();
            mexer(&mut ruim);
            assert!(!ruim.is_acceptable());
        }
        // o que o oficial NAO checa
        for mexer in [
            |s: &mut SaveCharacter| s.cp = -1.0,
            |s: &mut SaveCharacter| s.max_cp = -1.0,
            |s: &mut SaveCharacter| s.sp = -1,
            |s: &mut SaveCharacter| s.exp = -1,
            |s: &mut SaveCharacter| s.duel = -1,
            |s: &mut SaveCharacter| s.pkpardon = -1,
            |s: &mut SaveCharacter| s.xloc = -1,
        ] {
            let mut passa = ok.clone();
            mexer(&mut passa);
            assert!(passa.is_acceptable(), "o oficial nao checa este campo");
        }
    }

    #[test]
    fn the_init_items_request_reads_the_list_then_the_seventy_two_byte_block() {
        let mut w = aden_proto::Writer::new();
        w.write_c(opcodes::CREATE_INIT_ITEMS);
        w.write_d(7);
        w.write_d(55);
        w.write_d(3);
        for t in [68i32, 219, 26] {
            w.write_d(t);
        }
        let mut block = [EQUIP_SLOT_EMPTY; EQUIP_SLOT_COUNT];
        block[7] = 68;
        block[10] = 26;
        for value in block {
            w.write_d(value);
        }
        let parsed = read_create_init_items(&w.into_bytes()).unwrap();
        assert_eq!(parsed.char_id, 7);
        assert_eq!(parsed.socket_id, 55);
        assert_eq!(parsed.item_types, vec![68, 219, 26]);
        assert_eq!(parsed.equip[7], 68);
        assert_eq!(parsed.equip[10], 26);
        assert_eq!(parsed.equip[0], EQUIP_SLOT_EMPTY);
    }

    #[test]
    fn a_lying_count_is_refused_instead_of_reading_past_the_packet() {
        let mut w = aden_proto::Writer::new();
        w.write_c(opcodes::CREATE_INIT_ITEMS);
        w.write_d(7);
        w.write_d(55);
        w.write_d(1000);
        w.write_d(68);
        assert!(read_create_init_items(&w.into_bytes()).is_err());
        let mut w = aden_proto::Writer::new();
        w.write_c(opcodes::CREATE_INIT_ITEMS);
        w.write_d(7);
        w.write_d(55);
        w.write_d(-1);
        assert!(read_create_init_items(&w.into_bytes()).is_err());
    }

    #[test]
    fn the_init_items_reply_is_the_same_on_every_path() {
        assert_eq!(create_init_items_reply(55), vec![0x05, 55, 0, 0, 0]);
    }

    #[test]
    fn an_opcode_outside_the_official_table_is_named_as_such() {
        assert!(unimplemented(0xff).contains("nao existe"));
        assert!(unimplemented(opcodes::SAVE_CHARACTER_PACKET).contains("SaveCharacterPacket"));
    }
}
