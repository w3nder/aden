#![allow(dead_code)]
#![allow(clippy::too_many_arguments)]

use super::error::GeneratedError;
use crate::wire::Reader;

// opcode 0x00, handler 0x8782d0 (VersionPacket)
// 'd'@0x878382 + 'b'@0x878651
pub struct RequestLogin {
    pub field_1: i32,
}

pub struct VersionPacketStage2 {
    pub field_1: Vec<u8>,
}

pub fn read_version_packet(body: &[u8]) -> std::result::Result<RequestLogin, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x00 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestLogin {
        field_1: r.read_d()?,
    })
}

// opcode 0x01, handler 0x85e1d0 (MoveBackwardToLocation)
// 'ddddddd'@0x85e2d0
pub struct MoveBackwardToLocation {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_move_to_location_packet(
    body: &[u8],
) -> std::result::Result<MoveBackwardToLocation, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x01 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(MoveBackwardToLocation {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// opcode 0x02, handler 0x85e780 (RequestServerLogin)
// 'S'@0x85e837
pub struct RequestServerLogin {
    pub field_1: String,
}

pub fn read_say_packet(body: &[u8]) -> std::result::Result<RequestServerLogin, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x02 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestServerLogin {
        field_1: r.read_s()?,
    })
}

// opcode 0x03, handler 0x888510 (EnterWorldPacket)
// 'd'@0x888652 + 'dddd'@0x8886a9
pub struct RequestEnterWorldPacket {
    pub field_1: i32,
}

pub struct EnterWorldPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_enter_world_packet(
    body: &[u8],
) -> std::result::Result<RequestEnterWorldPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x03 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestEnterWorldPacket {
        field_1: r.read_d()?,
    })
}

// opcode 0x04, handler 0x860bb0 (Action)
// 'ddddc'@0x860cae
pub struct Action {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: u8,
}

pub fn read_action_packet(body: &[u8]) -> std::result::Result<Action, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x04 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(Action {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_c()?,
    })
}

// opcode 0x08, handler 0x885f20 (LoginPktVersionCheck)
// 'Sddddd'@0x886027
pub struct LoginPktVersionCheck {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_login_packet(body: &[u8]) -> std::result::Result<LoginPktVersionCheck, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x08 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(LoginPktVersionCheck {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x0a, handler 0x85fd50 (Attack)
// 'ddddc'@0x85fe25
pub struct Attack {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: u8,
}

pub fn read_attack_packet(body: &[u8]) -> std::result::Result<Attack, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x0a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(Attack {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_c()?,
    })
}

// opcode 0x0b, handler 0x85edc0 (RequestCharacterCreate)
// 'Sdddddddddddd'@0x85f01a
pub struct RequestCharacterCreate {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: i32,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
}

pub fn read_character_create_packet(
    body: &[u8],
) -> std::result::Result<RequestCharacterCreate, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x0b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestCharacterCreate {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_d()?,
        field_10: r.read_d()?,
        field_11: r.read_d()?,
        field_12: r.read_d()?,
        field_13: r.read_d()?,
    })
}

// opcode 0x0c, handler 0x85f720 (RequestCharacterDelete)
// 'd'@0x85f848
pub struct RequestCharacterDelete {
    pub field_1: i32,
}

pub fn read_character_delete_packet(
    body: &[u8],
) -> std::result::Result<RequestCharacterDelete, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x0c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestCharacterDelete {
        field_1: r.read_d()?,
    })
}

// opcode 0x0d, handler 0x85e9b0 (CharacterSelectPacket)
// 'd'@0x85eaa3 + 'dh'@0x85eb76 + 'ddd'@0x85eba5
pub struct RequestGameStart {
    pub field_1: i32,
}

pub struct CharacterSelectPacketStage2 {
    pub field_1: i32,
    pub field_2: u16,
}

pub struct CharacterSelectPacketStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_character_select_packet(
    body: &[u8],
) -> std::result::Result<RequestGameStart, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x0d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestGameStart {
        field_1: r.read_d()?,
    })
}

// opcode 0x10, handler 0x879c20 (RequestEquipItem)
// 'dd'@0x879cde
pub struct RequestEquipItem {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_equip_item_packet(
    body: &[u8],
) -> std::result::Result<RequestEquipItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x10 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestEquipItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x11, handler 0x860310 (RequestUnEquipItem)
// 'd'@0x8603bd
pub struct RequestUnEquipItem {
    pub field_1: i32,
}

pub fn read_trade_start_packet(
    body: &[u8],
) -> std::result::Result<RequestUnEquipItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x11 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestUnEquipItem {
        field_1: r.read_d()?,
    })
}

// opcode 0x12, handler 0x86ce20 (RequestDropItem)
// 'ddddd'@0x86cf0c
pub struct RequestDropItem {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_invalidamount(body: &[u8]) -> std::result::Result<RequestDropItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x12 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestDropItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x13, handler 0x86d5c0 (GetItemPacket)
// 'dd'@0x86d672
pub struct GetItemPacket {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_get_item_packet(body: &[u8]) -> std::result::Result<GetItemPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x13 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(GetItemPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x14, handler 0x86c8e0 (RequestUseItem)
// 'dd'@0x86c9a5
pub struct RequestUseItem {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_use_item_packet(body: &[u8]) -> std::result::Result<RequestUseItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x14 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestUseItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x15, handler 0x87c930 (RequestTrade)
// 'd'@0x87ca20
pub struct RequestTrade {
    pub field_1: i32,
}

pub fn read_trade_request_packet(body: &[u8]) -> std::result::Result<RequestTrade, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x15 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestTrade {
        field_1: r.read_d()?,
    })
}

// opcode 0x17, handler 0x860940 (RequestTradeDone)
// 'd'@0x860b04
pub struct RequestTradeDone {
    pub field_1: i32,
}

pub fn read_trade_done_packet(
    body: &[u8],
) -> std::result::Result<RequestTradeDone, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x17 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestTradeDone {
        field_1: r.read_d()?,
    })
}

