#![allow(dead_code)]
#![allow(clippy::too_many_arguments)]

use super::error::GeneratedError;
use crate::wire::Reader;

// request 0x00, handler 0x490b40 (CacheVersionPacket)
// 'd'
pub struct CacheVersionPacket {
    pub field_1: i32,
}

pub fn read_cache_version_packet(
    payload: &[u8],
) -> std::result::Result<CacheVersionPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(CacheVersionPacket {
        field_1: r.read_d()?,
    })
}

// request 0x01, handler 0x4974a0 (LoadCharacterPacket)
// 'dd'
pub struct LoadCharacterPacket {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_load_character_packet(
    payload: &[u8],
) -> std::result::Result<LoadCharacterPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(LoadCharacterPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x02, handler 0x4689a0 (CreateCharacterPacket)
// 'SSddddddddffdddd'
pub struct CreateCharacterPacket {
    pub field_1: String,
    pub field_2: String,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: i32,
    pub field_11: f64,
    pub field_12: f64,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: i32,
    pub field_16: i32,
}

pub fn read_create_character_packet(
    payload: &[u8],
) -> std::result::Result<CreateCharacterPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(CreateCharacterPacket {
        field_1: r.read_s()?,
        field_2: r.read_s()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_d()?,
        field_10: r.read_d()?,
        field_11: r.read_f()?,
        field_12: r.read_f()?,
        field_13: r.read_d()?,
        field_14: r.read_d()?,
        field_15: r.read_d()?,
        field_16: r.read_d()?,
    })
}

// request 0x03, handler 0x468390 (CreateItemPacket)
// 'ddddddddddd'
pub struct CreateItemPacket {
    pub field_1: i32,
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
}

pub fn read_create_item_packet(
    payload: &[u8],
) -> std::result::Result<CreateItemPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(CreateItemPacket {
        field_1: r.read_d()?,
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
    })
}

// request 0x04, handler 0x4675f0 (LoadItemsPacket)
// 'dd'
pub struct LoadItemsPacket {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_load_items_packet(
    payload: &[u8],
) -> std::result::Result<LoadItemsPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(LoadItemsPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x05, handler 0x469300 (CreateInitItems)
// 'ddd' + 'd' + 'b'
pub struct CreateInitItemsStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct CreateInitItemsStage2 {
    pub field_1: i32,
}

pub struct CreateInitItemsStage3 {
    pub field_1: Vec<u8>,
}

pub fn read_create_init_items(
    payload: &[u8],
) -> std::result::Result<CreateInitItemsStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(CreateInitItemsStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x06, handler 0x490ca0 (DropItemPacket)
// 'ddddddddh' + 'dddddd'
pub struct DropItemPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: u16,
}

pub struct DropItemPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_drop_item_packet(
    payload: &[u8],
) -> std::result::Result<DropItemPacketStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(DropItemPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_h()?,
    })
}

// request 0x07, handler 0x4686c0 (GetItemPacket)
// 'dddd'
pub struct GetItemPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_get_item_packet(payload: &[u8]) -> std::result::Result<GetItemPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(GetItemPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x08, handler 0x469830 (SaveCharacterPacket)
// 'ddddddddffffffddddddddddddddddddddddddddddddddd'
pub struct SaveCharacterPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: f64,
    pub field_10: f64,
    pub field_11: f64,
    pub field_12: f64,
    pub field_13: f64,
    pub field_14: f64,
    pub field_15: i32,
    pub field_16: i32,
    pub field_17: i32,
    pub field_18: i32,
    pub field_19: i32,
    pub field_20: i32,
    pub field_21: i32,
    pub field_22: i32,
    pub field_23: i32,
    pub field_24: i32,
    pub field_25: i32,
    pub field_26: i32,
    pub field_27: i32,
    pub field_28: i32,
    pub field_29: i32,
    pub field_30: i32,
    pub field_31: i32,
    pub field_32: i32,
    pub field_33: i32,
    pub field_34: i32,
    pub field_35: i32,
    pub field_36: i32,
    pub field_37: i32,
    pub field_38: i32,
    pub field_39: i32,
    pub field_40: i32,
    pub field_41: i32,
    pub field_42: i32,
    pub field_43: i32,
    pub field_44: i32,
    pub field_45: i32,
    pub field_46: i32,
    pub field_47: i32,
}

pub fn read_save_character_packet(
    payload: &[u8],
) -> std::result::Result<SaveCharacterPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(SaveCharacterPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_f()?,
        field_10: r.read_f()?,
        field_11: r.read_f()?,
        field_12: r.read_f()?,
        field_13: r.read_f()?,
        field_14: r.read_f()?,
        field_15: r.read_d()?,
        field_16: r.read_d()?,
        field_17: r.read_d()?,
        field_18: r.read_d()?,
        field_19: r.read_d()?,
        field_20: r.read_d()?,
        field_21: r.read_d()?,
        field_22: r.read_d()?,
        field_23: r.read_d()?,
        field_24: r.read_d()?,
        field_25: r.read_d()?,
        field_26: r.read_d()?,
        field_27: r.read_d()?,
        field_28: r.read_d()?,
        field_29: r.read_d()?,
        field_30: r.read_d()?,
        field_31: r.read_d()?,
        field_32: r.read_d()?,
        field_33: r.read_d()?,
        field_34: r.read_d()?,
        field_35: r.read_d()?,
        field_36: r.read_d()?,
        field_37: r.read_d()?,
        field_38: r.read_d()?,
        field_39: r.read_d()?,
        field_40: r.read_d()?,
        field_41: r.read_d()?,
        field_42: r.read_d()?,
        field_43: r.read_d()?,
        field_44: r.read_d()?,
        field_45: r.read_d()?,
        field_46: r.read_d()?,
        field_47: r.read_d()?,
    })
}

// request 0x09, handler 0x4919c0 (SaveItemsPacket)
// 'd' + 'dddddddddd' + 'ddd'
pub struct SaveItemsPacketStage1 {
    pub field_1: i32,
}

pub struct SaveItemsPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: i32,
}

pub struct SaveItemsPacketStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_save_items_packet(
    payload: &[u8],
) -> std::result::Result<SaveItemsPacketStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(SaveItemsPacketStage1 {
        field_1: r.read_d()?,
    })
}

// request 0x0a, handler 0x468f40 (DeleteCharacterPacket)
// 'ddd'
pub struct DeleteCharacterPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_delete_character_packet(
    payload: &[u8],
) -> std::result::Result<DeleteCharacterPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(DeleteCharacterPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x0b, handler 0x46a600 (RequestUpdateUserPledge)
// 'ddddd'
pub struct RequestUpdateUserPledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_update_user_pledge(
    payload: &[u8],
) -> std::result::Result<RequestUpdateUserPledge, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestUpdateUserPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0x0c, handler 0x46ab80 (RequestDeletePledge)
// 'ddd'
pub struct RequestDeletePledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_delete_pledge(
    payload: &[u8],
) -> std::result::Result<RequestDeletePledge, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDeletePledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x0d, handler 0x4680f0 (LoadWarehouseItemsPacket)
// 'dddddd'
pub struct LoadWarehouseItemsPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_load_warehouse_items_packet(
    payload: &[u8],
) -> std::result::Result<LoadWarehouseItemsPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(LoadWarehouseItemsPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// request 0x0e, handler 0x4678f0 (WithdrawWarehouseItemsPacket)
// 'dd' + 'd' + 'd'
pub struct WithdrawWarehouseItemsPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct WithdrawWarehouseItemsPacketStage2 {
    pub field_1: i32,
}

pub struct WithdrawWarehouseItemsPacketStage3 {
    pub field_1: i32,
}

pub fn read_withdraw_warehouse_items_packet(
    payload: &[u8],
) -> std::result::Result<WithdrawWarehouseItemsPacketStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(WithdrawWarehouseItemsPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x0f, handler 0x46b580 (RequestShortCutInfoPacket)
// 'ddd'
pub struct RequestShortCutInfoPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_short_cut_info_packet(
    payload: &[u8],
) -> std::result::Result<RequestShortCutInfoPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestShortCutInfoPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x10, handler 0x463470 (RequestSetShortCutPacket)
// 'ddddddS'
pub struct RequestSetShortCutPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: String,
}

pub fn read_request_set_short_cut_packet(
    payload: &[u8],
) -> std::result::Result<RequestSetShortCutPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetShortCutPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_s()?,
    })
}

// request 0x11, handler 0x467cf0 (DepositWarehouseItemsPacket)
// 'dd' + 'd' + 'd'
pub struct DepositWarehouseItemsPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct DepositWarehouseItemsPacketStage2 {
    pub field_1: i32,
}

pub struct DepositWarehouseItemsPacketStage3 {
    pub field_1: i32,
}