// opcode 0x1b, handler 0x860e30 (SocialAction)
// 'd'@0x860ee5
pub struct SocialAction {
    pub field_1: i32,
}

pub fn read_social_action_packet(body: &[u8]) -> std::result::Result<SocialAction, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x1b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(SocialAction {
        field_1: r.read_d()?,
    })
}

// opcode 0x1c, handler 0x861130 (ChangeMoveType)
// 'd'@0x8611f6
pub struct ChangeMoveType {
    pub field_1: i32,
}

pub fn read_change_move_type_packet(
    body: &[u8],
) -> std::result::Result<ChangeMoveType, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x1c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ChangeMoveType {
        field_1: r.read_d()?,
    })
}

// opcode 0x1d, handler 0x86d8e0 (ChangeWaitType)
// 'd'@0x86d98e
pub struct ChangeWaitType {
    pub field_1: i32,
}

pub fn read_change_stop_type_packet(
    body: &[u8],
) -> std::result::Result<ChangeWaitType, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x1d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ChangeWaitType {
        field_1: r.read_d()?,
    })
}

// opcode 0x1e, handler 0x879f60 (SellPacket)
// 'd'@0x87a4e2 + 'd'@0x87a596 + 'ddd'@0x87a643
pub struct RequestSellItem {
    pub field_1: i32,
}

pub struct SellPacketStage2 {
    pub field_1: i32,
}

pub struct SellPacketStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_sell_packet(body: &[u8]) -> std::result::Result<RequestSellItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x1e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestSellItem {
        field_1: r.read_d()?,
    })
}

// opcode 0x1f, handler 0x87d230 (BuyPacket)
// 'd'@0x87d805 + 'd'@0x87d8bd + 'dd'@0x87d9ba + 'dd'@0x87daff
pub struct RequestBuyItem {
    pub field_1: i32,
}

pub struct BuyPacketStage2 {
    pub field_1: i32,
}

pub struct BuyPacketStage3 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct BuyPacketStage4 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_buy_packet(body: &[u8]) -> std::result::Result<RequestBuyItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x1f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestBuyItem {
        field_1: r.read_d()?,
    })
}

// opcode 0x20, handler 0x894370 (RequestLinkHtml)
// 'S'@0x8943bf
pub struct RequestLinkHtml {
    pub field_1: String,
}

pub fn read_client20(body: &[u8]) -> std::result::Result<RequestLinkHtml, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x20 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestLinkHtml {
        field_1: r.read_s()?,
    })
}

// opcode 0x21, handler 0x8948a0 (RequestBypassToServer)
// 'S'@0x894911
pub struct RequestBypassToServer {
    pub field_1: String,
}

pub fn read_come(body: &[u8]) -> std::result::Result<RequestBypassToServer, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x21 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestBypassToServer {
        field_1: r.read_s()?,
    })
}

// opcode 0x22, handler 0x86db00 (WriteHtmlPacket)
// 'S'@0x86dd2d + 'SSSSS'@0x86e148
pub struct RequestBBSWrite {
    pub field_1: String,
}

pub struct WriteHtmlPacketStage2 {
    pub field_1: String,
    pub field_2: String,
    pub field_3: String,
    pub field_4: String,
    pub field_5: String,
}

pub fn read_write_html_packet(body: &[u8]) -> std::result::Result<RequestBBSWrite, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x22 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestBBSWrite {
        field_1: r.read_s()?,
    })
}

// opcode 0x23, handler 0x861340 (RequestCreatePledge)
// 'S'@0x861416
pub struct RequestCreatePledge {
    pub field_1: String,
}

pub fn read_create_pledge_packet(
    body: &[u8],
) -> std::result::Result<RequestCreatePledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x23 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestCreatePledge {
        field_1: r.read_s()?,
    })
}

// opcode 0x24, handler 0x888e10 (RequestJoinPledge)
// 'd'@0x888f47
pub struct RequestJoinPledge {
    pub field_1: i32,
}

pub fn read_join_pledge_packet(
    body: &[u8],
) -> std::result::Result<RequestJoinPledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x24 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestJoinPledge {
        field_1: r.read_d()?,
    })
}

// opcode 0x25, handler 0x889730 (RequestAnswerJoinPledge)
// 'd'@0x889806
pub struct RequestAnswerJoinPledge {
    pub field_1: i32,
}

pub fn read_answer_join_pledge_packet(
    body: &[u8],
) -> std::result::Result<RequestAnswerJoinPledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x25 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestAnswerJoinPledge {
        field_1: r.read_d()?,
    })
}

// opcode 0x27, handler 0x87ea30 (RequestOustPledgeMember)
// 'S'@0x87eb17
pub struct RequestOustPledgeMember {
    pub field_1: String,
}

pub fn read_oust_pledge_member_packet(
    body: &[u8],
) -> std::result::Result<RequestOustPledgeMember, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x27 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestOustPledgeMember {
        field_1: r.read_s()?,
    })
}

// opcode 0x29, handler 0x889c50 (RequestJoinParty)
// 'Sd'@0x889dba
pub struct RequestJoinParty {
    pub field_1: String,
    pub field_2: i32,
}

pub fn read_join_party_packet(
    body: &[u8],
) -> std::result::Result<RequestJoinParty, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x29 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestJoinParty {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x2a, handler 0x88a860 (RequestAnswerJoinParty)
// 'd'@0x88a948
pub struct RequestAnswerJoinParty {
    pub field_1: i32,
}

pub fn read_answer_join_party_packet(
    body: &[u8],
) -> std::result::Result<RequestAnswerJoinParty, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x2a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestAnswerJoinParty {
        field_1: r.read_d()?,
    })
}

// opcode 0x2c, handler 0x86eef0 (RequestOustPartyMember)
// 'S'@0x86efc9
pub struct RequestOustPartyMember {
    pub field_1: String,
}

pub fn read_dismiss_party_packet(
    body: &[u8],
) -> std::result::Result<RequestOustPartyMember, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x2c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestOustPartyMember {
        field_1: r.read_s()?,
    })
}

// opcode 0x2e, handler 0x862860 (RequestMagicSkillList)
// 'ddd'@0x862942
pub struct RequestMagicSkillList {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_magic_skill_list_packet(
    body: &[u8],
) -> std::result::Result<RequestMagicSkillList, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x2e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestMagicSkillList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x2f, handler 0x87aee0 (RequestMagicSkillUse)
// 'ddc'@0x87afa9
pub struct RequestMagicSkillUse {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: u8,
}

pub fn read_start_rotating_packet(
    body: &[u8],
) -> std::result::Result<RequestMagicSkillUse, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x2f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestMagicSkillUse {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_c()?,
    })
}

// opcode 0x32, handler 0x8622c0 (WarehouseWithdrawPacket)
// 'd'@0x862460 + 'dd'@0x8625b1
pub struct SendWareHouseWithdrawList {
    pub field_1: i32,
}

pub struct WarehouseWithdrawPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_warehouse_withdraw_packet(
    body: &[u8],
) -> std::result::Result<SendWareHouseWithdrawList, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x32 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(SendWareHouseWithdrawList {
        field_1: r.read_d()?,
    })
}

// opcode 0x33, handler 0x861860 (RequestShortCutReg)
// 'dddd'@0x861927
pub struct RequestShortCutReg {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_short_cut_register_packet(
    body: &[u8],
) -> std::result::Result<RequestShortCutReg, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x33 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestShortCutReg {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x35, handler 0x861b50 (RequestShortCutDel)
// 'd'@0x861c01
pub struct RequestShortCutDel {
    pub field_1: i32,
}

pub fn read_short_cut_delete_packet(
    body: &[u8],
) -> std::result::Result<RequestShortCutDel, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x35 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestShortCutDel {
        field_1: r.read_d()?,
    })
}