pub fn read_deposit_warehouse_items_packet(
    payload: &[u8],
) -> std::result::Result<DepositWarehouseItemsPacketStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(DepositWarehouseItemsPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x12, handler 0x46b7a0 (SellItemsPacket)
// 'dd'
pub struct SellItemsPacket {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_sell_items_packet(
    payload: &[u8],
) -> std::result::Result<SellItemsPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(SellItemsPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x13, handler 0x46bd00 (BuyItemsPacket)
// 'dd'
pub struct BuyItemsPacket {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_buy_items_packet(
    payload: &[u8],
) -> std::result::Result<BuyItemsPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(BuyItemsPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x14, handler 0x46ba20 (UseItemPacket)
// 'dddd' + 'dddddd' + 'dddddd'
pub struct UseItemPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct UseItemPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct UseItemPacketStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_use_item_packet(
    payload: &[u8],
) -> std::result::Result<UseItemPacketStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(UseItemPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x15, handler 0x4950b0 (RequestLoadPledge)
// 'd'
pub struct RequestLoadPledge {
    pub field_1: i32,
}

pub fn read_request_load_pledge(
    payload: &[u8],
) -> std::result::Result<RequestLoadPledge, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadPledge {
        field_1: r.read_d()?,
    })
}

// request 0x16, handler 0x46bf90 (RequestCharacterLogin)
// 'ddddd'
pub struct RequestCharacterLogin {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_character_login(
    payload: &[u8],
) -> std::result::Result<RequestCharacterLogin, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestCharacterLogin {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0x17, handler 0x46c130 (RequestCharacterLogout)
// 'dddbdddd'
pub struct RequestCharacterLogout {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_request_character_logout(
    payload: &[u8],
) -> std::result::Result<RequestCharacterLogout, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestCharacterLogout {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_b(0)?.to_vec(),
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
    })
}

// request 0x18, handler 0x46c530 (RequestQuestSet)
// 'd'
pub struct RequestQuestSet {
    pub field_1: i32,
}

pub fn read_request_quest_set(
    payload: &[u8],
) -> std::result::Result<RequestQuestSet, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestQuestSet {
        field_1: r.read_d()?,
    })
}

// request 0x19, handler 0x46c670 (RequestSetAgitOwner)
// 'dd'
pub struct RequestSetAgitOwner {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_set_agit_owner(
    payload: &[u8],
) -> std::result::Result<RequestSetAgitOwner, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetAgitOwner {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x1a, handler 0x46c9e0 (RequestSetCastleOwner)
// 'dd'
pub struct RequestSetCastleOwner {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_set_castle_owner(
    payload: &[u8],
) -> std::result::Result<RequestSetCastleOwner, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetCastleOwner {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x1b, handler 0x463650 (RequestLoadAllCastleData)
// 'd' + 'dS'
pub struct RequestLoadAllCastleDataStage1 {
    pub field_1: i32,
}

pub struct RequestLoadAllCastleDataStage2 {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_request_load_all_castle_data(
    payload: &[u8],
) -> std::result::Result<RequestLoadAllCastleDataStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadAllCastleDataStage1 {
        field_1: r.read_d()?,
    })
}

// request 0x1c, handler 0x495eb0 (RequestLoadAgit)
// 'd' + 'dS'
pub struct RequestLoadAgitStage1 {
    pub field_1: i32,
}

pub struct RequestLoadAgitStage2 {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_request_load_agit(
    payload: &[u8],
) -> std::result::Result<RequestLoadAgitStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadAgitStage1 {
        field_1: r.read_d()?,
    })
}

// request 0x1d, handler 0x46d550 (RequestWriteCastleTax)
// 'dddddd'
pub struct RequestWriteCastleTax {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_request_write_castle_tax(
    payload: &[u8],
) -> std::result::Result<RequestWriteCastleTax, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestWriteCastleTax {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// request 0x1e, handler 0x463ac0 (RequestSetSiegeTime)
// 'dd'
pub struct RequestSetSiegeTime {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_set_siege_time(
    payload: &[u8],
) -> std::result::Result<RequestSetSiegeTime, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetSiegeTime {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x1f, handler 0x46d900 (RequestManipulateItem)
// 'd' + 'dd' + 'dd'
pub struct RequestManipulateItemStage1 {
    pub field_1: i32,
}

pub struct RequestManipulateItemStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct RequestManipulateItemStage3 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_manipulate_item(
    payload: &[u8],
) -> std::result::Result<RequestManipulateItemStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestManipulateItemStage1 {
        field_1: r.read_d()?,
    })
}

// request 0x20, handler 0x46dbd0 (RequestOustPledgeMember)
// 'dddS'
pub struct RequestOustPledgeMember {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
}

pub fn read_request_oust_pledge_member(
    payload: &[u8],
) -> std::result::Result<RequestOustPledgeMember, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestOustPledgeMember {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_s()?,
    })
}

// request 0x21, handler 0x4720f0 (RequestTrade)
// 'dd' + 'd'
pub struct RequestTradeStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct RequestTradeStage2 {
    pub field_1: i32,
}

pub fn read_request_trade(
    payload: &[u8],
) -> std::result::Result<RequestTradeStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestTradeStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x22, handler 0x46df70 (RequestSetPledgeCrest)
// 'dddd'
pub struct RequestSetPledgeCrest {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_set_pledge_crest(
    payload: &[u8],
) -> std::result::Result<RequestSetPledgeCrest, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetPledgeCrest {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x26, handler 0x46e520 (RequestSetUserNickname)
// 'dddS'
pub struct RequestSetUserNickname {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
}

pub fn read_request_set_user_nickname(
    payload: &[u8],
) -> std::result::Result<RequestSetUserNickname, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetUserNickname {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_s()?,
    })
}

// request 0x27, handler 0x470b30 (RequestAquireSkill)
// 'dddd'
pub struct RequestAquireSkill {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_aquire_skill(
    payload: &[u8],
) -> std::result::Result<RequestAquireSkill, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestAquireSkill {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x28, handler 0x470fd0 (RequestDestroyItem)
// 'd' + 'ddddd' + 'ddddd'
pub struct RequestDestroyItemStage1 {
    pub field_1: i32,
}

pub struct RequestDestroyItemStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub struct RequestDestroyItemStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_destroy_item(
    payload: &[u8],
) -> std::result::Result<RequestDestroyItemStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDestroyItemStage1 {
        field_1: r.read_d()?,
    })
}

// request 0x29, handler 0x471290 (RequestEnchantItem)
// 'd' + 'dddddddd' + 'dddddddd'
pub struct RequestEnchantItemStage1 {
    pub field_1: i32,
}

pub struct RequestEnchantItemStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub struct RequestEnchantItemStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_request_enchant_item(
    payload: &[u8],
) -> std::result::Result<RequestEnchantItemStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestEnchantItemStage1 {
        field_1: r.read_d()?,
    })
}

// request 0x2a, handler 0x471580 (RequestEnchantItemFail)
// 'd' + 'ddddddd' + 'ddddddd'
pub struct RequestEnchantItemFailStage1 {
    pub field_1: i32,
}

pub struct RequestEnchantItemFailStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub struct RequestEnchantItemFailStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_request_enchant_item_fail(
    payload: &[u8],
) -> std::result::Result<RequestEnchantItemFailStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestEnchantItemFailStage1 {
        field_1: r.read_d()?,
    })
}

// request 0x2d, handler 0x4718a0 (RequestLoadSkill)
// 'dd'
pub struct RequestLoadSkill {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_load_skill(
    payload: &[u8],
) -> std::result::Result<RequestLoadSkill, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadSkill {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x2e, handler 0x471d40 (RequestLoadFriendList)
// 'dd'
pub struct RequestLoadFriendList {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_load_friend_list(
    payload: &[u8],
) -> std::result::Result<RequestLoadFriendList, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadFriendList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x2f, handler 0x471e80 (RequestEstablishFriendship)
// 'dSddSd'
pub struct RequestEstablishFriendship {
    pub field_1: i32,
    pub field_2: String,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: String,
    pub field_6: i32,
}

pub fn read_request_establish_friendship(
    payload: &[u8],
) -> std::result::Result<RequestEstablishFriendship, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestEstablishFriendship {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_s()?,
        field_6: r.read_d()?,
    })
}

// request 0x30, handler 0x471fe0 (RequestBreakFriendship)
// 'ddd'
pub struct RequestBreakFriendship {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_break_friendship(
    payload: &[u8],
) -> std::result::Result<RequestBreakFriendship, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBreakFriendship {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x31, handler 0x472540 (RequestChangeItemData)
// 'd'
pub struct RequestChangeItemData {
    pub field_1: i32,
}

pub fn read_request_change_item_data(
    payload: &[u8],
) -> std::result::Result<RequestChangeItemData, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestChangeItemData {
        field_1: r.read_d()?,
    })
}

// request 0x32, handler 0x4646e0 (SetPunishPacket)
// 'dddd'
pub struct SetPunishPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_set_punish_packet(
    payload: &[u8],
) -> std::result::Result<SetPunishPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(SetPunishPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x33, handler 0x472760 (GetPunishPacket)
// 'd'
pub struct GetPunishPacket {
    pub field_1: i32,
}

pub fn read_get_punish_packet(
    payload: &[u8],
) -> std::result::Result<GetPunishPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(GetPunishPacket {
        field_1: r.read_d()?,
    })
}

// request 0x34, handler 0x472aa0 (ChangePosPacket)
// 'Sdddd'
pub struct ChangePosPacket {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_change_pos_packet(
    payload: &[u8],
) -> std::result::Result<ChangePosPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(ChangePosPacket {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0x35, handler 0x472c70 (GetLoginAnnouncePacket)
// 'd'
pub struct GetLoginAnnouncePacket {
    pub field_1: i32,
}

pub fn read_get_login_announce_packet(
    payload: &[u8],
) -> std::result::Result<GetLoginAnnouncePacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(GetLoginAnnouncePacket {
        field_1: r.read_d()?,
    })
}

// request 0x36, handler 0x464840 (SetLoginAnnouncePacket)
// 'dS'
pub struct SetLoginAnnouncePacket {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_set_login_announce_packet(
    payload: &[u8],
) -> std::result::Result<SetLoginAnnouncePacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(SetLoginAnnouncePacket {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
    })
}

// request 0x37, handler 0x4649c0 (DelLoginAnnouncePacket)
// 'd'
pub struct DelLoginAnnouncePacket {
    pub field_1: i32,
}

pub fn read_del_login_announce_packet(
    payload: &[u8],
) -> std::result::Result<DelLoginAnnouncePacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(DelLoginAnnouncePacket {
        field_1: r.read_d()?,
    })
}

// request 0x38, handler 0x472e40 (SetBuilderPacket)
// 'Sd'
pub struct SetBuilderPacket {
    pub field_1: String,
    pub field_2: i32,
}

pub fn read_set_builder_packet(
    payload: &[u8],
) -> std::result::Result<SetBuilderPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(SetBuilderPacket {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
    })
}

// request 0x39, handler 0x473020 (LoadSelectedCharacter)
// 'ddh' + 'ddd'
pub struct LoadSelectedCharacterStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: u16,
}

pub struct LoadSelectedCharacterStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_load_selected_character(
    payload: &[u8],
) -> std::result::Result<LoadSelectedCharacterStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(LoadSelectedCharacterStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_h()?,
    })
}