// opcode 0x36, handler 0x861cc0 (CanNotMoveAnymore)
// 'dddd'@0x861dbc
pub struct CanNotMoveAnymore {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_cannot_move_anymore_packet(
    body: &[u8],
) -> std::result::Result<CanNotMoveAnymore, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x36 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(CanNotMoveAnymore {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x37, handler 0x86f390 (RequestTargetCancel)
// 'h'@0x86f460
pub struct RequestTargetCancel {
    pub field_1: u16,
}

pub fn read_sek_costume(body: &[u8]) -> std::result::Result<RequestTargetCancel, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x37 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestTargetCancel {
        field_1: r.read_h()?,
    })
}

// opcode 0x38, handler 0x886870 (Say2)
// 'Sd'@0x8869ee
pub struct Say2 {
    pub field_1: String,
    pub field_2: i32,
}

pub fn read_say_packet2(body: &[u8]) -> std::result::Result<Say2, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x38 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(Say2 {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x41, handler 0x862fe0 (MoveWithDelta)
// 'ddd'@0x86309e
pub struct MoveWithDelta {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_move_with_delta_packet(
    body: &[u8],
) -> std::result::Result<MoveWithDelta, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x41 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(MoveWithDelta {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x42, handler 0x8631c0 (GetOnVehicle)
// 'dddd'@0x86328a
pub struct GetOnVehicle {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_get_on_vehicle_packet(
    body: &[u8],
) -> std::result::Result<GetOnVehicle, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x42 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(GetOnVehicle {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x43, handler 0x863450 (GetOffVehicle)
// 'dddd'@0x86351b
pub struct GetOffVehicle {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_get_off_vehicle_packet(
    body: &[u8],
) -> std::result::Result<GetOffVehicle, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x43 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(GetOffVehicle {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x44, handler 0x8605a0 (AnswerTradeRequest)
// 'd'@0x860650
pub struct AnswerTradeRequest {
    pub field_1: i32,
}

pub fn read_trade_start_packet_2(
    body: &[u8],
) -> std::result::Result<AnswerTradeRequest, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x44 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(AnswerTradeRequest {
        field_1: r.read_d()?,
    })
}

// opcode 0x45, handler 0x863a50 (RequestActionUse)
// 'ddc'@0x863b0d
pub struct RequestActionUse {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: u8,
}

pub fn read_icon_action(body: &[u8]) -> std::result::Result<RequestActionUse, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x45 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestActionUse {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_c()?,
    })
}

// opcode 0x48, handler 0x8788a0 (ValidatePosition)
// 'ddddd'@0x878988
pub struct ValidatePosition {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_friend_remove(body: &[u8]) -> std::result::Result<ValidatePosition, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x48 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ValidatePosition {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x4a, handler 0x87b2a0 (StartRotating)
// 'dd'@0x87b356
pub struct StartRotating {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_start_rotating_packet_2(
    body: &[u8],
) -> std::result::Result<StartRotating, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x4a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(StartRotating {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x4b, handler 0x87b4e0 (FinishRotating)
// 'd'@0x87b591
pub struct FinishRotating {
    pub field_1: i32,
}

pub fn read_finish_rotating_packet(
    body: &[u8],
) -> std::result::Result<FinishRotating, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x4b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(FinishRotating {
        field_1: r.read_d()?,
    })
}

// opcode 0x4c, handler 0x863cd0 (ReplyStartPledgeWarPacket)
// 'dddddd'@0x863dbe
pub struct ReplyStartPledgeWarPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_reply_start_pledge_war_packet(
    body: &[u8],
) -> std::result::Result<ReplyStartPledgeWarPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x4c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyStartPledgeWarPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x4d, handler 0x884a30 (RequestStartPledgeWar)
// 'S'@0x884b9a
pub struct RequestStartPledgeWar {
    pub field_1: String,
}

pub fn read_start_pledge_war_packet(
    body: &[u8],
) -> std::result::Result<RequestStartPledgeWar, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x4d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestStartPledgeWar {
        field_1: r.read_s()?,
    })
}

// opcode 0x4f, handler 0x885270 (RequestStopPledgeWar)
// 'S'@0x8853d6
pub struct RequestStopPledgeWar {
    pub field_1: String,
}

pub fn read_stop_pledge_war_packet(
    body: &[u8],
) -> std::result::Result<RequestStopPledgeWar, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x4f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestStopPledgeWar {
        field_1: r.read_s()?,
    })
}

// opcode 0x53, handler 0x86fab0 (RequestSetPledgeCrest)
// 'd'@0x86fb68
pub struct RequestSetPledgeCrest {
    pub field_1: i32,
}

pub fn read_set_pledge_crest_packet(
    body: &[u8],
) -> std::result::Result<RequestSetPledgeCrest, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x53 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestSetPledgeCrest {
        field_1: r.read_d()?,
    })
}

// opcode 0x55, handler 0x87ef30 (RequestGiveNickName)
// 'SS'@0x87f050
pub struct RequestGiveNickName {
    pub field_1: String,
    pub field_2: String,
}

pub fn read_give_nickname_packet(
    body: &[u8],
) -> std::result::Result<RequestGiveNickName, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x55 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestGiveNickName {
        field_1: r.read_s()?,
        field_2: r.read_s()?,
    })
}

// opcode 0x57, handler 0x864490 (RequestShowboard)
// 'd'@0x864546
pub struct RequestShowboard {
    pub field_1: i32,
}

pub fn read_show_b_b_s_board(body: &[u8]) -> std::result::Result<RequestShowboard, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x57 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestShowboard {
        field_1: r.read_d()?,
    })
}

// opcode 0x58, handler 0x864660 (RequestEnchantItem)
// 'd'@0x86471d
pub struct RequestEnchantItem {
    pub field_1: i32,
}

pub fn read_choose_inventory_item(
    body: &[u8],
) -> std::result::Result<RequestEnchantItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x58 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestEnchantItem {
        field_1: r.read_d()?,
    })
}

// opcode 0x59, handler 0x86fc00 (SendDestroyItem)
// 'dd'@0x86fcc5
pub struct SendDestroyItem {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_destroy_item(body: &[u8]) -> std::result::Result<SendDestroyItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x59 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(SendDestroyItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x5a, handler 0x87f620 (TargetUserFromMenu)
// 'S'@0x87f711
pub struct TargetUserFromMenu {
    pub field_1: String,
}

pub fn read_target_user_from_menu(
    body: &[u8],
) -> std::result::Result<TargetUserFromMenu, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x5a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(TargetUserFromMenu {
        field_1: r.read_s()?,
    })
}

// opcode 0x5c, handler 0x864cb0 (MoveToLocation)
// 'ddddddd'@0x864d9c
pub struct MoveToLocation {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_move_to_location_in_vehicle_packet(
    body: &[u8],
) -> std::result::Result<MoveToLocation, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x5c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(MoveToLocation {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// opcode 0x5d, handler 0x864fc0 (CanNotMoveAnymore2)
// 'ddddd'@0x8650b6
pub struct CanNotMoveAnymore2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_restore_character(
    body: &[u8],
) -> std::result::Result<CanNotMoveAnymore2, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x5d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(CanNotMoveAnymore2 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x5e, handler 0x88c750 (RequestFriendInvite)
// 'S'@0x88c806
pub struct RequestFriendInvite {
    pub field_1: String,
}

pub fn read_friend_add_request(
    body: &[u8],
) -> std::result::Result<RequestFriendInvite, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x5e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestFriendInvite {
        field_1: r.read_s()?,
    })
}

// opcode 0x5f, handler 0x88caf0 (RequestFriendAddReply)
// 'd'@0x88cba8
pub struct RequestFriendAddReply {
    pub field_1: i32,
}

pub fn read_friend_add_reply(
    body: &[u8],
) -> std::result::Result<RequestFriendAddReply, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x5f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestFriendAddReply {
        field_1: r.read_d()?,
    })
}

// opcode 0x61, handler 0x878e30 (RequestFriendDel)
// 'S'@0x878ee3
pub struct RequestFriendDel {
    pub field_1: String,
}

pub fn read_friend_remove_2(body: &[u8]) -> std::result::Result<RequestFriendDel, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x61 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestFriendDel {
        field_1: r.read_s()?,
    })
}

// opcode 0x62, handler 0x8651a0 (RequestCharacterRestore)
// 'd'@0x86525a
pub struct RequestCharacterRestore {
    pub field_1: i32,
}

pub fn read_restore_character_2(
    body: &[u8],
) -> std::result::Result<RequestCharacterRestore, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x62 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestCharacterRestore {
        field_1: r.read_d()?,
    })
}

// opcode 0x64, handler 0x865460 (RequestDestroyQuest)
// 'd'@0x865525
pub struct RequestDestroyQuest {
    pub field_1: i32,
}

pub fn read_destroy_quest(body: &[u8]) -> std::result::Result<RequestDestroyQuest, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x64 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestDestroyQuest {
        field_1: r.read_d()?,
    })
}

// opcode 0x66, handler 0x87fcd0 (RequestPledgeInfo)
// 'd'@0x87fd9e
pub struct RequestPledgeInfo {
    pub field_1: i32,
}

pub fn read_pledge_basic_info(
    body: &[u8],
) -> std::result::Result<RequestPledgeInfo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x66 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestPledgeInfo {
        field_1: r.read_d()?,
    })
}

// opcode 0x67, handler 0x87fea0 (RequestPledgeExtendedInfo)
// 'S'@0x87ff87
pub struct RequestPledgeExtendedInfo {
    pub field_1: String,
}

pub fn read_pledge_extended_info(
    body: &[u8],
) -> std::result::Result<RequestPledgeExtendedInfo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x67 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestPledgeExtendedInfo {
        field_1: r.read_s()?,
    })
}

// opcode 0x68, handler 0x880360 (RequestPledgeCrest)
// 'd'@0x880433
pub struct RequestPledgeCrest {
    pub field_1: i32,
}

pub fn read_pledge_crest(body: &[u8]) -> std::result::Result<RequestPledgeCrest, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x68 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestPledgeCrest {
        field_1: r.read_d()?,
    })
}

// opcode 0x6a, handler 0x87b710 (RidePacket)
// 'dd'@0x87b7e7
pub struct RidePacket {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_ride_packet(body: &[u8]) -> std::result::Result<RidePacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RidePacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x6b, handler 0x8658d0 (RequestAcquireSkillInfo)
// 'ddd'@0x8659ba
pub struct RequestAcquireSkillInfo {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_acquire_skill_info(
    body: &[u8],
) -> std::result::Result<RequestAcquireSkillInfo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestAcquireSkillInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x6c, handler 0x865da0 (RequestAcquireSkill)
// 'ddd'@0x865e6e
pub struct RequestAcquireSkill {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_acquire_skill(
    body: &[u8],
) -> std::result::Result<RequestAcquireSkill, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestAcquireSkill {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x6d, handler 0x866750 (RequestRestartPoint)
// 'd'@0x866806
pub struct RequestRestartPoint {
    pub field_1: i32,
}

pub fn read_restart_point_packet(
    body: &[u8],
) -> std::result::Result<RequestRestartPoint, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestRestartPoint {
        field_1: r.read_d()?,
    })
}

// opcode 0x6e, handler 0x880580 (RequestGMCommand)
// 'Sdd'@0x8807d3
pub struct RequestGMCommand {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_g_m_command(body: &[u8]) -> std::result::Result<RequestGMCommand, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestGMCommand {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x6f, handler 0x876560 (RequestListPartyWating)
// 'ddd'@0x87668b
pub struct RequestListPartyWating {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_list_party_waiting_packet(
    body: &[u8],
) -> std::result::Result<RequestListPartyWating, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestListPartyWating {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x70, handler 0x876900 (RequestManagePartyRoom)
// 'dddddS'@0x876a54
pub struct RequestManagePartyRoom {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: String,
}

pub fn read_reply_manage_party_room(
    body: &[u8],
) -> std::result::Result<RequestManagePartyRoom, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x70 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestManagePartyRoom {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_s()?,
    })
}

// opcode 0x71, handler 0x876c50 (RequestJoinPartyRoom)
// 'dd'@0x876d64
pub struct RequestJoinPartyRoom {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_join_party_room(
    body: &[u8],
) -> std::result::Result<RequestJoinPartyRoom, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x71 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestJoinPartyRoom {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x72, handler 0x8701f0 (RequestCrystallizeItem)
// 'dd'@0x8702cf
pub struct RequestCrystallizeItem {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_item_crystallize_packet(
    body: &[u8],
) -> std::result::Result<RequestCrystallizeItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x72 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestCrystallizeItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x79, handler 0x880bf0 (SendPrivateStoreBuyList)
// 'd'@0x880d86
pub struct SendPrivateStoreBuyList {
    pub field_1: i32,
}

pub fn read_private_store_buy_list_send(
    body: &[u8],
) -> std::result::Result<SendPrivateStoreBuyList, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x79 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(SendPrivateStoreBuyList {
        field_1: r.read_d()?,
    })
}

// opcode 0x7b, handler 0x871510 (RequestTutorialLinkHtml)
// 'S'@0x871656
pub struct RequestTutorialLinkHtml {
    pub field_1: String,
}

pub fn read_tutorial_link_h_t_m_l(
    body: &[u8],
) -> std::result::Result<RequestTutorialLinkHtml, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x7b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestTutorialLinkHtml {
        field_1: r.read_s()?,
    })
}

// opcode 0x7c, handler 0x892580 (RequestTutorialPassCmdToServer)
// 'S'@0x89263d
pub struct RequestTutorialPassCmdToServer {
    pub field_1: String,
}

pub fn read_tutorial_pass_cmd_to_server(
    body: &[u8],
) -> std::result::Result<RequestTutorialPassCmdToServer, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x7c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestTutorialPassCmdToServer {
        field_1: r.read_s()?,
    })
}

// opcode 0x7d, handler 0x866b90 (RequestTutorialQuestionMarkPressed)
// 'd'@0x866c3e
pub struct RequestTutorialQuestionMarkPressed {
    pub field_1: i32,
}

pub fn read_tutorial_question_mark_pressed(
    body: &[u8],
) -> std::result::Result<RequestTutorialQuestionMarkPressed, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x7d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestTutorialQuestionMarkPressed {
        field_1: r.read_d()?,
    })
}

// opcode 0x7e, handler 0x866d20 (RequestTutorialClientEvent)
// 'd'@0x866dce
pub struct RequestTutorialClientEvent {
    pub field_1: i32,
}

pub fn read_tutorial_client_event(
    body: &[u8],
) -> std::result::Result<RequestTutorialClientEvent, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x7e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestTutorialClientEvent {
        field_1: r.read_d()?,
    })
}

// opcode 0x7f, handler 0x866ec0 (RequestPetition)
// 'Sd'@0x866fa3
pub struct RequestPetition {
    pub field_1: String,
    pub field_2: i32,
}

pub fn read_petition_packet(body: &[u8]) -> std::result::Result<RequestPetition, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x7f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestPetition {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x82, handler 0x88cc40 (RequestJoinAlly)
// 'd'@0x88cd7a
pub struct RequestJoinAlly {
    pub field_1: i32,
}

pub fn read_join_alliance_packet(
    body: &[u8],
) -> std::result::Result<RequestJoinAlly, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x82 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestJoinAlly {
        field_1: r.read_d()?,
    })
}

// opcode 0x83, handler 0x88d710 (RequestAnswerJoinAlly)
// 'd'@0x88d7eb
pub struct RequestAnswerJoinAlly {
    pub field_1: i32,
}