// request 0x3a, handler 0x474310 (RequestDeleteSkill)
// 'dd'
pub struct RequestDeleteSkill {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_delete_skill(
    payload: &[u8],
) -> std::result::Result<RequestDeleteSkill, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDeleteSkill {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x3b, handler 0x4997d0 (RequestRestoreCharacter)
// 'd'
pub struct RequestRestoreCharacter {
    pub field_1: i32,
}

pub fn read_request_restore_character(
    payload: &[u8],
) -> std::result::Result<RequestRestoreCharacter, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestRestoreCharacter {
        field_1: r.read_d()?,
    })
}

// request 0x3c, handler 0x46ec00 (RequestSetPledgeInfo)
// 'ddd'
pub struct RequestSetPledgeInfo {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_set_pledge_info(
    payload: &[u8],
) -> std::result::Result<RequestSetPledgeInfo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetPledgeInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x3d, handler 0x46f1b0 (RequestPledgeExtendedInfo)
// 'dS'
pub struct RequestPledgeExtendedInfo {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_request_pledge_extended_info(
    payload: &[u8],
) -> std::result::Result<RequestPledgeExtendedInfo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPledgeExtendedInfo {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
    })
}

// request 0x3e, handler 0x46f390 (RequestGetPledgeCrest)
// 'dd'
pub struct RequestGetPledgeCrest {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_get_pledge_crest(
    payload: &[u8],
) -> std::result::Result<RequestGetPledgeCrest, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestGetPledgeCrest {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x41, handler 0x46a340 (RequestCreatePledge)
// 'ddSd'
pub struct RequestCreatePledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
    pub field_4: i32,
}

pub fn read_request_create_pledge(
    payload: &[u8],
) -> std::result::Result<RequestCreatePledge, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestCreatePledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
        field_4: r.read_d()?,
    })
}

// request 0x42, handler 0x46aec0 (RequestDeletePledge2)
// 'dd'
pub struct RequestDeletePledge2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_delete_pledge_2(
    payload: &[u8],
) -> std::result::Result<RequestDeletePledge2, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDeletePledge2 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x43, handler 0x46b1f0 (RequestReserveDismissPenalty)
// 'dd'
pub struct RequestReserveDismissPenalty {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_reserve_dismiss_penalty(
    payload: &[u8],
) -> std::result::Result<RequestReserveDismissPenalty, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestReserveDismissPenalty {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x45, handler 0x46e2e0 (RequestCheckPreviousWarHistory)
// 'ddddddd'
pub struct RequestCheckPreviousWarHistory {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_request_check_previous_war_history(
    payload: &[u8],
) -> std::result::Result<RequestCheckPreviousWarHistory, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestCheckPreviousWarHistory {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// request 0x46, handler 0x495450 (RequestPetiGetCharList)
// 'd'
pub struct RequestPetiGetCharList {
    pub field_1: i32,
}

pub fn read_request_peti_get_char_list(
    payload: &[u8],
) -> std::result::Result<RequestPetiGetCharList, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPetiGetCharList {
        field_1: r.read_d()?,
    })
}

// request 0x47, handler 0x464b20 (RequestPetiSaveMsg)
// 'dS'
pub struct RequestPetiSaveMsg {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_request_peti_save_msg(
    payload: &[u8],
) -> std::result::Result<RequestPetiSaveMsg, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPetiSaveMsg {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
    })
}

// request 0x48, handler 0x46eee0 (RequestSetUserPledgeInfo)
// 'ddd'
pub struct RequestSetUserPledgeInfo {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_set_user_pledge_info(
    payload: &[u8],
) -> std::result::Result<RequestSetUserPledgeInfo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetUserPledgeInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x49, handler 0x474740 (RequestLogCharInfo)
// 'd'
pub struct RequestLogCharInfo {
    pub field_1: i32,
}

pub fn read_request_log_char_info(
    payload: &[u8],
) -> std::result::Result<RequestLogCharInfo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLogCharInfo {
        field_1: r.read_d()?,
    })
}

// request 0x4b, handler 0x46e8c0 (RequestResetUserNickname)
// 'd'
pub struct RequestResetUserNickname {
    pub field_1: i32,
}

pub fn read_request_reset_user_nickname(
    payload: &[u8],
) -> std::result::Result<RequestResetUserNickname, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestResetUserNickname {
        field_1: r.read_d()?,
    })
}

// request 0x4c, handler 0x4990b0 (RequestManageBattleCamp)
// 'd' + 'd' + 'd' + 'dddddd'
pub struct RequestManageBattleCampStage1 {
    pub field_1: i32,
}

pub struct RequestManageBattleCampStage2 {
    pub field_1: i32,
}

pub struct RequestManageBattleCampStage3 {
    pub field_1: i32,
}

pub struct RequestManageBattleCampStage4 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_request_manage_battle_camp(
    payload: &[u8],
) -> std::result::Result<RequestManageBattleCampStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestManageBattleCampStage1 {
        field_1: r.read_d()?,
    })
}

// request 0x4d, handler 0x46f4f0 (RequestLoadBattleCamp)
// 'd'
pub struct RequestLoadBattleCamp {
    pub field_1: i32,
}

pub fn read_request_load_battle_camp(
    payload: &[u8],
) -> std::result::Result<RequestLoadBattleCamp, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadBattleCamp {
        field_1: r.read_d()?,
    })
}

// request 0x4e, handler 0x46f7a0 (RequestPrepareCastleWar)
// 'dddddd'
pub struct RequestPrepareCastleWar {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_request_prepare_castle_war(
    payload: &[u8],
) -> std::result::Result<RequestPrepareCastleWar, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPrepareCastleWar {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// request 0x4f, handler 0x463ff0 (RequestViewSiegeList)
// 'ddS'
pub struct RequestViewSiegeList {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
}

pub fn read_request_view_siege_list(
    payload: &[u8],
) -> std::result::Result<RequestViewSiegeList, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestViewSiegeList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
    })
}

// request 0x50, handler 0x464130 (RequestApproveBattle)
// 'ddS'
pub struct RequestApproveBattle {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
}

pub fn read_request_approve_battle(
    payload: &[u8],
) -> std::result::Result<RequestApproveBattle, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestApproveBattle {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
    })
}

// request 0x51, handler 0x46fd50 (RequestConfirmCastleDefence)
// 'ddddd'
pub struct RequestConfirmCastleDefence {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_confirm_castle_defence(
    payload: &[u8],
) -> std::result::Result<RequestConfirmCastleDefence, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestConfirmCastleDefence {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0x52, handler 0x4700c0 (RequestQueryCastleSiegeForRegister)
// 'dddddd'
pub struct RequestQueryCastleSiegeForRegister {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_request_query_castle_siege_for_register(
    payload: &[u8],
) -> std::result::Result<RequestQueryCastleSiegeForRegister, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestQueryCastleSiegeForRegister {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// request 0x53, handler 0x4702f0 (RequestQueryCastleSiegeForUnregister)
// 'dddd'
pub struct RequestQueryCastleSiegeForUnregister {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_query_castle_siege_for_unregister(
    payload: &[u8],
) -> std::result::Result<RequestQueryCastleSiegeForUnregister, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestQueryCastleSiegeForUnregister {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x54, handler 0x470490 (RequestQueryCastleSiegeForInfo)
// 'ddddd'
pub struct RequestQueryCastleSiegeForInfo {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_query_castle_siege_for_info(
    payload: &[u8],
) -> std::result::Result<RequestQueryCastleSiegeForInfo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestQueryCastleSiegeForInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0x55, handler 0x470640 (RequestQueryCastleSiegeForDismiss)
// 'dddd'
pub struct RequestQueryCastleSiegeForDismiss {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_query_castle_siege_for_dismiss(
    payload: &[u8],
) -> std::result::Result<RequestQueryCastleSiegeForDismiss, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestQueryCastleSiegeForDismiss {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x56, handler 0x474920 (RequestDelPledgeCrest)
// 'd'
pub struct RequestDelPledgeCrest {
    pub field_1: i32,
}

pub fn read_request_del_pledge_crest(
    payload: &[u8],
) -> std::result::Result<RequestDelPledgeCrest, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDelPledgeCrest {
        field_1: r.read_d()?,
    })
}

// request 0x57, handler 0x474a80 (RequestModPledgeName)
// 'dS'
pub struct RequestModPledgeName {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_request_mod_pledge_name(
    payload: &[u8],
) -> std::result::Result<RequestModPledgeName, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestModPledgeName {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
    })
}

// request 0x58, handler 0x4707e0 (ResetCastleSiegePledge)
// 'dd' + 'dd'
pub struct ResetCastleSiegePledgeStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ResetCastleSiegePledgeStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reset_castle_siege_pledge(
    payload: &[u8],
) -> std::result::Result<ResetCastleSiegePledgeStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(ResetCastleSiegePledgeStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x59, handler 0x471b40 (RequestPartyTelBookMarkPacket)
// 'ddS'
pub struct RequestPartyTelBookMarkPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
}

pub fn read_request_party_tel_book_mark_packet(
    payload: &[u8],
) -> std::result::Result<RequestPartyTelBookMarkPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPartyTelBookMarkPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
    })
}

// request 0x5b, handler 0x474ef0 (RequestLoadDoor)
// 'Sd'
pub struct RequestLoadDoor {
    pub field_1: String,
    pub field_2: i32,
}

pub fn read_request_load_door(
    payload: &[u8],
) -> std::result::Result<RequestLoadDoor, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadDoor {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
    })
}

// request 0x5c, handler 0x464c70 (RequestSaveCastleStatus)
// 'dd'
pub struct RequestSaveCastleStatus {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_save_castle_status(
    payload: &[u8],
) -> std::result::Result<RequestSaveCastleStatus, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveCastleStatus {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x5d, handler 0x464dc0 (RequestSaveDoorStatus)
// 'Sdd'
pub struct RequestSaveDoorStatus {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_save_door_status(
    payload: &[u8],
) -> std::result::Result<RequestSaveDoorStatus, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveDoorStatus {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x5e, handler 0x475110 (RequestBBSGetBoardList)
// 'ddddddd'
pub struct RequestBBSGetBoardList {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_request_b_b_s_get_board_list(
    payload: &[u8],
) -> std::result::Result<RequestBBSGetBoardList, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSGetBoardList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// request 0x5f, handler 0x4755e0 (RequestBBSWriteArticle)
// 'dddddSSSS'
pub struct RequestBBSWriteArticle {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: String,
    pub field_7: String,
    pub field_8: String,
    pub field_9: String,
}

pub fn read_request_b_b_s_write_article(
    payload: &[u8],
) -> std::result::Result<RequestBBSWriteArticle, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSWriteArticle {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_s()?,
        field_7: r.read_s()?,
        field_8: r.read_s()?,
        field_9: r.read_s()?,
    })
}

// request 0x60, handler 0x475b20 (RequestBBSReadArticle)
// 'ddddddddSdd'
pub struct RequestBBSReadArticle {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: String,
    pub field_10: i32,
    pub field_11: i32,
}

pub fn read_request_b_b_s_read_article(
    payload: &[u8],
) -> std::result::Result<RequestBBSReadArticle, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSReadArticle {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_s()?,
        field_10: r.read_d()?,
        field_11: r.read_d()?,
    })
}

// request 0x61, handler 0x476510 (RequestBBSGetArticleList)
// 'ddddd'
pub struct RequestBBSGetArticleList {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_b_b_s_get_article_list(
    payload: &[u8],
) -> std::result::Result<RequestBBSGetArticleList, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSGetArticleList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0x62, handler 0x476fa0 (RequestBBSReadArticleThread)
// 'ddddddddSdd'
pub struct RequestBBSReadArticleThread {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: String,
    pub field_10: i32,
    pub field_11: i32,
}

pub fn read_request_b_b_s_read_article_thread(
    payload: &[u8],
) -> std::result::Result<RequestBBSReadArticleThread, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSReadArticleThread {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_s()?,
        field_10: r.read_d()?,
        field_11: r.read_d()?,
    })
}

// request 0x63, handler 0x4776f0 (RequestBBSGetComment)
// 'ddddddddSdd'
pub struct RequestBBSGetComment {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: String,
    pub field_10: i32,
    pub field_11: i32,
}

pub fn read_request_b_b_s_get_comment(
    payload: &[u8],
) -> std::result::Result<RequestBBSGetComment, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSGetComment {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_s()?,
        field_10: r.read_d()?,
        field_11: r.read_d()?,
    })
}