pub fn read_answer_join_alliance_packet(
    body: &[u8],
) -> std::result::Result<RequestAnswerJoinAlly, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x83 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestAnswerJoinAlly {
        field_1: r.read_d()?,
    })
}

// opcode 0x85, handler 0x8856d0 (RequestOustAlly)
// 'S'@0x8857b0
pub struct RequestOustAlly {
    pub field_1: String,
}

pub fn read_oust_alliance_member_packet(
    body: &[u8],
) -> std::result::Result<RequestOustAlly, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x85 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestOustAlly {
        field_1: r.read_s()?,
    })
}

// opcode 0x87, handler 0x871de0 (RequestSetAllyCrest)
// 'd'@0x871f20
pub struct RequestSetAllyCrest {
    pub field_1: i32,
}

pub fn read_set_alliance_crest_packet(
    body: &[u8],
) -> std::result::Result<RequestSetAllyCrest, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x87 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestSetAllyCrest {
        field_1: r.read_d()?,
    })
}

// opcode 0x88, handler 0x8811d0 (RequestAllyCrest)
// 'd'@0x8812a3
pub struct RequestAllyCrest {
    pub field_1: i32,
}

pub fn read_alliance_crest_packet(
    body: &[u8],
) -> std::result::Result<RequestAllyCrest, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x88 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestAllyCrest {
        field_1: r.read_d()?,
    })
}

// opcode 0x89, handler 0x867200 (RequestChangePetName)
// 'S'@0x8672f7
pub struct RequestChangePetName {
    pub field_1: String,
}

pub fn read_change_pet_name_packet(
    body: &[u8],
) -> std::result::Result<RequestChangePetName, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x89 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestChangePetName {
        field_1: r.read_s()?,
    })
}

// opcode 0x8a, handler 0x8720a0 (RequestPetUseItem)
// 'd'@0x872170
pub struct RequestPetUseItem {
    pub field_1: i32,
}

pub fn read_pet_use_item_packet(
    body: &[u8],
) -> std::result::Result<RequestPetUseItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x8a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestPetUseItem {
        field_1: r.read_d()?,
    })
}

// opcode 0x8b, handler 0x872380 (RequestGiveItemToPet)
// 'dd'@0x872458
pub struct RequestGiveItemToPet {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_give_item_to_pet_packet(
    body: &[u8],
) -> std::result::Result<RequestGiveItemToPet, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x8b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestGiveItemToPet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x8c, handler 0x8727f0 (RequestGetItemFromPet)
// 'ddd'@0x8728ce
pub struct RequestGetItemFromPet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_get_item_from_pet_packet(
    body: &[u8],
) -> std::result::Result<RequestGetItemFromPet, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x8c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestGetItemFromPet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x8e, handler 0x88e3a0 (RequestAllyInfo)
// 'SddSdd'@0x88e944
pub struct RequestAllyInfo {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_alliance_info_packet(
    body: &[u8],
) -> std::result::Result<RequestAllyInfo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x8e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestAllyInfo {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_s()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x8f, handler 0x872a70 (RequestPetGetItem)
// 'd'@0x872b1f
pub struct RequestPetGetItem {
    pub field_1: i32,
}

pub fn read_pet_get_item(body: &[u8]) -> std::result::Result<RequestPetGetItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x8f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestPetGetItem {
        field_1: r.read_d()?,
    })
}

// opcode 0x96, handler 0x8813f0 (SendPrivateStoreBuyBuyList)
// 'd'@0x881586
pub struct SendPrivateStoreBuyBuyList {
    pub field_1: i32,
}

pub fn read_private_store_buy_buy_list_send(
    body: &[u8],
) -> std::result::Result<SendPrivateStoreBuyBuyList, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x96 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(SendPrivateStoreBuyBuyList {
        field_1: r.read_d()?,
    })
}

// opcode 0x9e, handler 0x867bf0 (RequestPackageSendableItemList)
// 'd'@0x867cc8
pub struct RequestPackageSendableItemList {
    pub field_1: i32,
}

pub fn read_request_package_sendable_item_list(
    body: &[u8],
) -> std::result::Result<RequestPackageSendableItemList, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x9e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestPackageSendableItemList {
        field_1: r.read_d()?,
    })
}

// opcode 0xa0, handler 0x8819d0 (RequestBlock)
// 'd'@0x881ab2
pub struct RequestBlock {
    pub field_1: i32,
}

pub fn read_request_block_packet(body: &[u8]) -> std::result::Result<RequestBlock, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa0 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestBlock {
        field_1: r.read_d()?,
    })
}

// opcode 0xa1, handler 0x867f40 (RequestCastleSiegeInfo)
// 'd'@0x867ff0
pub struct RequestCastleSiegeInfo {
    pub field_1: i32,
}

pub fn read_request_castle_siege_info_packet(
    body: &[u8],
) -> std::result::Result<RequestCastleSiegeInfo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa1 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestCastleSiegeInfo {
        field_1: r.read_d()?,
    })
}

// opcode 0xa2, handler 0x868080 (RequestCastleSiegeAttackerList)
// 'd'@0x868158
pub struct RequestCastleSiegeAttackerList {
    pub field_1: i32,
}

pub fn read_request_castle_siege_attacker_list_packet(
    body: &[u8],
) -> std::result::Result<RequestCastleSiegeAttackerList, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa2 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestCastleSiegeAttackerList {
        field_1: r.read_d()?,
    })
}

// opcode 0xa3, handler 0x868280 (RequestCastleSiegeDefenderList)
// 'd'@0x868358
pub struct RequestCastleSiegeDefenderList {
    pub field_1: i32,
}

pub fn read_request_castle_siege_defender_list_packet(
    body: &[u8],
) -> std::result::Result<RequestCastleSiegeDefenderList, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa3 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestCastleSiegeDefenderList {
        field_1: r.read_d()?,
    })
}

// opcode 0xa4, handler 0x873d50 (RequestJoinCastleSiege)
// 'ddd'@0x873e36
pub struct RequestJoinCastleSiege {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_join_castle_siege_packet(
    body: &[u8],
) -> std::result::Result<RequestJoinCastleSiege, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa4 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestJoinCastleSiege {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xa5, handler 0x874330 (RequestConfirmCastleSiegeWaitingList)
// 'ddd'@0x874412
pub struct RequestConfirmCastleSiegeWaitingList {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_confirm_castle_siege_waiting_list_packet(
    body: &[u8],
) -> std::result::Result<RequestConfirmCastleSiegeWaitingList, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa5 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestConfirmCastleSiegeWaitingList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xa6, handler 0x8745f0 (RequestSetCastleSiegeTime)
// 'dd'@0x8746c8
pub struct RequestSetCastleSiegeTime {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_set_castle_siege_time_packet(
    body: &[u8],
) -> std::result::Result<RequestSetCastleSiegeTime, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa6 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestSetCastleSiegeTime {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xa7, handler 0x868480 (RequestMultiSellChoose)
// 'ddd'@0x868574
pub struct RequestMultiSellChoose {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_multi_sell_choose(
    body: &[u8],
) -> std::result::Result<RequestMultiSellChoose, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa7 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestMultiSellChoose {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xa8, handler 0x8686e0 (NetPing)
// 'ddd'@0x8687b2
pub struct NetPing {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_net_ping(body: &[u8]) -> std::result::Result<NetPing, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa8 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(NetPing {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xaa, handler 0x88ef50 (BypassUserCmd)
// 'd'@0x88f063
pub struct BypassUserCmd {
    pub field_1: i32,
}

pub fn read_request_user_command(
    body: &[u8],
) -> std::result::Result<BypassUserCmd, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xaa {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BypassUserCmd {
        field_1: r.read_d()?,
    })
}

// opcode 0xab, handler 0x881fa0 (GMSnoopEnd)
// 'd'@0x88204d
pub struct GMSnoopEnd {
    pub field_1: i32,
}

pub fn read_snoop_quit(body: &[u8]) -> std::result::Result<GMSnoopEnd, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xab {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(GMSnoopEnd {
        field_1: r.read_d()?,
    })
}

// opcode 0xac, handler 0x8688e0 (RequestRecipeBookOpen)
// 'd'@0x868a61
pub struct RequestRecipeBookOpen {
    pub field_1: i32,
}

pub fn read_request_recipe_book_open(
    body: &[u8],
) -> std::result::Result<RequestRecipeBookOpen, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xac {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestRecipeBookOpen {
        field_1: r.read_d()?,
    })
}

// opcode 0xad, handler 0x868b20 (RequestRecipeItemDelete)
// 'd'@0x868c8a
pub struct RequestRecipeItemDelete {
    pub field_1: i32,
}

pub fn read_request_recipe_book_item_delete(
    body: &[u8],
) -> std::result::Result<RequestRecipeItemDelete, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xad {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestRecipeItemDelete {
        field_1: r.read_d()?,
    })
}

// opcode 0xae, handler 0x868d80 (RequestRecipeItemMakeInfo)
// 'd'@0x868eea
pub struct RequestRecipeItemMakeInfo {
    pub field_1: i32,
}

pub fn read_request_recipe_book_item_info(
    body: &[u8],
) -> std::result::Result<RequestRecipeItemMakeInfo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xae {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestRecipeItemMakeInfo {
        field_1: r.read_d()?,
    })
}

// opcode 0xaf, handler 0x868fd0 (RequestRecipeItemMakeSelf)
// 'd'@0x8690c7
pub struct RequestRecipeItemMakeSelf {
    pub field_1: i32,
}

pub fn read_request_recipe_book_item_make(
    body: &[u8],
) -> std::result::Result<RequestRecipeItemMakeSelf, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xaf {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestRecipeItemMakeSelf {
        field_1: r.read_d()?,
    })
}

// opcode 0xb5, handler 0x8821b0 (RequestRecipeShopMakeInfo)
// 'dd'@0x882338
pub struct RequestRecipeShopMakeInfo {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_recipe_shop_item_info(
    body: &[u8],
) -> std::result::Result<RequestRecipeShopMakeInfo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb5 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestRecipeShopMakeInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xb6, handler 0x882680 (RequestRecipeShopMakeDo)
// 'd'@0x882807
pub struct RequestRecipeShopMakeDo {
    pub field_1: i32,
}

pub fn read_request_recipe_shop_item_make(
    body: &[u8],
) -> std::result::Result<RequestRecipeShopMakeDo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb6 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestRecipeShopMakeDo {
        field_1: r.read_d()?,
    })
}

// opcode 0xb7, handler 0x882b20 (RequestRecipeShopSellList)
// 'd'@0x882ca1
pub struct RequestRecipeShopSellList {
    pub field_1: i32,
}

pub fn read_request_recipe_shop_sell_list(
    body: &[u8],
) -> std::result::Result<RequestRecipeShopSellList, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb7 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestRecipeShopSellList {
        field_1: r.read_d()?,
    })
}

// opcode 0xb9, handler 0x882f60 (VoteSociality)
// 'd'@0x88305c
pub struct VoteSociality {
    pub field_1: i32,
}

pub fn read_request_vote_sociality(
    body: &[u8],
) -> std::result::Result<VoteSociality, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb9 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(VoteSociality {
        field_1: r.read_d()?,
    })
}

// opcode 0xbb, handler 0x8696a0 (RequestHennaItemInfo)
// 'd'@0x869807
pub struct RequestHennaItemInfo {
    pub field_1: i32,
}

pub fn read_request_henna_item_info(
    body: &[u8],
) -> std::result::Result<RequestHennaItemInfo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xbb {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestHennaItemInfo {
        field_1: r.read_d()?,
    })
}

// opcode 0xbc, handler 0x8698f0 (RequestHennaEquip)
// 'd'@0x869a57
pub struct RequestHennaEquip {
    pub field_1: i32,
}