// request 0x64, handler 0x477e50 (RequestBBSReplyForm)
// 'ddddd'
pub struct RequestBBSReplyForm {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_b_b_s_reply_form(
    payload: &[u8],
) -> std::result::Result<RequestBBSReplyForm, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSReplyForm {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0x65, handler 0x478710 (RequestBBSWriteComment)
// 'dddddS'
pub struct RequestBBSWriteComment {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: String,
}

pub fn read_request_b_b_s_write_comment(
    payload: &[u8],
) -> std::result::Result<RequestBBSWriteComment, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSWriteComment {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_s()?,
    })
}

// request 0x66, handler 0x478b70 (RequestBBSWriteForm)
// 'dddd'
pub struct RequestBBSWriteForm {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_b_b_s_write_form(
    payload: &[u8],
) -> std::result::Result<RequestBBSWriteForm, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSWriteForm {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x67, handler 0x478ed0 (RequestBBSSearch)
// 'ddddddS'
pub struct RequestBBSSearch {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: String,
}

pub fn read_request_b_b_s_search(
    payload: &[u8],
) -> std::result::Result<RequestBBSSearch, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSSearch {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_s()?,
    })
}

// request 0x68, handler 0x479620 (RequestBBSModifyForm)
// 'ddddd'
pub struct RequestBBSModifyForm {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_b_b_s_modify_form(
    payload: &[u8],
) -> std::result::Result<RequestBBSModifyForm, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSModifyForm {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0x69, handler 0x479ef0 (RequestBBSModify)
// 'dddddSSS'
pub struct RequestBBSModify {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: String,
    pub field_7: String,
    pub field_8: String,
}

pub fn read_request_b_b_s_modify(
    payload: &[u8],
) -> std::result::Result<RequestBBSModify, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSModify {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_s()?,
        field_7: r.read_s()?,
        field_8: r.read_s()?,
    })
}

// request 0x6a, handler 0x47a210 (RequestBBSDelete)
// 'ddddddd'
pub struct RequestBBSDelete {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_request_b_b_s_delete(
    payload: &[u8],
) -> std::result::Result<RequestBBSDelete, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSDelete {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// request 0x6b, handler 0x47a480 (RequestLoadWarehouseItemList)
// 'ddd'
pub struct RequestLoadWarehouseItemList {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_load_warehouse_item_list(
    payload: &[u8],
) -> std::result::Result<RequestLoadWarehouseItemList, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadWarehouseItemList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x6c, handler 0x47a6d0 (RequestCrystallizeItem)
// 'd' + 'dddd' + 'dddd'
pub struct RequestCrystallizeItemStage1 {
    pub field_1: i32,
}

pub struct RequestCrystallizeItemStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct RequestCrystallizeItemStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_crystallize_item(
    payload: &[u8],
) -> std::result::Result<RequestCrystallizeItemStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestCrystallizeItemStage1 {
        field_1: r.read_d()?,
    })
}

// request 0x6d, handler 0x464f60 (RequestSaveCastleIncome)
// 'dddd'
pub struct RequestSaveCastleIncome {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_save_castle_income(
    payload: &[u8],
) -> std::result::Result<RequestSaveCastleIncome, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveCastleIncome {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x6e, handler 0x46cd50 (RequestInstallAgitDeco)
// 'dddd'
pub struct RequestInstallAgitDeco {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_install_agit_deco(
    payload: &[u8],
) -> std::result::Result<RequestInstallAgitDeco, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestInstallAgitDeco {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x6f, handler 0x46cf80 (RequestSavePledgeContribution)
// 'dddd' + 'dd'
pub struct RequestSavePledgeContributionStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct RequestSavePledgeContributionStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_save_pledge_contribution(
    payload: &[u8],
) -> std::result::Result<RequestSavePledgeContributionStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSavePledgeContributionStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x70, handler 0x46d360 (RequestGetContributionRelatedPledge)
// 'd'
pub struct RequestGetContributionRelatedPledge {
    pub field_1: i32,
}

pub fn read_request_get_contribution_related_pledge(
    payload: &[u8],
) -> std::result::Result<RequestGetContributionRelatedPledge, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestGetContributionRelatedPledge {
        field_1: r.read_d()?,
    })
}

// request 0x71, handler 0x4637a0 (RequestSetAgitInfo)
// 'ddd'
pub struct RequestSetAgitInfo {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_set_agit_info(
    payload: &[u8],
) -> std::result::Result<RequestSetAgitInfo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetAgitInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x72, handler 0x47a960 (RequestPrivateStoreCommit)
// 'dd'
pub struct RequestPrivateStoreCommit {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_private_store_commit(
    payload: &[u8],
) -> std::result::Result<RequestPrivateStoreCommit, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPrivateStoreCommit {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x73, handler 0x47ae20 (RequestSaveDieDropExp)
// 'dd'
pub struct RequestSaveDieDropExp {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_save_die_drop_exp(
    payload: &[u8],
) -> std::result::Result<RequestSaveDieDropExp, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveDieDropExp {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x74, handler 0x47afe0 (RequestBBSGetFavorite)
// 'dd'
pub struct RequestBBSGetFavorite {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_b_b_s_get_favorite(
    payload: &[u8],
) -> std::result::Result<RequestBBSGetFavorite, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSGetFavorite {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x75, handler 0x47b510 (RequestBBSAddFavorite)
// 'ddSSdddddS'
pub struct RequestBBSAddFavorite {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
    pub field_4: String,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: String,
}

pub fn read_request_b_b_s_add_favorite(
    payload: &[u8],
) -> std::result::Result<RequestBBSAddFavorite, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSAddFavorite {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
        field_4: r.read_s()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_d()?,
        field_10: r.read_s()?,
    })
}

// request 0x76, handler 0x47b7f0 (RequestBBSDelFavorite)
// 'ddd'
pub struct RequestBBSDelFavorite {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_b_b_s_del_favorite(
    payload: &[u8],
) -> std::result::Result<RequestBBSDelFavorite, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSDelFavorite {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x77, handler 0x463970 (RequestResetContribution)
// 'd'
pub struct RequestResetContribution {
    pub field_1: i32,
}

pub fn read_request_reset_contribution(
    payload: &[u8],
) -> std::result::Result<RequestResetContribution, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestResetContribution {
        field_1: r.read_d()?,
    })
}

// request 0x78, handler 0x47b9e0 (RequestBBSGetAnnounce)
// 'ddd'
pub struct RequestBBSGetAnnounce {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_b_b_s_get_announce(
    payload: &[u8],
) -> std::result::Result<RequestBBSGetAnnounce, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSGetAnnounce {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x79, handler 0x4650e0 (RequestSaveObjectHp)
// 'dd'
pub struct RequestSaveObjectHp {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_save_object_hp(
    payload: &[u8],
) -> std::result::Result<RequestSaveObjectHp, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveObjectHp {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x7a, handler 0x465240 (RequestSaveCastleSiegeElapsedTime)
// 'dd'
pub struct RequestSaveCastleSiegeElapsedTime {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_save_castle_siege_elapsed_time(
    payload: &[u8],
) -> std::result::Result<RequestSaveCastleSiegeElapsedTime, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveCastleSiegeElapsedTime {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x7b, handler 0x47bd30 (RequestSaveSkillUse)
// 'dd' + 'dd'
pub struct RequestSaveSkillUseStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct RequestSaveSkillUseStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_save_skill_use(
    payload: &[u8],
) -> std::result::Result<RequestSaveSkillUseStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveSkillUseStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x7c, handler 0x495250 (RequestLoadPledge2)
// 'S'
pub struct RequestLoadPledge2 {
    pub field_1: String,
}

pub fn read_request_load_pledge_2(
    payload: &[u8],
) -> std::result::Result<RequestLoadPledge2, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadPledge2 {
        field_1: r.read_s()?,
    })
}

// request 0x7d, handler 0x47bf30 (RequestPing)
// 'ddddd'
pub struct RequestPing {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_ping(payload: &[u8]) -> std::result::Result<RequestPing, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPing {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0x7e, handler 0x491f50 (RequestPing2)
// 'ddddddddddd'
pub struct RequestPing2 {
    pub field_1: i32,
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
}

pub fn read_request_ping_2(payload: &[u8]) -> std::result::Result<RequestPing2, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPing2 {
        field_1: r.read_d()?,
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
    })
}

// request 0x7f, handler 0x47c240 (RequestPing3)
// 'ddd'
pub struct RequestPing3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_ping_3(payload: &[u8]) -> std::result::Result<RequestPing3, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPing3 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x80, handler 0x47c340 (RequestSaveAbnormalStatus)
// 'dd' + 'dddd'
pub struct RequestSaveAbnormalStatusStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct RequestSaveAbnormalStatusStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_save_abnormal_status(
    payload: &[u8],
) -> std::result::Result<RequestSaveAbnormalStatusStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveAbnormalStatusStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x81, handler 0x47cb30 (RequestLoadAbnormalStatus)
// 'dd'
pub struct RequestLoadAbnormalStatus {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_load_abnormal_status(
    payload: &[u8],
) -> std::result::Result<RequestLoadAbnormalStatus, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadAbnormalStatus {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x82, handler 0x47cef0 (RequestCreateAllianceByNpc)
// 'dddSd'
pub struct RequestCreateAllianceByNpc {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
    pub field_5: i32,
}

pub fn read_request_create_alliance_by_npc(
    payload: &[u8],
) -> std::result::Result<RequestCreateAllianceByNpc, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestCreateAllianceByNpc {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_s()?,
        field_5: r.read_d()?,
    })
}

// request 0x83, handler 0x49a150 (RequestJoinAlliance)
// 'ddddd'
pub struct RequestJoinAlliance {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_join_alliance(
    payload: &[u8],
) -> std::result::Result<RequestJoinAlliance, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestJoinAlliance {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0x84, handler 0x47d230 (RequestDismissAlliance)
// 'dddddd'
pub struct RequestDismissAlliance {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_request_dismiss_alliance(
    payload: &[u8],
) -> std::result::Result<RequestDismissAlliance, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDismissAlliance {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// request 0x85, handler 0x47d5f0 (RequestOustAllianceMemberPledge)
// 'ddddddd'
pub struct RequestOustAllianceMemberPledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_request_oust_alliance_member_pledge(
    payload: &[u8],
) -> std::result::Result<RequestOustAllianceMemberPledge, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestOustAllianceMemberPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// request 0x86, handler 0x47d990 (RequestWithdrawAlliance)
// 'dddddd'
pub struct RequestWithdrawAlliance {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_request_withdraw_alliance(
    payload: &[u8],
) -> std::result::Result<RequestWithdrawAlliance, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestWithdrawAlliance {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// request 0x87, handler 0x47dd20 (RequestCreatePet)
// 'ddddddffd'
pub struct RequestCreatePet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: f64,
    pub field_8: f64,
    pub field_9: i32,
}

pub fn read_request_create_pet(
    payload: &[u8],
) -> std::result::Result<RequestCreatePet, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestCreatePet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_f()?,
        field_8: r.read_f()?,
        field_9: r.read_d()?,
    })
}

// request 0x88, handler 0x47e360 (RequestDeletePet)
// 'dddd'
pub struct RequestDeletePet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_delete_pet(
    payload: &[u8],
) -> std::result::Result<RequestDeletePet, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDeletePet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x89, handler 0x47e8a0 (RequestEvolvePet)
// 'dddddddffddddd'
pub struct RequestEvolvePet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: f64,
    pub field_9: f64,
    pub field_10: i32,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
}

pub fn read_request_evolve_pet(
    payload: &[u8],
) -> std::result::Result<RequestEvolvePet, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestEvolvePet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_f()?,
        field_9: r.read_f()?,
        field_10: r.read_d()?,
        field_11: r.read_d()?,
        field_12: r.read_d()?,
        field_13: r.read_d()?,
        field_14: r.read_d()?,
    })
}

// request 0x8a, handler 0x492a10 (RequestWithdrawPet)
// 'dddd'
pub struct RequestWithdrawPet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_withdraw_pet(
    payload: &[u8],
) -> std::result::Result<RequestWithdrawPet, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestWithdrawPet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x8b, handler 0x4931a0 (RequestLoadPetItems)
// 'ddd'
pub struct RequestLoadPetItems {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_load_pet_items(
    payload: &[u8],
) -> std::result::Result<RequestLoadPetItems, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadPetItems {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x8c, handler 0x47f240 (RequestDepositPet)
// 'dddd'
pub struct RequestDepositPet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_deposit_pet(
    payload: &[u8],
) -> std::result::Result<RequestDepositPet, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDepositPet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x8d, handler 0x47f8a0 (RequestSavePet)
// 'd' + 'ddddffdddd' + 'dd' + 'dd'
pub struct RequestSavePetStage1 {
    pub field_1: i32,
}

pub struct RequestSavePetStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: f64,
    pub field_6: f64,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: i32,
}

pub struct RequestSavePetStage3 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct RequestSavePetStage4 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_save_pet(
    payload: &[u8],
) -> std::result::Result<RequestSavePetStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSavePetStage1 {
        field_1: r.read_d()?,
    })
}

// request 0x8e, handler 0x47ff60 (RequestChangePetName)
// 'ddSd'
pub struct RequestChangePetName {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
    pub field_4: i32,
}

pub fn read_request_change_pet_name(
    payload: &[u8],
) -> std::result::Result<RequestChangePetName, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestChangePetName {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
        field_4: r.read_d()?,
    })
}

// request 0x8f, handler 0x480360 (RequestDismissPet)
// 'dd'
pub struct RequestDismissPet {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_dismiss_pet(
    payload: &[u8],
) -> std::result::Result<RequestDismissPet, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDismissPet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x90, handler 0x493430 (RequestPetGetItem)
// 'ddd'
pub struct RequestPetGetItem {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_pet_get_item(
    payload: &[u8],
) -> std::result::Result<RequestPetGetItem, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPetGetItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x91, handler 0x493670 (RequestPetDropItem)
// 'dddd'
pub struct RequestPetDropItem {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_pet_drop_item(
    payload: &[u8],
) -> std::result::Result<RequestPetDropItem, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPetDropItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0x92, handler 0x493a30 (RequestGiveItemToPet)
// 'ddddddd'
pub struct RequestGiveItemToPet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_request_give_item_to_pet(
    payload: &[u8],
) -> std::result::Result<RequestGiveItemToPet, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestGiveItemToPet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// request 0x93, handler 0x493f90 (RequestGetItemFromPet)
// 'ddddddd'
pub struct RequestGetItemFromPet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_request_get_item_from_pet(
    payload: &[u8],
) -> std::result::Result<RequestGetItemFromPet, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestGetItemFromPet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// request 0x94, handler 0x4944f0 (RequestPetUseItem)
// 'ddddd'
pub struct RequestPetUseItem {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_pet_use_item(
    payload: &[u8],
) -> std::result::Result<RequestPetUseItem, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPetUseItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0x95, handler 0x480760 (RequestSetAllianceCrest)
// 'ddd'
pub struct RequestSetAllianceCrest {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_set_alliance_crest(
    payload: &[u8],
) -> std::result::Result<RequestSetAllianceCrest, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetAllianceCrest {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x96, handler 0x480880 (RequestGetAllianceCrest)
// 'dd'
pub struct RequestGetAllianceCrest {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_get_alliance_crest(
    payload: &[u8],
) -> std::result::Result<RequestGetAllianceCrest, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestGetAllianceCrest {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0x99, handler 0x465440 (RequestSetAllianceInfo)
// 'ddd'
pub struct RequestSetAllianceInfo {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_set_alliance_info(
    payload: &[u8],
) -> std::result::Result<RequestSetAllianceInfo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetAllianceInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0x9c, handler 0x480d40 (RequestIncreaseUserPKCount)
// 'd'
pub struct RequestIncreaseUserPKCount {
    pub field_1: i32,
}

pub fn read_request_increase_user_p_k_count(
    payload: &[u8],
) -> std::result::Result<RequestIncreaseUserPKCount, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestIncreaseUserPKCount {
        field_1: r.read_d()?,
    })
}

// request 0x9d, handler 0x480ed0 (RequestIncreaseUserDuelCount)
// 'd'
pub struct RequestIncreaseUserDuelCount {
    pub field_1: i32,
}

pub fn read_request_increase_user_duel_count(
    payload: &[u8],
) -> std::result::Result<RequestIncreaseUserDuelCount, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestIncreaseUserDuelCount {
        field_1: r.read_d()?,
    })
}

// request 0x9e, handler 0x481060 (RequestRecipeMakeItem)
// 'd' + 'dd' + 'dd'
pub struct RequestRecipeMakeItemStage1 {
    pub field_1: i32,
}

pub struct RequestRecipeMakeItemStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct RequestRecipeMakeItemStage3 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_recipe_make_item(
    payload: &[u8],
) -> std::result::Result<RequestRecipeMakeItemStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestRecipeMakeItemStage1 {
        field_1: r.read_d()?,
    })
}

// request 0x9f, handler 0x481340 (RequestPickItem)
// 'd' + 'dddddddh' + 'ddd'
pub struct RequestPickItemStage1 {
    pub field_1: i32,
}

pub struct RequestPickItemStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: u16,
}

pub struct RequestPickItemStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_pick_item(
    payload: &[u8],
) -> std::result::Result<RequestPickItemStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPickItemStage1 {
        field_1: r.read_d()?,
    })
}

// request 0xa0, handler 0x4958e0 (RequestPackageLoadTargetList)
// 'dd'
pub struct RequestPackageLoadTargetList {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_package_load_target_list(
    payload: &[u8],
) -> std::result::Result<RequestPackageLoadTargetList, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPackageLoadTargetList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0xa1, handler 0x481720 (RequestPackageSendToTarget)
// 'ddd'
pub struct RequestPackageSendToTarget {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_package_send_to_target(
    payload: &[u8],
) -> std::result::Result<RequestPackageSendToTarget, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPackageSendToTarget {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xa2, handler 0x481c50 (RequestAddBlockList)
// 'ddSd'
pub struct RequestAddBlockList {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
    pub field_4: i32,
}

pub fn read_request_add_block_list(
    payload: &[u8],
) -> std::result::Result<RequestAddBlockList, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestAddBlockList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
        field_4: r.read_d()?,
    })
}

// request 0xa3, handler 0x481f00 (RequestDeleteBlockList)
// 'ddS'
pub struct RequestDeleteBlockList {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
}

pub fn read_request_delete_block_list(
    payload: &[u8],
) -> std::result::Result<RequestDeleteBlockList, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDeleteBlockList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
    })
}

// request 0xa4, handler 0x4821c0 (RequestLoadWarehouseItemsEx)
// 'ddddd'
pub struct RequestLoadWarehouseItemsEx {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_load_warehouse_items_ex(
    payload: &[u8],
) -> std::result::Result<RequestLoadWarehouseItemsEx, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadWarehouseItemsEx {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0xa5, handler 0x482610 (RequestWithdrawWarehouseItemsEx)
// 'dddddd' + 'd'
pub struct RequestWithdrawWarehouseItemsExStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct RequestWithdrawWarehouseItemsExStage2 {
    pub field_1: i32,
}

pub fn read_request_withdraw_warehouse_items_ex(
    payload: &[u8],
) -> std::result::Result<RequestWithdrawWarehouseItemsExStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestWithdrawWarehouseItemsExStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// request 0xa6, handler 0x483250 (RequestDepositWarehouseItemsEx)
// 'dddd'
pub struct RequestDepositWarehouseItemsEx {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_deposit_warehouse_items_ex(
    payload: &[u8],
) -> std::result::Result<RequestDepositWarehouseItemsEx, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDepositWarehouseItemsEx {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xa7, handler 0x483b80 (RequestSetNextCastleSiege)
// 'dddd'
pub struct RequestSetNextCastleSiege {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_set_next_castle_siege(
    payload: &[u8],
) -> std::result::Result<RequestSetNextCastleSiege, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetNextCastleSiege {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xa8, handler 0x483d20 (RequestCreateAgitAuction)
// 'dddSdddd'
pub struct RequestCreateAgitAuction {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_request_create_agit_auction(
    payload: &[u8],
) -> std::result::Result<RequestCreateAgitAuction, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestCreateAgitAuction {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_s()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
    })
}

// request 0xa9, handler 0x4842a0 (RequestCreateAgitBid)
// 'ddddddd'
pub struct RequestCreateAgitBid {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_request_create_agit_bid(
    payload: &[u8],
) -> std::result::Result<RequestCreateAgitBid, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestCreateAgitBid {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// request 0xaa, handler 0x4848c0 (RequestSetAgitAuction)
// 'dd'
pub struct RequestSetAgitAuction {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_set_agit_auction(
    payload: &[u8],
) -> std::result::Result<RequestSetAgitAuction, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetAgitAuction {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0xab, handler 0x484f70 (RequestLoadCastleGuard)
// 'd'
pub struct RequestLoadCastleGuard {
    pub field_1: i32,
}

pub fn read_request_load_castle_guard(
    payload: &[u8],
) -> std::result::Result<RequestLoadCastleGuard, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadCastleGuard {
        field_1: r.read_d()?,
    })
}

// request 0xac, handler 0x485220 (RequestLoadAgitBid)
// 'dd'
pub struct RequestLoadAgitBid {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_load_agit_bid(
    payload: &[u8],
) -> std::result::Result<RequestLoadAgitBid, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadAgitBid {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0xad, handler 0x485470 (RequestLoadControlTower)
// 'Sdddd'
pub struct RequestLoadControlTower {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_load_control_tower(
    payload: &[u8],
) -> std::result::Result<RequestLoadControlTower, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadControlTower {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0xae, handler 0x465520 (RequestSaveControlTower)
// 'Sddd'
pub struct RequestSaveControlTower {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_save_control_tower(
    payload: &[u8],
) -> std::result::Result<RequestSaveControlTower, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveControlTower {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xaf, handler 0x4856e0 (RequestSaveMercenary)
// 'dddddddddd'
pub struct RequestSaveMercenary {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: i32,
}

pub fn read_request_save_mercenary(
    payload: &[u8],
) -> std::result::Result<RequestSaveMercenary, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveMercenary {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_d()?,
        field_10: r.read_d()?,
    })
}

// request 0xb0, handler 0x485930 (RequestLoadMercenary)
// 'd'
pub struct RequestLoadMercenary {
    pub field_1: i32,
}

pub fn read_request_load_mercenary(
    payload: &[u8],
) -> std::result::Result<RequestLoadMercenary, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadMercenary {
        field_1: r.read_d()?,
    })
}

// request 0xb1, handler 0x4656b0 (RequestDeleteMercenary)
// 'd'
pub struct RequestDeleteMercenary {
    pub field_1: i32,
}

pub fn read_request_delete_mercenary(
    payload: &[u8],
) -> std::result::Result<RequestDeleteMercenary, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDeleteMercenary {
        field_1: r.read_d()?,
    })
}

// request 0xb2, handler 0x465800 (RequestUpdateMercenary)
// 'ddddddd'
pub struct RequestUpdateMercenary {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_request_update_mercenary(
    payload: &[u8],
) -> std::result::Result<RequestUpdateMercenary, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestUpdateMercenary {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// request 0xb3, handler 0x485bc0 (RequestAgitPledgeAdena)
// 'ddddd'
pub struct RequestAgitPledgeAdena {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_agit_pledge_adena(
    payload: &[u8],
) -> std::result::Result<RequestAgitPledgeAdena, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestAgitPledgeAdena {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0xb4, handler 0x485d70 (RequestCancelAgitAuction)
// 'dddd'
pub struct RequestCancelAgitAuction {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_cancel_agit_auction(
    payload: &[u8],
) -> std::result::Result<RequestCancelAgitAuction, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestCancelAgitAuction {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xb5, handler 0x486110 (RequestAgitCost)
// 'dddd'
pub struct RequestAgitCost {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_agit_cost(
    payload: &[u8],
) -> std::result::Result<RequestAgitCost, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestAgitCost {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xb9, handler 0x465bc0 (RequestDeleteCastleGuard)
// 'd'
pub struct RequestDeleteCastleGuard {
    pub field_1: i32,
}

pub fn read_request_delete_castle_guard(
    payload: &[u8],
) -> std::result::Result<RequestDeleteCastleGuard, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDeleteCastleGuard {
        field_1: r.read_d()?,
    })
}

// request 0xba, handler 0x4864d0 (RequestAgitAutoSell)
// 'ddddd'
pub struct RequestAgitAutoSell {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_agit_auto_sell(
    payload: &[u8],
) -> std::result::Result<RequestAgitAutoSell, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestAgitAutoSell {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0xbb, handler 0x4866e0 (RequestAgitBidCancel)
// 'dddddd'
pub struct RequestAgitBidCancel {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_request_agit_bid_cancel(
    payload: &[u8],
) -> std::result::Result<RequestAgitBidCancel, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestAgitBidCancel {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// request 0xbe, handler 0x499d80 (RequestEndSiege)
// 'dd'
pub struct RequestEndSiege {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_end_siege(
    payload: &[u8],
) -> std::result::Result<RequestEndSiege, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestEndSiege {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0xbf, handler 0x486c40 (RequestPetiSaveMsgForce)
// 'SdS'
pub struct RequestPetiSaveMsgForce {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: String,
}

pub fn read_request_peti_save_msg_force(
    payload: &[u8],
) -> std::result::Result<RequestPetiSaveMsgForce, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestPetiSaveMsgForce {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
    })
}

// request 0xc0, handler 0x465e70 (RequestAdminTool)
// 'd'
pub struct RequestAdminTool {
    pub field_1: i32,
}

pub fn read_request_admin_tool(
    payload: &[u8],
) -> std::result::Result<RequestAdminTool, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestAdminTool {
        field_1: r.read_d()?,
    })
}

// request 0xc2, handler 0x465f40 (RequestSetLastResidenceTaxUpdate)
// 'ddd'
pub struct RequestSetLastResidenceTaxUpdate {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_set_last_residence_tax_update(
    payload: &[u8],
) -> std::result::Result<RequestSetLastResidenceTaxUpdate, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetLastResidenceTaxUpdate {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xc3, handler 0x487300 (RequestMngComment)
// 'dddSdS'
pub struct RequestMngComment {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
    pub field_5: i32,
    pub field_6: String,
}

pub fn read_request_mng_comment(
    payload: &[u8],
) -> std::result::Result<RequestMngComment, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestMngComment {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_s()?,
        field_5: r.read_d()?,
        field_6: r.read_s()?,
    })
}

// request 0xc4, handler 0x4877d0 (RequestLoadPlayTime)
// 'd'
pub struct RequestLoadPlayTime {
    pub field_1: i32,
}

pub fn read_request_load_play_time(
    payload: &[u8],
) -> std::result::Result<RequestLoadPlayTime, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadPlayTime {
        field_1: r.read_d()?,
    })
}

// request 0xc5, handler 0x487a10 (RequestBookMark)
// 'ddd'
pub struct RequestBookMark {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_book_mark(
    payload: &[u8],
) -> std::result::Result<RequestBookMark, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBookMark {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xc6, handler 0x488080 (RequestSavePledgePower)
// 'ddb'
pub struct RequestSavePledgePower {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn read_request_save_pledge_power(
    payload: &[u8],
) -> std::result::Result<RequestSavePledgePower, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSavePledgePower {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_b(0)?.to_vec(),
    })
}

// request 0xc7, handler 0x488220 (RequestLoadTeamBattleAgit)
// 'd'
pub struct RequestLoadTeamBattleAgit {
    pub field_1: i32,
}

pub fn read_request_load_team_battle_agit(
    payload: &[u8],
) -> std::result::Result<RequestLoadTeamBattleAgit, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadTeamBattleAgit {
        field_1: r.read_d()?,
    })
}

// request 0xc8, handler 0x4885a0 (RequestNewTeamBattleAgitPledge)
// 'ddddddd'
pub struct RequestNewTeamBattleAgitPledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_request_new_team_battle_agit_pledge(
    payload: &[u8],
) -> std::result::Result<RequestNewTeamBattleAgitPledge, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestNewTeamBattleAgitPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// request 0xc9, handler 0x488760 (RequestNewTeamBattleAgitMember)
// 'ddddd'
pub struct RequestNewTeamBattleAgitMember {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_new_team_battle_agit_member(
    payload: &[u8],
) -> std::result::Result<RequestNewTeamBattleAgitMember, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestNewTeamBattleAgitMember {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0xca, handler 0x488900 (RequestTeamBattleAgitStatus)
// 'dddd'
pub struct RequestTeamBattleAgitStatus {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_team_battle_agit_status(
    payload: &[u8],
) -> std::result::Result<RequestTeamBattleAgitStatus, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestTeamBattleAgitStatus {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xcb, handler 0x488b10 (RequestChangeTimeLimit)
// 'Sddd'
pub struct RequestChangeTimeLimit {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_change_time_limit(
    payload: &[u8],
) -> std::result::Result<RequestChangeTimeLimit, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestChangeTimeLimit {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xcc, handler 0x488de0 (RequestSaveUsedTime)
// 'Sddb'
pub struct RequestSaveUsedTime {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn read_request_save_used_time(
    payload: &[u8],
) -> std::result::Result<RequestSaveUsedTime, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveUsedTime {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_b(0)?.to_vec(),
    })
}

// request 0xcd, handler 0x488f90 (RequestUnregisterTeamBattleAgitPledge)
// 'ddd'
pub struct RequestUnregisterTeamBattleAgitPledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_unregister_team_battle_agit_pledge(
    payload: &[u8],
) -> std::result::Result<RequestUnregisterTeamBattleAgitPledge, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestUnregisterTeamBattleAgitPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xce, handler 0x489120 (RequestUnregisterTeamBattleAgitMember)
// 'dddd'
pub struct RequestUnregisterTeamBattleAgitMember {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_unregister_team_battle_agit_member(
    payload: &[u8],
) -> std::result::Result<RequestUnregisterTeamBattleAgitMember, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestUnregisterTeamBattleAgitMember {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xcf, handler 0x4892b0 (RequestMonrace)
// 'd'
pub struct RequestMonrace {
    pub field_1: i32,
}

pub fn read_request_monrace(payload: &[u8]) -> std::result::Result<RequestMonrace, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestMonrace {
        field_1: r.read_d()?,
    })
}

// request 0xd0, handler 0x48a670 (RequestLoadSiegeAgit)
// 'dd'
pub struct RequestLoadSiegeAgit {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_load_siege_agit(
    payload: &[u8],
) -> std::result::Result<RequestLoadSiegeAgit, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadSiegeAgit {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0xd1, handler 0x48a890 (RequestRegisterSiegeAgitPledge)
// 'dddd'
pub struct RequestRegisterSiegeAgitPledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_register_siege_agit_pledge(
    payload: &[u8],
) -> std::result::Result<RequestRegisterSiegeAgitPledge, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestRegisterSiegeAgitPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xd2, handler 0x48aa30 (RequestUnregisterSiegeAgitPledge)
// 'ddd'
pub struct RequestUnregisterSiegeAgitPledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_unregister_siege_agit_pledge(
    payload: &[u8],
) -> std::result::Result<RequestUnregisterSiegeAgitPledge, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestUnregisterSiegeAgitPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xd3, handler 0x48abc0 (RequstSetTeamBattleStatus)
// 'ddd'
pub struct RequstSetTeamBattleStatus {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_requst_set_team_battle_status(
    payload: &[u8],
) -> std::result::Result<RequstSetTeamBattleStatus, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequstSetTeamBattleStatus {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xd4, handler 0x48ad20 (RequestSetTeamBattleWinner)
// 'ddddd'
pub struct RequestSetTeamBattleWinner {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_set_team_battle_winner(
    payload: &[u8],
) -> std::result::Result<RequestSetTeamBattleWinner, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetTeamBattleWinner {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0xd5, handler 0x48aea0 (RequestUseRecipeItem)
// 'd' + 'dd' + 'dd'
pub struct RequestUseRecipeItemStage1 {
    pub field_1: i32,
}

pub struct RequestUseRecipeItemStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct RequestUseRecipeItemStage3 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_use_recipe_item(
    payload: &[u8],
) -> std::result::Result<RequestUseRecipeItemStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestUseRecipeItemStage1 {
        field_1: r.read_d()?,
    })
}

// request 0xd6, handler 0x48b120 (RequestSaveRecipeBookInfo)
// 'ddd'
pub struct RequestSaveRecipeBookInfo {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_save_recipe_book_info(
    payload: &[u8],
) -> std::result::Result<RequestSaveRecipeBookInfo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveRecipeBookInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xd7, handler 0x48b290 (RequestDeleteRecipeBookInfo)
// 'ddd'
pub struct RequestDeleteRecipeBookInfo {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_delete_recipe_book_info(
    payload: &[u8],
) -> std::result::Result<RequestDeleteRecipeBookInfo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDeleteRecipeBookInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xd8, handler 0x48b400 (RequestLoadRecipeBookInfo)
// 'dd'
pub struct RequestLoadRecipeBookInfo {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_load_recipe_book_info(
    payload: &[u8],
) -> std::result::Result<RequestLoadRecipeBookInfo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadRecipeBookInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0xd9, handler 0x48b590 (RequestRecipeShopMakeItem)
// 'dddddd'
pub struct RequestRecipeShopMakeItem {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_request_recipe_shop_make_item(
    payload: &[u8],
) -> std::result::Result<RequestRecipeShopMakeItem, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestRecipeShopMakeItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// request 0xda, handler 0x48bae0 (RequestUpdateSociality)
// 'dddb'
pub struct RequestUpdateSociality {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn read_request_update_sociality(
    payload: &[u8],
) -> std::result::Result<RequestUpdateSociality, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestUpdateSociality {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_b(0)?.to_vec(),
    })
}

// request 0xdb, handler 0x466180 (RequestSetTeamBattleNpcType)
// 'ddd'
pub struct RequestSetTeamBattleNpcType {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_set_team_battle_npc_type(
    payload: &[u8],
) -> std::result::Result<RequestSetTeamBattleNpcType, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSetTeamBattleNpcType {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xdc, handler 0x464270 (RequestResetSiegeAgitPledge)
// 'dd' + 'dd'
pub struct RequestResetSiegeAgitPledgeStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct RequestResetSiegeAgitPledgeStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_reset_siege_agit_pledge(
    payload: &[u8],
) -> std::result::Result<RequestResetSiegeAgitPledgeStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestResetSiegeAgitPledgeStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0xdd, handler 0x464420 (RequestResetTeamBattleAgitPledge)
// 'dd' + 'dddd' + 'd' + 'ddd'
pub struct RequestResetTeamBattleAgitPledgeStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct RequestResetTeamBattleAgitPledgeStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct RequestResetTeamBattleAgitPledgeStage3 {
    pub field_1: i32,
}

pub struct RequestResetTeamBattleAgitPledgeStage4 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_reset_team_battle_agit_pledge(
    payload: &[u8],
) -> std::result::Result<RequestResetTeamBattleAgitPledgeStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestResetTeamBattleAgitPledgeStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0xde, handler 0x48bc50 (RequestEquipHenna)
// 'ddd'
pub struct RequestEquipHenna {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_equip_henna(
    payload: &[u8],
) -> std::result::Result<RequestEquipHenna, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestEquipHenna {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xdf, handler 0x48be70 (RequestUnequipHenna)
// 'ddd'
pub struct RequestUnequipHenna {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_unequip_henna(
    payload: &[u8],
) -> std::result::Result<RequestUnequipHenna, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestUnequipHenna {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xe0, handler 0x496620 (RequestManageMacro)
// 'ddd' + 'd' + 'dSSScc' + 'ccdcS'
pub struct RequestManageMacroStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct RequestManageMacroStage2 {
    pub field_1: i32,
}

pub struct RequestManageMacroStage3 {
    pub field_1: i32,
    pub field_2: String,
    pub field_3: String,
    pub field_4: String,
    pub field_5: u8,
    pub field_6: u8,
}

pub struct RequestManageMacroStage4 {
    pub field_1: u8,
    pub field_2: u8,
    pub field_3: i32,
    pub field_4: u8,
    pub field_5: String,
}

pub fn read_request_manage_macro(
    payload: &[u8],
) -> std::result::Result<RequestManageMacroStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestManageMacroStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xe1, handler 0x48c090 (RequestManageMemo)
// 'dddd'
pub struct RequestManageMemo {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_manage_memo(
    payload: &[u8],
) -> std::result::Result<RequestManageMemo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestManageMemo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xe2, handler 0x48cc20 (RequestManPledgeBBS)
// 'ddd'
pub struct RequestManPledgeBBS {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_man_pledge_b_b_s(
    payload: &[u8],
) -> std::result::Result<RequestManPledgeBBS, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestManPledgeBBS {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xe3, handler 0x48cd80 (RequestManorBuySeed)
// 'dddddd'
pub struct RequestManorBuySeed {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_request_manor_buy_seed(
    payload: &[u8],
) -> std::result::Result<RequestManorBuySeed, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestManorBuySeed {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// request 0xe4, handler 0x48d340 (RequestManorSellCrop)
// 'ddddd'
pub struct RequestManorSellCrop {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_manor_sell_crop(
    payload: &[u8],
) -> std::result::Result<RequestManorSellCrop, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestManorSellCrop {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// request 0xe5, handler 0x48d8b0 (RequestManorMoveCrop)
// 'dddd'
pub struct RequestManorMoveCrop {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_request_manor_move_crop(
    payload: &[u8],
) -> std::result::Result<RequestManorMoveCrop, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestManorMoveCrop {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xe6, handler 0x48dae0 (RequestSaveManorNextSeed)
// 'dd'
pub struct RequestSaveManorNextSeed {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_save_manor_next_seed(
    payload: &[u8],
) -> std::result::Result<RequestSaveManorNextSeed, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveManorNextSeed {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0xe7, handler 0x48dd20 (RequestSaveManorNowSeed)
// 'dd'
pub struct RequestSaveManorNowSeed {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_save_manor_now_seed(
    payload: &[u8],
) -> std::result::Result<RequestSaveManorNowSeed, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveManorNowSeed {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0xe8, handler 0x48df60 (RequestSaveManorInfo)
// 'dd'
pub struct RequestSaveManorInfo {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_request_save_manor_info(
    payload: &[u8],
) -> std::result::Result<RequestSaveManorInfo, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveManorInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// request 0xe9, handler 0x48e1a0 (RequestLoadAllManor)
// 'd' + 'd'
pub struct RequestLoadAllManorStage1 {
    pub field_1: i32,
}

pub struct RequestLoadAllManorStage2 {
    pub field_1: i32,
}

pub fn read_request_load_all_manor(
    payload: &[u8],
) -> std::result::Result<RequestLoadAllManorStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadAllManorStage1 {
        field_1: r.read_d()?,
    })
}

// request 0xea, handler 0x48e2f0 (RequestLoadEventPoint)
// 'd' + 'd'
pub struct RequestLoadEventPointStage1 {
    pub field_1: i32,
}

pub struct RequestLoadEventPointStage2 {
    pub field_1: i32,
}

pub fn read_request_load_event_point(
    payload: &[u8],
) -> std::result::Result<RequestLoadEventPointStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadEventPointStage1 {
        field_1: r.read_d()?,
    })
}

// request 0xeb, handler 0x4662e0 (RequestSaveEventPoint)
// 'd' + 'df'
pub struct RequestSaveEventPointStage1 {
    pub field_1: i32,
}

pub struct RequestSaveEventPointStage2 {
    pub field_1: i32,
    pub field_2: f64,
}

pub fn read_request_save_event_point(
    payload: &[u8],
) -> std::result::Result<RequestSaveEventPointStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveEventPointStage1 {
        field_1: r.read_d()?,
    })
}

// request 0xec, handler 0x48e510 (RequestBBSClanAction)
// 'dddd' + 'dddSd' + 'ddSS' + 'ddSdd'
pub struct RequestBBSClanActionStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct RequestBBSClanActionStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
    pub field_5: i32,
}

pub struct RequestBBSClanActionStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
    pub field_4: String,
}

pub struct RequestBBSClanActionStage4 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_request_b_b_s_clan_action(
    payload: &[u8],
) -> std::result::Result<RequestBBSClanActionStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestBBSClanActionStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// request 0xed, handler 0x474be0 (RequestModAllianceName)
// 'dS'
pub struct RequestModAllianceName {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_request_mod_alliance_name(
    payload: &[u8],
) -> std::result::Result<RequestModAllianceName, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestModAllianceName {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
    })
}

// request 0xee, handler 0x48eab0 (RequestManLoginMsg)
// 'ddd' + 'dSdddd' + 'd'
pub struct RequestManLoginMsgStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct RequestManLoginMsgStage2 {
    pub field_1: i32,
    pub field_2: String,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct RequestManLoginMsgStage3 {
    pub field_1: i32,
}

pub fn read_request_man_login_msg(
    payload: &[u8],
) -> std::result::Result<RequestManLoginMsgStage1, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestManLoginMsgStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xef, handler 0x48eff0 (RequestCreateSubJob)
// 'ddddddddffdddddd'
pub struct RequestCreateSubJob {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: f64,
    pub field_10: f64,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: i32,
    pub field_16: i32,
}

pub fn read_request_create_sub_job(
    payload: &[u8],
) -> std::result::Result<RequestCreateSubJob, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestCreateSubJob {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_f()?,
        field_10: r.read_f()?,
        field_11: r.read_d()?,
        field_12: r.read_d()?,
        field_13: r.read_d()?,
        field_14: r.read_d()?,
        field_15: r.read_d()?,
        field_16: r.read_d()?,
    })
}

// request 0xf0, handler 0x48f840 (RequestDeleteSubJob)
// 'ddd'
pub struct RequestDeleteSubJob {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_delete_sub_job(
    payload: &[u8],
) -> std::result::Result<RequestDeleteSubJob, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDeleteSubJob {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xf1, handler 0x48fc80 (RequestChangeSubJob)
// 'dddddddffdddddd'
pub struct RequestChangeSubJob {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: f64,
    pub field_9: f64,
    pub field_10: i32,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: i32,
}

pub fn read_request_change_sub_job(
    payload: &[u8],
) -> std::result::Result<RequestChangeSubJob, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestChangeSubJob {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_f()?,
        field_9: r.read_f()?,
        field_10: r.read_d()?,
        field_11: r.read_d()?,
        field_12: r.read_d()?,
        field_13: r.read_d()?,
        field_14: r.read_d()?,
        field_15: r.read_d()?,
    })
}

// request 0xf2, handler 0x490230 (RequestLoadSubJob)
// 'ddddddd'
pub struct RequestLoadSubJob {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_request_load_sub_job(
    payload: &[u8],
) -> std::result::Result<RequestLoadSubJob, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestLoadSubJob {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// request 0xf4, handler 0x490420 (RequestSaveCharacterForSubJob)
// 'dddffffffdddddd'
pub struct RequestSaveCharacterForSubJob {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: f64,
    pub field_5: f64,
    pub field_6: f64,
    pub field_7: f64,
    pub field_8: f64,
    pub field_9: f64,
    pub field_10: i32,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: i32,
}

pub fn read_request_save_character_for_sub_job(
    payload: &[u8],
) -> std::result::Result<RequestSaveCharacterForSubJob, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveCharacterForSubJob {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_f()?,
        field_5: r.read_f()?,
        field_6: r.read_f()?,
        field_7: r.read_f()?,
        field_8: r.read_f()?,
        field_9: r.read_f()?,
        field_10: r.read_d()?,
        field_11: r.read_d()?,
        field_12: r.read_d()?,
        field_13: r.read_d()?,
        field_14: r.read_d()?,
        field_15: r.read_d()?,
    })
}

// request 0xf5, handler 0x490770 (RequestReloadSkill)
// 'ddd'
pub struct RequestReloadSkill {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_reload_skill(
    payload: &[u8],
) -> std::result::Result<RequestReloadSkill, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestReloadSkill {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xf6, handler 0x490910 (RequestSaveAcquiredSkills)
// 'ddd'
pub struct RequestSaveAcquiredSkills {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_request_save_acquired_skills(
    payload: &[u8],
) -> std::result::Result<RequestSaveAcquiredSkills, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSaveAcquiredSkills {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// request 0xf7, handler 0x4666a0 (RequestExPacket)
// 'h'
pub struct RequestExPacket {
    pub field_1: u16,
}

pub fn read_request_ex_packet(
    payload: &[u8],
) -> std::result::Result<RequestExPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestExPacket {
        field_1: r.read_h()?,
    })
}

// request 0xf8, handler 0x466790 (RequestDxPacket)
// 'h'
pub struct RequestDxPacket {
    pub field_1: u16,
}

pub fn read_request_dx_packet(
    payload: &[u8],
) -> std::result::Result<RequestDxPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestDxPacket {
        field_1: r.read_h()?,
    })
}

// request 0xf9, handler 0x466880 (RequestQueryPacket)
// 'h'
pub struct RequestQueryPacket {
    pub field_1: u16,
}

pub fn read_request_query_packet(
    payload: &[u8],
) -> std::result::Result<RequestQueryPacket, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestQueryPacket {
        field_1: r.read_h()?,
    })
}

// request 0xfa, handler 0x4664f0 (RequestSavePunishmentHistory)
// 'ddSS'
pub struct RequestSavePunishmentHistory {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
    pub field_4: String,
}

pub fn read_request_save_punishment_history(
    payload: &[u8],
) -> std::result::Result<RequestSavePunishmentHistory, GeneratedError> {
    let mut r = Reader::new(payload.get(1..).unwrap_or_default());
    Ok(RequestSavePunishmentHistory {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
        field_4: r.read_s()?,
    })
}