pub fn read_request_henna_equip(
    body: &[u8],
) -> std::result::Result<RequestHennaEquip, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xbc {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestHennaEquip {
        field_1: r.read_d()?,
    })
}

// opcode 0xbe, handler 0x869b40 (RequestHennaUnequipInfo)
// 'd'@0x869ca7
pub struct RequestHennaUnequipInfo {
    pub field_1: i32,
}

pub fn read_request_henna_unequip_info(
    body: &[u8],
) -> std::result::Result<RequestHennaUnequipInfo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xbe {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestHennaUnequipInfo {
        field_1: r.read_d()?,
    })
}

// opcode 0xbf, handler 0x869d90 (RequestHennaUnequip)
// 'd'@0x869ef7
pub struct RequestHennaUnequip {
    pub field_1: i32,
}

pub fn read_request_henna_unequip(
    body: &[u8],
) -> std::result::Result<RequestHennaUnequip, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xbf {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestHennaUnequip {
        field_1: r.read_d()?,
    })
}

// opcode 0xc0, handler 0x875a60 (RequestPledgePower)
// 'dd'@0x875b55
pub struct RequestPledgePower {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_manage_pledge_power(
    body: &[u8],
) -> std::result::Result<RequestPledgePower, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc0 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestPledgePower {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xc1, handler 0x869fe0 (RequestMakeMacro)
// 'dSSScc'@0x86a21a + 'ccdcS'@0x86a2f1
pub struct RequestMakeMacro {
    pub field_1: i32,
    pub field_2: String,
    pub field_3: String,
    pub field_4: String,
    pub field_5: u8,
    pub field_6: u8,
}

pub struct RequestMakeMacroStage2 {
    pub field_1: u8,
    pub field_2: u8,
    pub field_3: i32,
    pub field_4: u8,
    pub field_5: String,
}

pub fn read_request_make_macro(
    body: &[u8],
) -> std::result::Result<RequestMakeMacro, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc1 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestMakeMacro {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
        field_3: r.read_s()?,
        field_4: r.read_s()?,
        field_5: r.read_c()?,
        field_6: r.read_c()?,
    })
}

// opcode 0xc2, handler 0x86a490 (RequestDeleteMacro)
// 'd'@0x86a568
pub struct RequestDeleteMacro {
    pub field_1: i32,
}

pub fn read_request_delete_macro(
    body: &[u8],
) -> std::result::Result<RequestDeleteMacro, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc2 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestDeleteMacro {
        field_1: r.read_d()?,
    })
}

// opcode 0xc4, handler 0x86a600 (RequestBuySeed)
// 'dd'@0x86a773
pub struct RequestBuySeed {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_buy_seed(body: &[u8]) -> std::result::Result<RequestBuySeed, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc4 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestBuySeed {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xc5, handler 0x86b030 (ConfirmDlg)
// 'dd'@0x86b0e6
pub struct ConfirmDlg {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_confirm_dialog(body: &[u8]) -> std::result::Result<ConfirmDlg, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc5 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ConfirmDlg {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xc6, handler 0x87c020 (BuyPreviewPacket)
// 'ddd'@0x87c168 + 'd'@0x87c67f
pub struct RequestPreviewItem {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct BuyPreviewPacketStage2 {
    pub field_1: i32,
}

pub fn read_buy_preview_packet(
    body: &[u8],
) -> std::result::Result<RequestPreviewItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc6 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestPreviewItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xc7, handler 0x86b1e0 (RequestSSQStatus)
// 'c'@0x86b2ce
pub struct RequestSSQStatus {
    pub field_1: u8,
}

pub fn read_request_s_s_q_status(
    body: &[u8],
) -> std::result::Result<RequestSSQStatus, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc7 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestSSQStatus {
        field_1: r.read_c()?,
    })
}

// opcode 0xc8, handler 0x86b4a0 (RequestPetitionVote)
// 'd'@0x86b5e9 + 'd'@0x86b624 + 'S'@0x86b6a1
pub struct PetitionVote {
    pub field_1: i32,
}

pub struct RequestPetitionVoteStage2 {
    pub field_1: i32,
}

pub struct RequestPetitionVoteStage3 {
    pub field_1: String,
}

pub fn read_request_petition_vote(
    body: &[u8],
) -> std::result::Result<PetitionVote, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc8 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(PetitionVote {
        field_1: r.read_d()?,
    })
}

// opcode 0xca, handler 0x8761c0 (ReplyGameGuardQuery)
// 'dddd'@0x8762be
pub struct ReplyGameGuardQuery {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_game_guard_info(
    body: &[u8],
) -> std::result::Result<ReplyGameGuardQuery, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xca {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyGameGuardQuery {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0xcc, handler 0x883750 (RequestSendL2FriendSay)
// 'SS'@0x8838ef
pub struct RequestSendL2FriendSay {
    pub field_1: String,
    pub field_2: String,
}

pub fn read_l2_friend_say_packet(
    body: &[u8],
) -> std::result::Result<RequestSendL2FriendSay, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xcc {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestSendL2FriendSay {
        field_1: r.read_s()?,
        field_2: r.read_s()?,
    })
}

// opcode 0xce, handler 0x86ba40 (RequestSendMsnChatLog)
// 'SSd'@0x86bbb4
pub struct RequestSendMsnChatLog {
    pub field_1: String,
    pub field_2: String,
    pub field_3: i32,
}

pub fn read_m_s_n_chat_log_packet(
    body: &[u8],
) -> std::result::Result<RequestSendMsnChatLog, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xce {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RequestSendMsnChatLog {
        field_1: r.read_s()?,
        field_2: r.read_s()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xd0, handler 0x86be60 (UserExPacket)
// 'h'@0x86bf18
pub struct UserExPacket {
    pub field_1: u16,
}

pub fn read_user_ex_packet(body: &[u8]) -> std::result::Result<UserExPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xd0 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(UserExPacket {
        field_1: r.read_h()?,
    })
}
