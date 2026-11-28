#![allow(dead_code)]
#![allow(clippy::too_many_arguments)]

use super::error::GeneratedError;
use crate::wire::Reader;

// opcode 0x00, handler 0x5459d0 (CacheVersionPacket)
// 'd'@0x545a78
pub struct CacheVersionPacket {
    pub field_1: i32,
}

pub fn read_cache_version_packet(
    body: &[u8],
) -> std::result::Result<CacheVersionPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x00 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(CacheVersionPacket {
        field_1: r.read_d()?,
    })
}

// opcode 0x01, handler 0x573ef0 (LoadCharacterPacket)
// 'dddbd'@0x574141 + 'SdSddddddddddffddddddddddddddddddddddddddddddddddddddddddddddddffdddc'@0x574b48
pub struct LoadCharacterPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
    pub field_5: i32,
}

pub struct LoadCharacterPacketStage2 {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: String,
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
    pub field_14: f64,
    pub field_15: f64,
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
    pub field_48: i32,
    pub field_49: i32,
    pub field_50: i32,
    pub field_51: i32,
    pub field_52: i32,
    pub field_53: i32,
    pub field_54: i32,
    pub field_55: i32,
    pub field_56: i32,
    pub field_57: i32,
    pub field_58: i32,
    pub field_59: i32,
    pub field_60: i32,
    pub field_61: i32,
    pub field_62: i32,
    pub field_63: i32,
    pub field_64: f64,
    pub field_65: f64,
    pub field_66: i32,
    pub field_67: i32,
    pub field_68: i32,
    pub field_69: u8,
}

pub fn read_load_character_packet(
    body: &[u8],
) -> std::result::Result<LoadCharacterPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x01 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(LoadCharacterPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_b(0)?.to_vec(),
        field_5: r.read_d()?,
    })
}

// opcode 0x02, handler 0x5718d0 (LoadItemsPacket)
// 'dd'@0x571996 + 'dddddddd'@0x571cc6
pub struct LoadItemsPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct LoadItemsPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_load_items_packet(
    body: &[u8],
) -> std::result::Result<LoadItemsPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x02 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(LoadItemsPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x03, handler 0x574e50 (CreateCharacterSuccessPacket)
// 'ddd'@0x574f13
pub struct CreateCharacterSuccessPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_create_character_success_packet(
    body: &[u8],
) -> std::result::Result<CreateCharacterSuccessPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x03 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(CreateCharacterSuccessPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x04, handler 0x575100 (CreateCharacterFailurePacket)
// 'dd'@0x5751b5
pub struct CreateCharacterFailurePacket {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_create_character_failure_packet(
    body: &[u8],
) -> std::result::Result<CreateCharacterFailurePacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x04 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(CreateCharacterFailurePacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x05, handler 0x575950 (CreateInitItemsPacket)
// 'd'@0x5759fe
pub struct CreateInitItemsPacket {
    pub field_1: i32,
}

pub fn read_create_init_items_packet(
    body: &[u8],
) -> std::result::Result<CreateInitItemsPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x05 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(CreateInitItemsPacket {
        field_1: r.read_d()?,
    })
}

// opcode 0x06, handler 0x575390 (DeleteCharacterSuccessPacket)
// 'd'@0x57543e
pub struct DeleteCharacterSuccessPacket {
    pub field_1: i32,
}

pub fn read_delete_character_success_packet(
    body: &[u8],
) -> std::result::Result<DeleteCharacterSuccessPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x06 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(DeleteCharacterSuccessPacket {
        field_1: r.read_d()?,
    })
}

// opcode 0x07, handler 0x575670 (DeleteCharacterFailurePacket)
// 'dd'@0x575725
pub struct DeleteCharacterFailurePacket {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_delete_character_failure_packet(
    body: &[u8],
) -> std::result::Result<DeleteCharacterFailurePacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x07 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(DeleteCharacterFailurePacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x08, handler 0x54e540 (CreateItemPacket)
// 'ddd'@0x54e609
pub struct CreateItemPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_create_item_packet(
    body: &[u8],
) -> std::result::Result<CreateItemPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x08 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(CreateItemPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x0b, handler 0x590700 (ReplyCreatePledge)
// 'ddS'@0x590807
pub struct ReplyCreatePledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
}

pub fn read_reply_create_pledge(
    body: &[u8],
) -> std::result::Result<ReplyCreatePledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x0b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyCreatePledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
    })
}

// opcode 0x0c, handler 0x54e930 (LoadWarehouseItemsPacket)
// 'dddddd'@0x54ea78 + 'dddddddd'@0x54ee0c
pub struct LoadWarehouseItemsPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct LoadWarehouseItemsPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_load_warehouse_items_packet(
    body: &[u8],
) -> std::result::Result<LoadWarehouseItemsPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x0c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(LoadWarehouseItemsPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x0d, handler 0x54fb70 (WithdrawWarehouseItemsPacket)
// 'dd'@0x54fc34 + 'dddddddd'@0x54ffc3
pub struct WithdrawWarehouseItemsPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct WithdrawWarehouseItemsPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_withdraw_warehouse_items_packet(
    body: &[u8],
) -> std::result::Result<WithdrawWarehouseItemsPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x0d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(WithdrawWarehouseItemsPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x0e, handler 0x551be0 (ShortCutInfoPacket)
// 'dd'@0x551c9a + 'dddd'@0x551e38
pub struct ShortCutInfoPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ShortCutInfoPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_short_cut_info_packet(
    body: &[u8],
) -> std::result::Result<ShortCutInfoPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x0e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ShortCutInfoPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x0f, handler 0x54f130 (DepositWarehouseItemsPacket)
// 'dd'@0x54f1f5 + 'dd'@0x54f554 + 'dd'@0x54f676
pub struct DepositWarehouseItemsPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct DepositWarehouseItemsPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct DepositWarehouseItemsPacketStage3 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_deposit_warehouse_items_packet(
    body: &[u8],
) -> std::result::Result<DepositWarehouseItemsPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x0f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(DepositWarehouseItemsPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x10, handler 0x5504b0 (SellItemsPacket)
// 'ddddd'@0x550597 + 'dd'@0x5508e4
pub struct SellItemsPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub struct SellItemsPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_sell_items_packet(
    body: &[u8],
) -> std::result::Result<SellItemsPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x10 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(SellItemsPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x11, handler 0x550f50 (BuyItemsPacket)
// 'dddddd'@0x551049 + 'ddddddddd'@0x55136f
pub struct BuyItemsPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct BuyItemsPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
}

pub fn read_buy_items_packet(
    body: &[u8],
) -> std::result::Result<BuyItemsPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x11 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BuyItemsPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x13, handler 0x584a10 (DropItemPacket)
// 'dddd'@0x584af7 + 'ddddddh'@0x584ca4 + 'dddh'@0x584cde
pub struct DropItemPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct DropItemPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: u16,
}

pub struct DropItemPacketStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: u16,
}

pub fn read_drop_item_packet(
    body: &[u8],
) -> std::result::Result<DropItemPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x13 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(DropItemPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x14, handler 0x551fd0 (UseItemPacket)
// 'ddd'@0x5520af
pub struct UseItemPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_use_item_packet(body: &[u8]) -> std::result::Result<UseItemPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x14 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(UseItemPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x15, handler 0x5914e0 (ReplyLoadPledge)
// 'SddSd'@0x5915f9 + 'dSdddd'@0x5916d9 + 'dSdddd'@0x591c39 + 'ddddddddddddddddddd'@0x591db0
pub struct ReplyLoadPledgeStage1 {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
    pub field_5: i32,
}

pub struct ReplyLoadPledgeStage2 {
    pub field_1: i32,
    pub field_2: String,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyLoadPledgeStage3 {
    pub field_1: i32,
    pub field_2: String,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyLoadPledgeStage4 {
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
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: i32,
    pub field_16: i32,
    pub field_17: i32,
    pub field_18: i32,
    pub field_19: i32,
}

pub fn read_reply_load_pledge(
    body: &[u8],
) -> std::result::Result<ReplyLoadPledgeStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x15 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadPledgeStage1 {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_s()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x17, handler 0x552590 (LoadQuestPacket)
// 'd'@0x552647 + 'dddd'@0x55288b
pub struct LoadQuestPacketStage1 {
    pub field_1: i32,
}

pub struct LoadQuestPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_load_quest_packet(
    body: &[u8],
) -> std::result::Result<LoadQuestPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x17 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(LoadQuestPacketStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0x18, handler 0x589540 (ReplyLoadCastlePacket)
// 'ddddddSdddddd'@0x589700 + 'ddd'@0x589857
pub struct ReplyLoadCastlePacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: String,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: i32,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
}

pub struct ReplyLoadCastlePacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_load_castle_packet(
    body: &[u8],
) -> std::result::Result<ReplyLoadCastlePacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x18 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadCastlePacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_s()?,
        field_8: r.read_d()?,
        field_9: r.read_d()?,
        field_10: r.read_d()?,
        field_11: r.read_d()?,
        field_12: r.read_d()?,
        field_13: r.read_d()?,
    })
}

// opcode 0x19, handler 0x585960 (ReplyLoadAgitPacket)
// 'ddddddddddddddddSddddddddd'@0x585c0a + 'dddd'@0x585db4
pub struct ReplyLoadAgitPacketStage1 {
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
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: i32,
    pub field_16: i32,
    pub field_17: String,
    pub field_18: i32,
    pub field_19: i32,
    pub field_20: i32,
    pub field_21: i32,
    pub field_22: i32,
    pub field_23: i32,
    pub field_24: i32,
    pub field_25: i32,
    pub field_26: i32,
}

pub struct ReplyLoadAgitPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_load_agit_packet(
    body: &[u8],
) -> std::result::Result<ReplyLoadAgitPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x19 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadAgitPacketStage1 {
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
        field_12: r.read_d()?,
        field_13: r.read_d()?,
        field_14: r.read_d()?,
        field_15: r.read_d()?,
        field_16: r.read_d()?,
        field_17: r.read_s()?,
        field_18: r.read_d()?,
        field_19: r.read_d()?,
        field_20: r.read_d()?,
        field_21: r.read_d()?,
        field_22: r.read_d()?,
        field_23: r.read_d()?,
        field_24: r.read_d()?,
        field_25: r.read_d()?,
        field_26: r.read_d()?,
    })
}

// opcode 0x1a, handler 0x552ad0 (ManipulateItemPacket)
// 'ddd'@0x552bb2 + 'dddddddddd'@0x552f6c + 'dddddddddd'@0x55320c
pub struct ManipulateItemPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ManipulateItemPacketStage2 {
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

pub struct ManipulateItemPacketStage3 {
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

pub fn read_manipulate_item_packet(
    body: &[u8],
) -> std::result::Result<ManipulateItemPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x1a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ManipulateItemPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x1b, handler 0x554200 (ReplyOustPledgeMemberPacket)
// 'dddS'@0x554308
pub struct ReplyOustPledgeMemberPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
}

pub fn read_reply_oust_pledge_member_packet(
    body: &[u8],
) -> std::result::Result<ReplyOustPledgeMemberPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x1b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyOustPledgeMemberPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_s()?,
    })
}

// opcode 0x1c, handler 0x575c30 (AquiredSkillList)
// 'ddd'@0x575d10 + 'ddd'@0x575e9e + 'ddd'@0x575f2e
pub struct AquiredSkillListStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct AquiredSkillListStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct AquiredSkillListStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_aquired_skill_list(
    body: &[u8],
) -> std::result::Result<AquiredSkillListStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x1c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(AquiredSkillListStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x1e, handler 0x554e70 (DestroyItemPacket)
// 'ddd'@0x554f2e
pub struct DestroyItemPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_destroy_item_packet(
    body: &[u8],
) -> std::result::Result<DestroyItemPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x1e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(DestroyItemPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x1f, handler 0x554630 (ReplyEnchantItem)
// 'ddddd'@0x554718
pub struct ReplyEnchantItem {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_enchant_item(
    body: &[u8],
) -> std::result::Result<ReplyEnchantItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x1f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyEnchantItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x20, handler 0x554a60 (ReplyEnchantItemFail)
// 'dddd'@0x554b37
pub struct ReplyEnchantItemFail {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_enchant_item_fail(
    body: &[u8],
) -> std::result::Result<ReplyEnchantItemFail, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x20 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyEnchantItemFail {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x21, handler 0x5551c0 (InitBoardPacket)
// 'ddd'@0x55527f
pub struct InitBoardPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_init_board_packet(body: &[u8]) -> std::result::Result<InitBoardPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x21 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(InitBoardPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x23, handler 0x5949f0 (ReplyLoadFriendList)
// 'dd'@0x594ab4 + 'dS'@0x594c86
pub struct ReplyLoadFriendListStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyLoadFriendListStage2 {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_reply_load_friend_list(
    body: &[u8],
) -> std::result::Result<ReplyLoadFriendListStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x23 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadFriendListStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x24, handler 0x555440 (ReplyEstablishFriendship)
// 'ddd'@0x55550e
pub struct ReplyEstablishFriendship {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_establish_friendship(
    body: &[u8],
) -> std::result::Result<ReplyEstablishFriendship, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x24 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyEstablishFriendship {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x25, handler 0x555af0 (ReplyBreakFriendship)
// 'ddd'@0x555bb2
pub struct ReplyBreakFriendship {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_break_friendship(
    body: &[u8],
) -> std::result::Result<ReplyBreakFriendship, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x25 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyBreakFriendship {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x26, handler 0x576120 (KickCharPacket)
// 'dd'@0x5761d3
pub struct KickCharPacket {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_kick_char_packet(body: &[u8]) -> std::result::Result<KickCharPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x26 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(KickCharPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x27, handler 0x576360 (UpdateSkillPacket)
// 'dddd'@0x57642d
pub struct UpdateSkillPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_update_skill_packet(
    body: &[u8],
) -> std::result::Result<UpdateSkillPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x27 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(UpdateSkillPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x28, handler 0x576660 (UpdateQuestPacket)
// 'dddd'@0x576738
pub struct UpdateQuestPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_update_quest_packet(
    body: &[u8],
) -> std::result::Result<UpdateQuestPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x28 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(UpdateQuestPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x29, handler 0x576ab0 (UpdateItemPacket)
// 'ddddddddddd'@0x576c1e
pub struct UpdateItemPacket {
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

pub fn read_update_item_packet(
    body: &[u8],
) -> std::result::Result<UpdateItemPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x29 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(UpdateItemPacket {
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

// opcode 0x2a, handler 0x576eb0 (UpdateCharPacket)
// 'ddddddd'@0x576fb1
pub struct UpdateCharPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_update_char_packet(
    body: &[u8],
) -> std::result::Result<UpdateCharPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x2a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(UpdateCharPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// opcode 0x2c, handler 0x577210 (UpdateCharPledgePacket)
// 'dS'@0x5772db
pub struct UpdateCharPledgePacket {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_update_char_pledge_packet(
    body: &[u8],
) -> std::result::Result<UpdateCharPledgePacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x2c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(UpdateCharPledgePacket {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
    })
}

// opcode 0x2d, handler 0x5774e0 (ReplyTrade)
// 'dd'@0x5775e0 + 'd'@0x5777f4 + 'dddddddd'@0x57789c
pub struct ReplyTradeStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyTradeStage2 {
    pub field_1: i32,
}

pub struct ReplyTradeStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_reply_trade(body: &[u8]) -> std::result::Result<ReplyTradeStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x2d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyTradeStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x2e, handler 0x578e20 (FriendRemoveInfo)
// 'dd'@0x578ee2 + 'd'@0x578f1f
pub struct FriendRemoveInfoStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct FriendRemoveInfoStage2 {
    pub field_1: i32,
}

pub fn read_friend_remove_info(
    body: &[u8],
) -> std::result::Result<FriendRemoveInfoStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x2e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(FriendRemoveInfoStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x2f, handler 0x5791e0 (TeleportCharPacket)
// 'ddddd'@0x5792c2
pub struct TeleportCharPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_teleport_char_packet(
    body: &[u8],
) -> std::result::Result<TeleportCharPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x2f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(TeleportCharPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x30, handler 0x579420 (GetPunishPacket)
// 'dd'@0x5794ea + 'ddd'@0x57954e
pub struct GetPunishPacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct GetPunishPacketStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_get_punish_packet(
    body: &[u8],
) -> std::result::Result<GetPunishPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x30 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(GetPunishPacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x31, handler 0x5796a0 (GetLoginAnnouncePacket)
// 'dd'@0x57976e + 'dS'@0x5797f2
pub struct GetLoginAnnouncePacketStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct GetLoginAnnouncePacketStage2 {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_get_login_announce_packet(
    body: &[u8],
) -> std::result::Result<GetLoginAnnouncePacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x31 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(GetLoginAnnouncePacketStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x32, handler 0x589c10 (LoadSelectedCharacterPacket)
// 'd'@0x589ee0 + 'SdSdddddddddddffddddddddddddddddddddddddddddddddddddddddddffSdddddddddbddddddddffd'@0x58a4f0 + 'ddd'@0x58a8ed + 'd'@0x58a904
pub struct LoadSelectedCharacterPacketStage1 {
    pub field_1: i32,
}

pub struct LoadSelectedCharacterPacketStage2 {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: String,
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
    pub field_14: i32,
    pub field_15: f64,
    pub field_16: f64,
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
    pub field_48: i32,
    pub field_49: i32,
    pub field_50: i32,
    pub field_51: i32,
    pub field_52: i32,
    pub field_53: i32,
    pub field_54: i32,
    pub field_55: i32,
    pub field_56: i32,
    pub field_57: i32,
    pub field_58: i32,
    pub field_59: f64,
    pub field_60: f64,
    pub field_61: String,
    pub field_62: i32,
    pub field_63: i32,
    pub field_64: i32,
    pub field_65: i32,
    pub field_66: i32,
    pub field_67: i32,
    pub field_68: i32,
    pub field_69: i32,
    pub field_70: i32,
    pub field_71: Vec<u8>,
    pub field_72: i32,
    pub field_73: i32,
    pub field_74: i32,
    pub field_75: i32,
    pub field_76: i32,
    pub field_77: i32,
    pub field_78: i32,
    pub field_79: i32,
    pub field_80: f64,
    pub field_81: f64,
    pub field_82: i32,
}

pub struct LoadSelectedCharacterPacketStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct LoadSelectedCharacterPacketStage4 {
    pub field_1: i32,
}

pub fn read_load_selected_character_packet(
    body: &[u8],
) -> std::result::Result<LoadSelectedCharacterPacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x32 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(LoadSelectedCharacterPacketStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0x33, handler 0x555de0 (ReplyUpdateUserPledge)
// 'dddd'@0x555eb8
pub struct ReplyUpdateUserPledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_update_user_pledge(
    body: &[u8],
) -> std::result::Result<ReplyUpdateUserPledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x33 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyUpdateUserPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x34, handler 0x556230 (ReplyDeletePledge)
// 'ddd'@0x5562f4
pub struct ReplyDeletePledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_delete_pledge(
    body: &[u8],
) -> std::result::Result<ReplyDeletePledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x34 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDeletePledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x35, handler 0x556660 (ReplySetPledgeCrest)
// 'ddd'@0x55671c
pub struct ReplySetPledgeCrest {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_set_pledge_crest(
    body: &[u8],
) -> std::result::Result<ReplySetPledgeCrest, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x35 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplySetPledgeCrest {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x39, handler 0x556a20 (ReplySetUserNickname)
// 'ddSd'@0x556af9
pub struct ReplySetUserNickname {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
    pub field_4: i32,
}

pub fn read_reply_set_user_nickname(
    body: &[u8],
) -> std::result::Result<ReplySetUserNickname, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x39 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplySetUserNickname {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x3a, handler 0x556e10 (ReplyPledgeExtendedInfo)
// 'dSd'@0x556ee3 + 'ddSddddddd'@0x5570b7
pub struct ReplyPledgeExtendedInfoStage1 {
    pub field_1: i32,
    pub field_2: String,
    pub field_3: i32,
}

pub struct ReplyPledgeExtendedInfoStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: i32,
}

pub fn read_reply_pledge_extended_info(
    body: &[u8],
) -> std::result::Result<ReplyPledgeExtendedInfoStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x3a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyPledgeExtendedInfoStage1 {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x3b, handler 0x58bbe0 (ReplyGetPledgeCrest)
// 'ddd'@0x58bcb2
pub struct ReplyGetPledgeCrest {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_get_pledge_crest(
    body: &[u8],
) -> std::result::Result<ReplyGetPledgeCrest, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x3b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyGetPledgeCrest {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x3d, handler 0x58c000 (ReplyLoadPledgeWar)
// 'd'@0x58c0bd + 'dd'@0x58c0e7
pub struct ReplyLoadPledgeWarStage1 {
    pub field_1: i32,
}

pub struct ReplyLoadPledgeWarStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_load_pledge_war(
    body: &[u8],
) -> std::result::Result<ReplyLoadPledgeWarStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x3d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadPledgeWarStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0x3e, handler 0x590ce0 (ReplyCreatePledge2)
// 'dddS'@0x590df7
pub struct ReplyCreatePledge2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
}

pub fn read_reply_create_pledge_2(
    body: &[u8],
) -> std::result::Result<ReplyCreatePledge2, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x3e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyCreatePledge2 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_s()?,
    })
}

// opcode 0x3f, handler 0x54b490 (ReplyDeletePledgeByTimer)
// 'ddd'@0x54b545
pub struct ReplyDeletePledgeByTimer {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_delete_pledge_by_timer(
    body: &[u8],
) -> std::result::Result<ReplyDeletePledgeByTimer, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x3f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDeletePledgeByTimer {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x40, handler 0x57a4f0 (ReplyResetUserNickname)
// 'd'@0x57a59e
pub struct ReplyResetUserNickname {
    pub field_1: i32,
}

pub fn read_reply_reset_user_nickname(
    body: &[u8],
) -> std::result::Result<ReplyResetUserNickname, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x40 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyResetUserNickname {
        field_1: r.read_d()?,
    })
}

// opcode 0x41, handler 0x5846f0 (ReplyLoadDismissReservedPledge)
// 'd'@0x5847ad + 'dd'@0x5847d7
pub struct ReplyLoadDismissReservedPledgeStage1 {
    pub field_1: i32,
}

pub struct ReplyLoadDismissReservedPledgeStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_load_dismiss_reserved_pledge(
    body: &[u8],
) -> std::result::Result<ReplyLoadDismissReservedPledgeStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x41 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadDismissReservedPledgeStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0x44, handler 0x57a730 (ShowPetitionMsg)
// 'dS'@0x57a7f1
pub struct ShowPetitionMsg {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_show_petition_msg(body: &[u8]) -> std::result::Result<ShowPetitionMsg, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x44 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ShowPetitionMsg {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
    })
}

// opcode 0x45, handler 0x57a930 (ReplyManageBattleCamp)
// 'd'@0x57a9e2 + 'dd'@0x57aa17 + 'd'@0x57aa3f + 'dd'@0x57ab76 + 'd'@0x57ac9c + 'dddddd'@0x57aceb
pub struct ReplyManageBattleCampStage1 {
    pub field_1: i32,
}

pub struct ReplyManageBattleCampStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyManageBattleCampStage3 {
    pub field_1: i32,
}

pub struct ReplyManageBattleCampStage4 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyManageBattleCampStage5 {
    pub field_1: i32,
}

pub struct ReplyManageBattleCampStage6 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_reply_manage_battle_camp(
    body: &[u8],
) -> std::result::Result<ReplyManageBattleCampStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x45 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyManageBattleCampStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0x46, handler 0x57afd0 (ReplyLoadBattleCamp)
// 'd'@0x57b089 + 'dddddddd'@0x57b103
pub struct ReplyLoadBattleCampStage1 {
    pub field_1: i32,
}

pub struct ReplyLoadBattleCampStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_reply_load_battle_camp(
    body: &[u8],
) -> std::result::Result<ReplyLoadBattleCampStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x46 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadBattleCampStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0x47, handler 0x557270 (ReplyPrepareCastleWar)
// 'ddddd'@0x557342
pub struct ReplyPrepareCastleWar {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_prepare_castle_war(
    body: &[u8],
) -> std::result::Result<ReplyPrepareCastleWar, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x47 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyPrepareCastleWar {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x4a, handler 0x557790 (ReplyConfirmCastleDefence)
// 'ddddd'@0x55785c
pub struct ReplyConfirmCastleDefence {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_confirm_castle_defence(
    body: &[u8],
) -> std::result::Result<ReplyConfirmCastleDefence, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x4a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyConfirmCastleDefence {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x4b, handler 0x557b20 (ReplyQueryCastleSiegeForRegister)
// 'dddddd'@0x557c02 + 'ddd'@0x557e1e + 'd'@0x557ede + 'dd'@0x557f07
pub struct ReplyQueryCastleSiegeForRegisterStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyQueryCastleSiegeForRegisterStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ReplyQueryCastleSiegeForRegisterStage3 {
    pub field_1: i32,
}

pub struct ReplyQueryCastleSiegeForRegisterStage4 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_query_castle_siege_for_register(
    body: &[u8],
) -> std::result::Result<ReplyQueryCastleSiegeForRegisterStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x4b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyQueryCastleSiegeForRegisterStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x4c, handler 0x558230 (ReplyQueryCastleSiegeForUnregister)
// 'ddddd'@0x558309 + 'ddd'@0x55851e
pub struct ReplyQueryCastleSiegeForUnregisterStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub struct ReplyQueryCastleSiegeForUnregisterStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_query_castle_siege_for_unregister(
    body: &[u8],
) -> std::result::Result<ReplyQueryCastleSiegeForUnregisterStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x4c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyQueryCastleSiegeForUnregisterStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x4d, handler 0x558850 (ReplyQueryCastleSiegeForInfo)
// 'dddddd'@0x558930 + 'ddd'@0x558b3e
pub struct ReplyQueryCastleSiegeForInfoStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyQueryCastleSiegeForInfoStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_query_castle_siege_for_info(
    body: &[u8],
) -> std::result::Result<ReplyQueryCastleSiegeForInfoStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x4d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyQueryCastleSiegeForInfoStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x4e, handler 0x558df0 (ReplyQueryCastleSiegeForDismiss)
// 'ddddd'@0x558ec2
pub struct ReplyQueryCastleSiegeForDismiss {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_query_castle_siege_for_dismiss(
    body: &[u8],
) -> std::result::Result<ReplyQueryCastleSiegeForDismiss, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x4e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyQueryCastleSiegeForDismiss {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x4f, handler 0x58c4b0 (ReplyDelPledgeCrestPacket)
// 'dd'@0x58c565
pub struct ReplyDelPledgeCrestPacket {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_del_pledge_crest_packet(
    body: &[u8],
) -> std::result::Result<ReplyDelPledgeCrestPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x4f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDelPledgeCrestPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x50, handler 0x592640 (ReplyModPledgeNamePacket)
// 'ddS'@0x59275b
pub struct ReplyModPledgeNamePacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
}

pub fn read_reply_mod_pledge_name_packet(
    body: &[u8],
) -> std::result::Result<ReplyModPledgeNamePacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x50 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyModPledgeNamePacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
    })
}

// opcode 0x51, handler 0x5879d0 (PartyTelBookMarkPacket)
// 'dddddd'@0x587ad5
pub struct PartyTelBookMarkPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_party_tel_book_mark_packet(
    body: &[u8],
) -> std::result::Result<PartyTelBookMarkPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x51 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(PartyTelBookMarkPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x52, handler 0x58c770 (ReplyModPledgeNamePacket)
// 'd'@0x58c82c + 's'@0x58c893
pub struct ReplyModPledgeNamePacketStage1 {
    pub field_1: i32,
}

pub struct ReplyModPledgeNamePacketStage2 {
    pub field_1: String,
}

pub fn read_reply_mod_pledge_name_packet_2(
    body: &[u8],
) -> std::result::Result<ReplyModPledgeNamePacketStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x52 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyModPledgeNamePacketStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0x53, handler 0x559320 (BBSGetBoardList)
// 'ddddd'@0x5593fe
pub struct BBSGetBoardList {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_b_b_s_get_board_list(
    body: &[u8],
) -> std::result::Result<BBSGetBoardList, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x53 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSGetBoardList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x55, handler 0x5595f0 (BBSWriteArticle)
// 'ddddd'@0x5596ce
pub struct BBSWriteArticle {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_b_b_s_write_article(
    body: &[u8],
) -> std::result::Result<BBSWriteArticle, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x55 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSWriteArticle {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x56, handler 0x559890 (BBSReadArticle)
// 'ddddS'@0x559988
pub struct BBSReadArticle {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: String,
}

pub fn read_b_b_s_read_article(body: &[u8]) -> std::result::Result<BBSReadArticle, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x56 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSReadArticle {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_s()?,
    })
}

// opcode 0x57, handler 0x559b90 (BBSGetArticleList)
// 'dddd'@0x559ca3 + 'Sdddd'@0x559e36
pub struct BBSGetArticleListStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct BBSGetArticleListStage2 {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_b_b_s_get_article_list(
    body: &[u8],
) -> std::result::Result<BBSGetArticleListStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x57 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSGetArticleListStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x58, handler 0x559f90 (BBSReadArticleThread)
// 'ddddd'@0x55a06e
pub struct BBSReadArticleThread {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_b_b_s_read_article_thread(
    body: &[u8],
) -> std::result::Result<BBSReadArticleThread, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x58 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSReadArticleThread {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x59, handler 0x55a270 (BBSGetComment)
// 'ddddddddSddddd'@0x55a45b
pub struct BBSGetComment {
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
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
}

pub fn read_b_b_s_get_comment(body: &[u8]) -> std::result::Result<BBSGetComment, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x59 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSGetComment {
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
        field_12: r.read_d()?,
        field_13: r.read_d()?,
        field_14: r.read_d()?,
    })
}

// opcode 0x5a, handler 0x55a6e0 (BBSReplyForm)
// 'ddddS'@0x55a7d8
pub struct BBSReplyForm {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: String,
}

pub fn read_b_b_s_reply_form(body: &[u8]) -> std::result::Result<BBSReplyForm, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x5a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSReplyForm {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_s()?,
    })
}

// opcode 0x5b, handler 0x55a9e0 (BBSWriteComment)
// 'dddddd'@0x55aad6
pub struct BBSWriteComment {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_b_b_s_write_comment(
    body: &[u8],
) -> std::result::Result<BBSWriteComment, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x5b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSWriteComment {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x5c, handler 0x55ad70 (BBSWriteForm)
// 'ddddS'@0x55ae68
pub struct BBSWriteForm {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: String,
}

pub fn read_b_b_s_write_form(body: &[u8]) -> std::result::Result<BBSWriteForm, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x5c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSWriteForm {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_s()?,
    })
}

// opcode 0x5d, handler 0x55b070 (BBSGetSearch)
// 'dddddddddSS'@0x55b223
pub struct BBSGetSearch {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: String,
    pub field_11: String,
}

pub fn read_b_b_s_get_search(body: &[u8]) -> std::result::Result<BBSGetSearch, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x5d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSGetSearch {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_d()?,
        field_10: r.read_s()?,
        field_11: r.read_s()?,
    })
}

// opcode 0x5e, handler 0x55b490 (BBSModifyForm)
// 'ddddS'@0x55b588
pub struct BBSModifyForm {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: String,
}

pub fn read_b_b_s_modify_form(body: &[u8]) -> std::result::Result<BBSModifyForm, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x5e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSModifyForm {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_s()?,
    })
}

// opcode 0x5f, handler 0x55b790 (BBSModify)
// 'ddddd'@0x55b86e
pub struct BBSModify {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_b_b_s_modify(body: &[u8]) -> std::result::Result<BBSModify, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x5f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSModify {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x60, handler 0x55ba30 (BBSDelete)
// 'dddddd'@0x55bb26
pub struct BBSDelete {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_b_b_s_delete(body: &[u8]) -> std::result::Result<BBSDelete, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x60 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSDelete {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x61, handler 0x546550 (ReplyInstallAgitDeco)
// 'Sdd'@0x54662a
pub struct ReplyInstallAgitDeco {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_install_agit_deco(
    body: &[u8],
) -> std::result::Result<ReplyInstallAgitDeco, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x61 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyInstallAgitDeco {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x62, handler 0x57b450 (ReplyLoadWarehouseItemList)
// 'dddd'@0x57b574 + 'dddddddd'@0x57b800
pub struct ReplyLoadWarehouseItemListStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct ReplyLoadWarehouseItemListStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_reply_load_warehouse_item_list(
    body: &[u8],
) -> std::result::Result<ReplyLoadWarehouseItemListStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x62 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadWarehouseItemListStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x63, handler 0x55be00 (ReplyCrystallizeItem)
// 'ddddddd'@0x55bf07
pub struct ReplyCrystallizeItem {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_reply_crystallize_item(
    body: &[u8],
) -> std::result::Result<ReplyCrystallizeItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x63 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyCrystallizeItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// opcode 0x64, handler 0x546750 (ReplyInstallAgitDeco2)
// 'dddd'@0x54680f
pub struct ReplyInstallAgitDeco2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_install_agit_deco_2(
    body: &[u8],
) -> std::result::Result<ReplyInstallAgitDeco2, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x64 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyInstallAgitDeco2 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x65, handler 0x57bb90 (ReplyContributionWinnerPledge)
// 'ddd'@0x57bc47
pub struct ReplyContributionWinnerPledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_contribution_winner_pledge(
    body: &[u8],
) -> std::result::Result<ReplyContributionWinnerPledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x65 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyContributionWinnerPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x66, handler 0x57c040 (ReplyGetContributionRelatedPledge)
// 'dd'@0x57c0f4 + 'd'@0x57c180
pub struct ReplyGetContributionRelatedPledgeStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyGetContributionRelatedPledgeStage2 {
    pub field_1: i32,
}

pub fn read_reply_get_contribution_related_pledge(
    body: &[u8],
) -> std::result::Result<ReplyGetContributionRelatedPledgeStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x66 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyGetContributionRelatedPledgeStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x67, handler 0x57c2b0 (ReplyPrivateStoreCommit)
// 'dd'@0x57c3cf + 'd'@0x57c45a + 'ddddddddd'@0x57c535 + 'd'@0x57ca63 + 'ddddddddd'@0x57cb5d
pub struct ReplyPrivateStoreCommitStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyPrivateStoreCommitStage2 {
    pub field_1: i32,
}

pub struct ReplyPrivateStoreCommitStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
}

pub struct ReplyPrivateStoreCommitStage4 {
    pub field_1: i32,
}

pub struct ReplyPrivateStoreCommitStage5 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
}

pub fn read_reply_private_store_commit(
    body: &[u8],
) -> std::result::Result<ReplyPrivateStoreCommitStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x67 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyPrivateStoreCommitStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x68, handler 0x55c5d0 (BBSGetFavorite)
// 'ddd'@0x55c692
pub struct BBSGetFavorite {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_b_b_s_get_favorite(body: &[u8]) -> std::result::Result<BBSGetFavorite, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x68 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSGetFavorite {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x69, handler 0x55c8b0 (BBSAddFavorite)
// 'ddd'@0x55c96f
pub struct BBSAddFavorite {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_b_b_s_add_favorite(body: &[u8]) -> std::result::Result<BBSAddFavorite, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x69 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSAddFavorite {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x6a, handler 0x55cb40 (BBSDelFavorite)
// 'ddd'@0x55cbff
pub struct BBSDelFavorite {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_b_b_s_del_favorite(body: &[u8]) -> std::result::Result<BBSDelFavorite, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSDelFavorite {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x6b, handler 0x55cdd0 (BBSGetAnnounce)
// 'dd'@0x55ce86
pub struct BBSGetAnnounce {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_b_b_s_get_announce(body: &[u8]) -> std::result::Result<BBSGetAnnounce, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(BBSGetAnnounce {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x6c, handler 0x55d0a0 (PingTest)
// 'dddddddd'@0x55d1d6
pub struct PingTest {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_ping_test(body: &[u8]) -> std::result::Result<PingTest, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(PingTest {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
    })
}

// opcode 0x6d, handler 0x55d5e0 (PingOneAdenaDrop)
// 'ddddddddd'@0x55d750 + 'ddddddd'@0x55d8f6
pub struct PingOneAdenaDropStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
}

pub struct PingOneAdenaDropStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_ping_one_adena_drop(
    body: &[u8],
) -> std::result::Result<PingOneAdenaDropStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(PingOneAdenaDropStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
        field_9: r.read_d()?,
    })
}

// opcode 0x6e, handler 0x55e200 (PingNetwork)
// 'ddd'@0x55e2e5
pub struct PingNetwork {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_ping_network(body: &[u8]) -> std::result::Result<PingNetwork, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(PingNetwork {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x6f, handler 0x58c970 (ReplyLoadAbnormalStatus)
// 'dd'@0x58ca5a + 'dddd'@0x58cc47
pub struct ReplyLoadAbnormalStatusStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyLoadAbnormalStatusStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_load_abnormal_status(
    body: &[u8],
) -> std::result::Result<ReplyLoadAbnormalStatusStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x6f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadAbnormalStatusStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x70, handler 0x593270 (ReplyCreateAllianceByNpc)
// 'ddddS'@0x593393
pub struct ReplyCreateAllianceByNpc {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: String,
}

pub fn read_reply_create_alliance_by_npc(
    body: &[u8],
) -> std::result::Result<ReplyCreateAllianceByNpc, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x70 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyCreateAllianceByNpc {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_s()?,
    })
}

// opcode 0x71, handler 0x55e530 (ReplyJoinAlliance)
// 'dddd'@0x55e600
pub struct ReplyJoinAlliance {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_join_alliance(
    body: &[u8],
) -> std::result::Result<ReplyJoinAlliance, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x71 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyJoinAlliance {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x72, handler 0x593970 (ReplyDismissAlliance)
// 'ddddd'@0x593a4c
pub struct ReplyDismissAlliance {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_dismiss_alliance(
    body: &[u8],
) -> std::result::Result<ReplyDismissAlliance, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x72 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDismissAlliance {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x73, handler 0x55eb10 (ReplyOustAllianceMemberPledge)
// 'dddddd'@0x55ebf7
pub struct ReplyOustAllianceMemberPledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_reply_oust_alliance_member_pledge(
    body: &[u8],
) -> std::result::Result<ReplyOustAllianceMemberPledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x73 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyOustAllianceMemberPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x74, handler 0x55f1e0 (ReplyWithdrawAlliance)
// 'ddddd'@0x55f2b6
pub struct ReplyWithdrawAlliance {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_withdraw_alliance(
    body: &[u8],
) -> std::result::Result<ReplyWithdrawAlliance, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x74 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyWithdrawAlliance {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x75, handler 0x55f730 (ReplyCreatePet)
// 'ddddd'@0x55f802
pub struct ReplyCreatePet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_create_pet(body: &[u8]) -> std::result::Result<ReplyCreatePet, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x75 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyCreatePet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x76, handler 0x55fae0 (ReplyDeletePet)
// 'ddd'@0x55fba1
pub struct ReplyDeletePet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_delete_pet(body: &[u8]) -> std::result::Result<ReplyDeletePet, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x76 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDeletePet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x77, handler 0x55fe80 (ReplyEvolvePet)
// 'dddddd'@0x55ff64
pub struct ReplyEvolvePet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_reply_evolve_pet(body: &[u8]) -> std::result::Result<ReplyEvolvePet, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x77 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyEvolvePet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x78, handler 0x560480 (ReplyWithDrawPet)
// 'ddddddffdSdd'@0x5605d5
pub struct ReplyWithDrawPet {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: f64,
    pub field_8: f64,
    pub field_9: i32,
    pub field_10: String,
    pub field_11: i32,
    pub field_12: i32,
}

pub fn read_reply_with_draw_pet(
    body: &[u8],
) -> std::result::Result<ReplyWithDrawPet, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x78 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyWithDrawPet {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_f()?,
        field_8: r.read_f()?,
        field_9: r.read_d()?,
        field_10: r.read_s()?,
        field_11: r.read_d()?,
        field_12: r.read_d()?,
    })
}

// opcode 0x79, handler 0x5721a0 (ReplyLoadPetItems)
// 'dd'@0x572286 + 'd'@0x572451 + 'dddddddd'@0x5725a8
pub struct ReplyLoadPetItemsStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyLoadPetItemsStage2 {
    pub field_1: i32,
}

pub struct ReplyLoadPetItemsStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_reply_load_pet_items(
    body: &[u8],
) -> std::result::Result<ReplyLoadPetItemsStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x79 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadPetItemsStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x7a, handler 0x560d40 (ReplyDepositPet)
// 'd'@0x560de6 + 'dddd'@0x560e61
pub struct ReplyDepositPetStage1 {
    pub field_1: i32,
}

pub struct ReplyDepositPetStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_deposit_pet(
    body: &[u8],
) -> std::result::Result<ReplyDepositPetStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x7a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDepositPetStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0x7b, handler 0x54b710 (ReplyGiveItemToPet)
// 'd'@0x54b7c5 + 'dd'@0x54b7e8 + 'dd'@0x54b869 + 'dddd'@0x54b95c + 'd'@0x54b97a + 'dd'@0x54b99d + 'dd'@0x54b9fd + 'd'@0x54bb70 + 'dddd'@0x54bd13
pub struct ReplyGiveItemToPetStage1 {
    pub field_1: i32,
}

pub struct ReplyGiveItemToPetStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyGiveItemToPetStage3 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyGiveItemToPetStage4 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct ReplyGiveItemToPetStage5 {
    pub field_1: i32,
}

pub struct ReplyGiveItemToPetStage6 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyGiveItemToPetStage7 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyGiveItemToPetStage8 {
    pub field_1: i32,
}

pub struct ReplyGiveItemToPetStage9 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_give_item_to_pet(
    body: &[u8],
) -> std::result::Result<ReplyGiveItemToPetStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x7b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyGiveItemToPetStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0x7d, handler 0x54c1a0 (ReplyPetGetItem)
// 'ddd'@0x54c25e + 'd'@0x54c39f + 'dd'@0x54c41b + 'ddd'@0x54c519
pub struct ReplyPetGetItemStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ReplyPetGetItemStage2 {
    pub field_1: i32,
}

pub struct ReplyPetGetItemStage3 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyPetGetItemStage4 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_pet_get_item(
    body: &[u8],
) -> std::result::Result<ReplyPetGetItemStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x7d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyPetGetItemStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x7e, handler 0x54c700 (ReplyPetDropItem)
// 'ddd'@0x54c7be + 'd'@0x54c822
pub struct ReplyPetDropItemStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ReplyPetDropItemStage2 {
    pub field_1: i32,
}

pub fn read_reply_pet_drop_item(
    body: &[u8],
) -> std::result::Result<ReplyPetDropItemStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x7e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyPetDropItemStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x7f, handler 0x54cc60 (ReplyPetNameChange)
// 'dd'@0x54cd0e + 'd'@0x54ce16 + 'S'@0x54cf04
pub struct ReplyPetNameChangeStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyPetNameChangeStage2 {
    pub field_1: i32,
}

pub struct ReplyPetNameChangeStage3 {
    pub field_1: String,
}

pub fn read_reply_pet_name_change(
    body: &[u8],
) -> std::result::Result<ReplyPetNameChangeStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x7f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyPetNameChangeStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x80, handler 0x54cfd0 (ReplyPetUseItem)
// 'dd'@0x54d07a + 'dd'@0x54d0e1
pub struct ReplyPetUseItemStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyPetUseItemStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_pet_use_item(
    body: &[u8],
) -> std::result::Result<ReplyPetUseItemStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x80 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyPetUseItemStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x81, handler 0x58cf00 (ReplySetAllianceCrest)
// 'dd'@0x58cfc4
pub struct ReplySetAllianceCrest {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_set_alliance_crest(
    body: &[u8],
) -> std::result::Result<ReplySetAllianceCrest, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x81 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplySetAllianceCrest {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x82, handler 0x58d3a0 (ReplyGetAllianceCrest)
// 'ddd'@0x58d477
pub struct ReplyGetAllianceCrest {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_get_alliance_crest(
    body: &[u8],
) -> std::result::Result<ReplyGetAllianceCrest, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x82 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyGetAllianceCrest {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x84, handler 0x594260 (ReplyLoadAlliance)
// 'dSdddd'@0x594367 + 'd'@0x594430
pub struct ReplyLoadAllianceStage1 {
    pub field_1: i32,
    pub field_2: String,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyLoadAllianceStage2 {
    pub field_1: i32,
}

pub fn read_reply_load_alliance(
    body: &[u8],
) -> std::result::Result<ReplyLoadAllianceStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x84 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadAllianceStage1 {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x85, handler 0x546a10 (JobFinishSignal)
// 'd'@0x546ac0
pub struct JobFinishSignal {
    pub field_1: i32,
}

pub fn read_job_finish_signal(body: &[u8]) -> std::result::Result<JobFinishSignal, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x85 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(JobFinishSignal {
        field_1: r.read_d()?,
    })
}

// opcode 0x86, handler 0x546b80 (ReplyGetDbRelatedCounts)
// 'dddd'@0x546c50
pub struct ReplyGetDbRelatedCounts {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_get_db_related_counts(
    body: &[u8],
) -> std::result::Result<ReplyGetDbRelatedCounts, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x86 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyGetDbRelatedCounts {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x87, handler 0x560fa0 (RecipeMakeItem)
// 'dddd'@0x561099 + 'dddddd'@0x5613c8 + 'dddddd'@0x561663
pub struct RecipeMakeItemStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct RecipeMakeItemStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct RecipeMakeItemStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_recipe_make_item(
    body: &[u8],
) -> std::result::Result<RecipeMakeItemStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x87 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(RecipeMakeItemStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x88, handler 0x5816b0 (PickItem)
// 'dddddddh'@0x5817dc + 'dddh'@0x581810
pub struct PickItemStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: u16,
}

pub struct PickItemStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: u16,
}

pub fn read_pick_item(body: &[u8]) -> std::result::Result<PickItemStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x88 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(PickItemStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_h()?,
    })
}

// opcode 0x8f, handler 0x5625a0 (ReplyPackageLoadTargetList)
// 'dd'@0x56267e + 'dS'@0x56285f
pub struct ReplyPackageLoadTargetListStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyPackageLoadTargetListStage2 {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_reply_package_load_target_list(
    body: &[u8],
) -> std::result::Result<ReplyPackageLoadTargetListStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x8f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyPackageLoadTargetListStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x90, handler 0x562a80 (ReplyPackageSendToTarget)
// 'dd'@0x562b41 + 'dd'@0x562d16 + 'dd'@0x562e64
pub struct ReplyPackageSendToTargetStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyPackageSendToTargetStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyPackageSendToTargetStage3 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_package_send_to_target(
    body: &[u8],
) -> std::result::Result<ReplyPackageSendToTargetStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x90 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyPackageSendToTargetStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x91, handler 0x57e850 (ReplyAddBlockList)
// 'dd'@0x57e908 + 'd'@0x57ea6c + 'S'@0x57eab6 + 'd'@0x57eb34
pub struct ReplyAddBlockListStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyAddBlockListStage2 {
    pub field_1: i32,
}

pub struct ReplyAddBlockListStage3 {
    pub field_1: String,
}

pub struct ReplyAddBlockListStage4 {
    pub field_1: i32,
}

pub fn read_reply_add_block_list(
    body: &[u8],
) -> std::result::Result<ReplyAddBlockListStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x91 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyAddBlockListStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x92, handler 0x563230 (ReplyDeleteBlockList)
// 'dd'@0x5632e6 + 'S'@0x56346d
pub struct ReplyDeleteBlockListStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyDeleteBlockListStage2 {
    pub field_1: String,
}

pub fn read_reply_delete_block_list(
    body: &[u8],
) -> std::result::Result<ReplyDeleteBlockListStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x92 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDeleteBlockListStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x93, handler 0x563520 (ReplyBlockList)
// 'dd'@0x5635e0 + 'dS'@0x563754
pub struct ReplyBlockListStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyBlockListStage2 {
    pub field_1: i32,
    pub field_2: String,
}

pub fn read_reply_block_list(
    body: &[u8],
) -> std::result::Result<ReplyBlockListStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x93 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyBlockListStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x94, handler 0x563820 (ReplyWarehouseItemsEx)
// 'ddddd'@0x563957 + 'dddddddd'@0x563e2f
pub struct ReplyWarehouseItemsExStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub struct ReplyWarehouseItemsExStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_reply_warehouse_items_ex(
    body: &[u8],
) -> std::result::Result<ReplyWarehouseItemsExStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x94 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyWarehouseItemsExStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x95, handler 0x564160 (ReplyWithdrawWarehouseItemsEx)
// 'dddd'@0x564264 + 'd'@0x56443b + 'dddddddd'@0x564588
pub struct ReplyWithdrawWarehouseItemsExStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct ReplyWithdrawWarehouseItemsExStage2 {
    pub field_1: i32,
}

pub struct ReplyWithdrawWarehouseItemsExStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_reply_withdraw_warehouse_items_ex(
    body: &[u8],
) -> std::result::Result<ReplyWithdrawWarehouseItemsExStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x95 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyWithdrawWarehouseItemsExStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0x96, handler 0x564b50 (ReplyDepositWarehouseItemsEx)
// 'ddddd'@0x564c99 + 'dddddddd'@0x564f48 + 'dddddddd'@0x5650c8
pub struct ReplyDepositWarehouseItemsExStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub struct ReplyDepositWarehouseItemsExStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub struct ReplyDepositWarehouseItemsExStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_reply_deposit_warehouse_items_ex(
    body: &[u8],
) -> std::result::Result<ReplyDepositWarehouseItemsExStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x96 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDepositWarehouseItemsExStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x97, handler 0x565730 (ReplySetNextCastleSiege)
// 'ddddd'@0x5657fb
pub struct ReplySetNextCastleSiege {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_set_next_castle_siege(
    body: &[u8],
) -> std::result::Result<ReplySetNextCastleSiege, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x97 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplySetNextCastleSiege {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x98, handler 0x565a40 (ReplyCreateAgitAuction)
// 'dddSdddd'@0x565b74
pub struct ReplyCreateAgitAuction {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_reply_create_agit_auction(
    body: &[u8],
) -> std::result::Result<ReplyCreateAgitAuction, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x98 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyCreateAgitAuction {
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

// opcode 0x99, handler 0x565dc0 (ReplyCreateAgitBid)
// 'dddddddd'@0x565ecc
pub struct ReplyCreateAgitBid {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_reply_create_agit_bid(
    body: &[u8],
) -> std::result::Result<ReplyCreateAgitBid, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x99 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyCreateAgitBid {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
        field_8: r.read_d()?,
    })
}

// opcode 0x9a, handler 0x547190 (ReplySetAgitAuction)
// 'dddddd'@0x547280
pub struct ReplySetAgitAuction {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_reply_set_agit_auction(
    body: &[u8],
) -> std::result::Result<ReplySetAgitAuction, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x9a {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplySetAgitAuction {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0x9b, handler 0x586110 (ReplyLoadCastleGuard)
// 'dd'@0x5861da + 'dhhddddd'@0x586263
pub struct ReplyLoadCastleGuardStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyLoadCastleGuardStage2 {
    pub field_1: i32,
    pub field_2: u16,
    pub field_3: u16,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_reply_load_castle_guard(
    body: &[u8],
) -> std::result::Result<ReplyLoadCastleGuardStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x9b {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadCastleGuardStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x9c, handler 0x57ec20 (ReplyLoadAgitBid)
// 'ddd'@0x57ed07 + 'dddd'@0x57eda8
pub struct ReplyLoadAgitBidStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ReplyLoadAgitBidStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_load_agit_bid(
    body: &[u8],
) -> std::result::Result<ReplyLoadAgitBidStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x9c {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadAgitBidStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0x9d, handler 0x547380 (ReplyLoadControlTower)
// 'Sdddd'@0x547457
pub struct ReplyLoadControlTower {
    pub field_1: String,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_load_control_tower(
    body: &[u8],
) -> std::result::Result<ReplyLoadControlTower, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x9d {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadControlTower {
        field_1: r.read_s()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0x9e, handler 0x572c20 (ReplyLoadMercenary)
// 'dd'@0x572d05 + 'dddddddd'@0x572d88
pub struct ReplyLoadMercenaryStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyLoadMercenaryStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn read_reply_load_mercenary(
    body: &[u8],
) -> std::result::Result<ReplyLoadMercenaryStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x9e {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadMercenaryStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0x9f, handler 0x573270 (ReplySaveMercenary)
// 'dd'@0x57331b
pub struct ReplySaveMercenary {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_save_mercenary(
    body: &[u8],
) -> std::result::Result<ReplySaveMercenary, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0x9f {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplySaveMercenary {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xa0, handler 0x5660f0 (ReplyAgitPledgeAdena)
// 'ddddd'@0x5661d2
pub struct ReplyAgitPledgeAdena {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_agit_pledge_adena(
    body: &[u8],
) -> std::result::Result<ReplyAgitPledgeAdena, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa0 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyAgitPledgeAdena {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0xa1, handler 0x566400 (ReplyCancelAgitAuction)
// 'dddd'@0x5664d4
pub struct ReplyCancelAgitAuction {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_cancel_agit_auction(
    body: &[u8],
) -> std::result::Result<ReplyCancelAgitAuction, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa1 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyCancelAgitAuction {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0xa2, handler 0x547550 (ReplyAgitCost)
// 'dddddd'@0x547640
pub struct ReplyAgitCost {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_reply_agit_cost(body: &[u8]) -> std::result::Result<ReplyAgitCost, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa2 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyAgitCost {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0xa3, handler 0x5666f0 (ReplyShowIntervalAnnounce)
// 'ddd'@0x5667d6 + 'ddS'@0x5669be
pub struct ReplyShowIntervalAnnounceStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ReplyShowIntervalAnnounceStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
}

pub fn read_reply_show_interval_announce(
    body: &[u8],
) -> std::result::Result<ReplyShowIntervalAnnounceStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa3 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyShowIntervalAnnounceStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xa4, handler 0x566ad0 (ReplySetIntervalAnnounce)
// 'd'@0x566b99 + 'ddS'@0x566d2b
pub struct ReplySetIntervalAnnounceStage1 {
    pub field_1: i32,
}

pub struct ReplySetIntervalAnnounceStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
}

pub fn read_reply_set_interval_announce(
    body: &[u8],
) -> std::result::Result<ReplySetIntervalAnnounceStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa4 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplySetIntervalAnnounceStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0xa5, handler 0x566e00 (ReplyDelIntervalAnnounce)
// 'd'@0x566eb7 + 'dd'@0x567021
pub struct ReplyDelIntervalAnnounceStage1 {
    pub field_1: i32,
}

pub struct ReplyDelIntervalAnnounceStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_del_interval_announce(
    body: &[u8],
) -> std::result::Result<ReplyDelIntervalAnnounceStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa5 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDelIntervalAnnounceStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0xa6, handler 0x547720 (ReplyAgitAutoSell)
// 'ddddd'@0x547802
pub struct ReplyAgitAutoSell {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_agit_auto_sell(
    body: &[u8],
) -> std::result::Result<ReplyAgitAutoSell, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa6 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyAgitAutoSell {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0xa7, handler 0x567100 (ReplyAgitBidCancel)
// 'ddddddd'@0x5671fd
pub struct ReplyAgitBidCancel {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn read_reply_agit_bid_cancel(
    body: &[u8],
) -> std::result::Result<ReplyAgitBidCancel, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa7 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyAgitBidCancel {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// opcode 0xa8, handler 0x547900 (ReplyLoadIntervalAnnounce)
// 'd'@0x5479c9 + 'ddS'@0x547a29
pub struct ReplyLoadIntervalAnnounceStage1 {
    pub field_1: i32,
}

pub struct ReplyLoadIntervalAnnounceStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
}

pub fn read_reply_load_interval_announce(
    body: &[u8],
) -> std::result::Result<ReplyLoadIntervalAnnounceStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xa8 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadIntervalAnnounceStage1 {
        field_1: r.read_d()?,
    })
}

// opcode 0xaa, handler 0x57eef0 (ReplyGetCharDBIDByName)
// 'dSdS'@0x57f004
pub struct ReplyGetCharDBIDByName {
    pub field_1: i32,
    pub field_2: String,
    pub field_3: i32,
    pub field_4: String,
}

pub fn read_reply_get_char_d_b_i_d_by_name(
    body: &[u8],
) -> std::result::Result<ReplyGetCharDBIDByName, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xaa {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyGetCharDBIDByName {
        field_1: r.read_d()?,
        field_2: r.read_s()?,
        field_3: r.read_d()?,
        field_4: r.read_s()?,
    })
}

// opcode 0xab, handler 0x57f210 (ReplyAdminTool)
// 'd'@0x57f2bf
pub struct ReplyAdminTool {
    pub field_1: i32,
}

pub fn read_reply_admin_tool(body: &[u8]) -> std::result::Result<ReplyAdminTool, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xab {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyAdminTool {
        field_1: r.read_d()?,
    })
}

// opcode 0xac, handler 0x547ba0 (ReplyLoadLastChangeResidence)
// 'ddd'@0x547c58
pub struct ReplyLoadLastChangeResidence {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_load_last_change_residence(
    body: &[u8],
) -> std::result::Result<ReplyLoadLastChangeResidence, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xac {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadLastChangeResidence {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xad, handler 0x567420 (ReplyMngComment)
// 'ddddS'@0x5675ac + 'SS'@0x56776b
pub struct ReplyMngCommentStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: String,
}

pub struct ReplyMngCommentStage2 {
    pub field_1: String,
    pub field_2: String,
}

pub fn read_reply_mng_comment(
    body: &[u8],
) -> std::result::Result<ReplyMngCommentStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xad {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyMngCommentStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_s()?,
    })
}

// opcode 0xae, handler 0x547e20 (ReplyLoadDayPlayTime)
// 'ddb'@0x547efd
pub struct ReplyLoadDayPlayTime {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn read_reply_load_day_play_time(
    body: &[u8],
) -> std::result::Result<ReplyLoadDayPlayTime, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xae {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadDayPlayTime {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_b(0)?.to_vec(),
    })
}

// opcode 0xaf, handler 0x582200 (ReplyBookMark)
// 'ddd'@0x5822eb + 'dd'@0x5824ba + 'dSddd'@0x582612 + 'ddd'@0x5830ce + 'ddddd'@0x5831bc
pub struct ReplyBookMarkStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ReplyBookMarkStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyBookMarkStage3 {
    pub field_1: i32,
    pub field_2: String,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub struct ReplyBookMarkStage4 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ReplyBookMarkStage5 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_book_mark(
    body: &[u8],
) -> std::result::Result<ReplyBookMarkStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xaf {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyBookMarkStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xb0, handler 0x548150 (ReplySavePledgePower)
// 'ddb'@0x548219
pub struct ReplySavePledgePower {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn read_reply_save_pledge_power(
    body: &[u8],
) -> std::result::Result<ReplySavePledgePower, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb0 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplySavePledgePower {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_b(0)?.to_vec(),
    })
}

// opcode 0xb1, handler 0x586840 (ReplyLoadTeamBattleAgit)
// 'ddd'@0x586904 + 'dddd'@0x5869e8 + 'd'@0x586bdf + 'ddd'@0x586c0e
pub struct ReplyLoadTeamBattleAgitStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ReplyLoadTeamBattleAgitStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub struct ReplyLoadTeamBattleAgitStage3 {
    pub field_1: i32,
}

pub struct ReplyLoadTeamBattleAgitStage4 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_load_team_battle_agit(
    body: &[u8],
) -> std::result::Result<ReplyLoadTeamBattleAgitStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb1 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadTeamBattleAgitStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xb2, handler 0x548370 (ReplyNewTeamBattleAgitPledge)
// 'ddddd'@0x548442
pub struct ReplyNewTeamBattleAgitPledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_new_team_battle_agit_pledge(
    body: &[u8],
) -> std::result::Result<ReplyNewTeamBattleAgitPledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb2 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyNewTeamBattleAgitPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0xb3, handler 0x548720 (ReplyNewTeamBattleAgitMember)
// 'ddd'@0x5487d8
pub struct ReplyNewTeamBattleAgitMember {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_new_team_battle_agit_member(
    body: &[u8],
) -> std::result::Result<ReplyNewTeamBattleAgitMember, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb3 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyNewTeamBattleAgitMember {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xb4, handler 0x548a10 (ReplyTeamBattleAgitStatus)
// 'ddd'@0x548ac5
pub struct ReplyTeamBattleAgitStatus {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_team_battle_agit_status(
    body: &[u8],
) -> std::result::Result<ReplyTeamBattleAgitStatus, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb4 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyTeamBattleAgitStatus {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xb5, handler 0x57f960 (ReplyChangeTimeLimit)
// 'dddd'@0x57fa2a
pub struct ReplyChangeTimeLimit {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_change_time_limit(
    body: &[u8],
) -> std::result::Result<ReplyChangeTimeLimit, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb5 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyChangeTimeLimit {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0xb6, handler 0x548be0 (ReplyUnregisterTeamBattleAgitPledge)
// 'dd'@0x548c8b
pub struct ReplyUnregisterTeamBattleAgitPledge {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_unregister_team_battle_agit_pledge(
    body: &[u8],
) -> std::result::Result<ReplyUnregisterTeamBattleAgitPledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb6 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyUnregisterTeamBattleAgitPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xb7, handler 0x548e20 (ReplyUnregisterTeamBattleAgitMember)
// 'dd'@0x548ecb
pub struct ReplyUnregisterTeamBattleAgitMember {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_unregister_team_battle_agit_member(
    body: &[u8],
) -> std::result::Result<ReplyUnregisterTeamBattleAgitMember, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb7 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyUnregisterTeamBattleAgitMember {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xb8, handler 0x549050 (ReplyMonRace)
// 'd'@0x5490ff
pub struct ReplyMonRace {
    pub field_1: i32,
}

pub fn read_reply_mon_race(body: &[u8]) -> std::result::Result<ReplyMonRace, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb8 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyMonRace {
        field_1: r.read_d()?,
    })
}

// opcode 0xb9, handler 0x58d7c0 (ReplyLoadSiegeAgit)
// 'dd'@0x58d87a + 'ddd'@0x58d92e
pub struct ReplyLoadSiegeAgitStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyLoadSiegeAgitStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_load_siege_agit(
    body: &[u8],
) -> std::result::Result<ReplyLoadSiegeAgitStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xb9 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadSiegeAgitStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xba, handler 0x58dcd0 (ReplyRegisterSiegeAgitPledge)
// 'ddd'@0x58dd88
pub struct ReplyRegisterSiegeAgitPledge {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_register_siege_agit_pledge(
    body: &[u8],
) -> std::result::Result<ReplyRegisterSiegeAgitPledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xba {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyRegisterSiegeAgitPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xbb, handler 0x587e70 (ReplyUnregisterSiegeAgitPledge)
// 'dd'@0x587f1e
pub struct ReplyUnregisterSiegeAgitPledge {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_unregister_siege_agit_pledge(
    body: &[u8],
) -> std::result::Result<ReplyUnregisterSiegeAgitPledge, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xbb {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyUnregisterSiegeAgitPledge {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xbc, handler 0x5491a0 (ReplySetTeamBattleStatus)
// 'ddd'@0x549255
pub struct ReplySetTeamBattleStatus {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_set_team_battle_status(
    body: &[u8],
) -> std::result::Result<ReplySetTeamBattleStatus, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xbc {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplySetTeamBattleStatus {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xbd, handler 0x549390 (ReplySetTeamBattleWinner)
// 'dddd'@0x54944f
pub struct ReplySetTeamBattleWinner {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_set_team_battle_winner(
    body: &[u8],
) -> std::result::Result<ReplySetTeamBattleWinner, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xbd {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplySetTeamBattleWinner {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0xbe, handler 0x567850 (ReplyUseRecipeItem)
// 'dd'@0x567916
pub struct ReplyUseRecipeItem {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_use_recipe_item(
    body: &[u8],
) -> std::result::Result<ReplyUseRecipeItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xbe {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyUseRecipeItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xbf, handler 0x567c20 (ReplySaveRecipeBookInfo)
// 'dd'@0x567cd4
pub struct ReplySaveRecipeBookInfo {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_save_recipe_book_info(
    body: &[u8],
) -> std::result::Result<ReplySaveRecipeBookInfo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xbf {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplySaveRecipeBookInfo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xc0, handler 0x567e70 (ReplyDeleteRecipeItem)
// 'dd'@0x567f25
pub struct ReplyDeleteRecipeItem {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_delete_recipe_item(
    body: &[u8],
) -> std::result::Result<ReplyDeleteRecipeItem, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc0 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDeleteRecipeItem {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xc1, handler 0x568100 (ReplyLoadRecipeItem)
// 'dd'@0x5681bb + 'd'@0x56838f
pub struct ReplyLoadRecipeItemStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyLoadRecipeItemStage2 {
    pub field_1: i32,
}

pub fn read_reply_load_recipe_item(
    body: &[u8],
) -> std::result::Result<ReplyLoadRecipeItemStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc1 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadRecipeItemStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xc2, handler 0x568440 (ReplyRecipeShopMakeItem)
// 'ddddd'@0x568565 + 'dddddd'@0x568929 + 'd'@0x568a04 + 'dddddd'@0x568a99 + 'dddddd'@0x568c33 + 'd'@0x569f4d + 'dddddd'@0x56a098 + 'dddddd'@0x56a361
pub struct ReplyRecipeShopMakeItemStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub struct ReplyRecipeShopMakeItemStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyRecipeShopMakeItemStage3 {
    pub field_1: i32,
}

pub struct ReplyRecipeShopMakeItemStage4 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyRecipeShopMakeItemStage5 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyRecipeShopMakeItemStage6 {
    pub field_1: i32,
}

pub struct ReplyRecipeShopMakeItemStage7 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyRecipeShopMakeItemStage8 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_reply_recipe_shop_make_item(
    body: &[u8],
) -> std::result::Result<ReplyRecipeShopMakeItemStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc2 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyRecipeShopMakeItemStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
    })
}

// opcode 0xc3, handler 0x56b2d0 (ReplyEquipHenna)
// 'ddd'@0x56b3b7 + 'dddddd'@0x56b648 + 'dddddd'@0x56b754 + 'dddddd'@0x56bae4 + 'dddddd'@0x56bbe9
pub struct ReplyEquipHennaStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ReplyEquipHennaStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyEquipHennaStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyEquipHennaStage4 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyEquipHennaStage5 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_reply_equip_henna(
    body: &[u8],
) -> std::result::Result<ReplyEquipHennaStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc3 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyEquipHennaStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xc4, handler 0x56c000 (ReplyUnequipHenna)
// 'ddd'@0x56c0de + 'dddddd'@0x56c367 + 'dddddd'@0x56c469 + 'dddddd'@0x56c9ef + 'dddddd'@0x56caf4
pub struct ReplyUnequipHennaStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ReplyUnequipHennaStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyUnequipHennaStage3 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyUnequipHennaStage4 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyUnequipHennaStage5 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_reply_unequip_henna(
    body: &[u8],
) -> std::result::Result<ReplyUnequipHennaStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc4 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyUnequipHennaStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xc5, handler 0x54d310 (ReplyManMacro)
// 'dddcdccdSSSccd'@0x54d53a
pub struct ReplyManMacro {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: u8,
    pub field_5: i32,
    pub field_6: u8,
    pub field_7: u8,
    pub field_8: i32,
    pub field_9: String,
    pub field_10: String,
    pub field_11: String,
    pub field_12: u8,
    pub field_13: u8,
    pub field_14: i32,
}

pub fn read_reply_man_macro(body: &[u8]) -> std::result::Result<ReplyManMacro, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc5 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyManMacro {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_c()?,
        field_5: r.read_d()?,
        field_6: r.read_c()?,
        field_7: r.read_c()?,
        field_8: r.read_d()?,
        field_9: r.read_s()?,
        field_10: r.read_s()?,
        field_11: r.read_s()?,
        field_12: r.read_c()?,
        field_13: r.read_c()?,
        field_14: r.read_d()?,
    })
}

// opcode 0xc6, handler 0x56cf10 (ReplyManMemo)
// 'ddd'@0x56cfde
pub struct ReplyManMemo {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_man_memo(body: &[u8]) -> std::result::Result<ReplyManMemo, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc6 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyManMemo {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xc7, handler 0x56d340 (ReplyManPledgeBBS)
// 'ddd'@0x56d406
pub struct ReplyManPledgeBBS {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_man_pledge_b_b_s(
    body: &[u8],
) -> std::result::Result<ReplyManPledgeBBS, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc7 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyManPledgeBBS {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xc8, handler 0x56d700 (ReplyManorBuySeed)
// 'ddddddd'@0x56d837 + 'ddddd'@0x56dcae
pub struct ReplyManorBuySeedStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub struct ReplyManorBuySeedStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_manor_buy_seed(
    body: &[u8],
) -> std::result::Result<ReplyManorBuySeedStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc8 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyManorBuySeedStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// opcode 0xc9, handler 0x56e880 (ReplyManorSellCrop)
// 'dddddd'@0x56e9a4 + 'ddddd'@0x56ee1e
pub struct ReplyManorSellCropStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub struct ReplyManorSellCropStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn read_reply_manor_sell_crop(
    body: &[u8],
) -> std::result::Result<ReplyManorSellCropStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xc9 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyManorSellCropStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0xca, handler 0x549590 (ReplyManorInfoAndData)
// 'ddddcbbb'@0x5496f7
pub struct ReplyManorInfoAndData {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: u8,
    pub field_6: Vec<u8>,
    pub field_7: Vec<u8>,
    pub field_8: Vec<u8>,
}

pub fn read_reply_manor_info_and_data(
    body: &[u8],
) -> std::result::Result<ReplyManorInfoAndData, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xca {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyManorInfoAndData {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_c()?,
        field_6: r.read_b(0)?.to_vec(),
        field_7: r.read_b(0)?.to_vec(),
        field_8: r.read_b(0)?.to_vec(),
    })
}

// opcode 0xcc, handler 0x56f6e0 (ReplyClanBBSList)
// 'dddd'@0x56f7b4
pub struct ReplyClanBBSList {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn read_reply_clan_b_b_s_list(
    body: &[u8],
) -> std::result::Result<ReplyClanBBSList, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xcc {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyClanBBSList {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
    })
}

// opcode 0xcd, handler 0x592c00 (ReplyModAllianceNamePacket)
// 'ddS'@0x592d1c
pub struct ReplyModAllianceNamePacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: String,
}

pub fn read_reply_mod_alliance_name_packet(
    body: &[u8],
) -> std::result::Result<ReplyModAllianceNamePacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xcd {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyModAllianceNamePacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_s()?,
    })
}

// opcode 0xce, handler 0x56f9c0 (ReplyManLoginMsgPacket)
// 'ddd'@0x56fa83
pub struct ReplyManLoginMsgPacket {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_man_login_msg_packet(
    body: &[u8],
) -> std::result::Result<ReplyManLoginMsgPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xce {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyManLoginMsgPacket {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xcf, handler 0x56fc50 (ReplyCreateSubJob)
// 'dddddd'@0x56fd26
pub struct ReplyCreateSubJob {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn read_reply_create_sub_job(
    body: &[u8],
) -> std::result::Result<ReplyCreateSubJob, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xcf {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyCreateSubJob {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
    })
}

// opcode 0xd0, handler 0x56ffa0 (ReplyDeleteSubJob)
// 'ddd'@0x570055
pub struct ReplyDeleteSubJob {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_delete_sub_job(
    body: &[u8],
) -> std::result::Result<ReplyDeleteSubJob, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xd0 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDeleteSubJob {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xd1, handler 0x5702b0 (ReplyChangeSubJob)
// 'ddddddffdddddd'@0x570409
pub struct ReplyChangeSubJob {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: f64,
    pub field_8: f64,
    pub field_9: i32,
    pub field_10: i32,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
}

pub fn read_reply_change_sub_job(
    body: &[u8],
) -> std::result::Result<ReplyChangeSubJob, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xd1 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyChangeSubJob {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_f()?,
        field_8: r.read_f()?,
        field_9: r.read_d()?,
        field_10: r.read_d()?,
        field_11: r.read_d()?,
        field_12: r.read_d()?,
        field_13: r.read_d()?,
        field_14: r.read_d()?,
    })
}

// opcode 0xd2, handler 0x5707d0 (ReplyLoadSubJob)
// 'ddddddd'@0x5708f6 + 'dd'@0x570aca
pub struct ReplyLoadSubJobStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub struct ReplyLoadSubJobStage2 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_load_sub_job(
    body: &[u8],
) -> std::result::Result<ReplyLoadSubJobStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xd2 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyLoadSubJobStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
        field_4: r.read_d()?,
        field_5: r.read_d()?,
        field_6: r.read_d()?,
        field_7: r.read_d()?,
    })
}

// opcode 0xd3, handler 0x570ec0 (ReplyEventAmount)
// 'ddd'@0x570f93 + 'd'@0x571131 + 'dd'@0x571194
pub struct ReplyEventAmountStage1 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub struct ReplyEventAmountStage2 {
    pub field_1: i32,
}

pub struct ReplyEventAmountStage3 {
    pub field_1: i32,
    pub field_2: i32,
}

pub fn read_reply_event_amount(
    body: &[u8],
) -> std::result::Result<ReplyEventAmountStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xd3 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyEventAmountStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
        field_3: r.read_d()?,
    })
}

// opcode 0xd4, handler 0x571280 (ReplyReloadSkill)
// 'dd'@0x571344 + 'ddd'@0x57158a
pub struct ReplyReloadSkillStage1 {
    pub field_1: i32,
    pub field_2: i32,
}

pub struct ReplyReloadSkillStage2 {
    pub field_1: i32,
    pub field_2: i32,
    pub field_3: i32,
}

pub fn read_reply_reload_skill(
    body: &[u8],
) -> std::result::Result<ReplyReloadSkillStage1, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xd4 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyReloadSkillStage1 {
        field_1: r.read_d()?,
        field_2: r.read_d()?,
    })
}

// opcode 0xd5, handler 0x57fd30 (AdminToolAnnouncePacket)
// 'SS'@0x57fe22
pub struct AdminToolAnnouncePacket {
    pub field_1: String,
    pub field_2: String,
}

pub fn read_admin_tool_announce_packet(
    body: &[u8],
) -> std::result::Result<AdminToolAnnouncePacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xd5 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(AdminToolAnnouncePacket {
        field_1: r.read_s()?,
        field_2: r.read_s()?,
    })
}

// opcode 0xd6, handler 0x549910 (ReplyExPacket)
// 'h'@0x5499c8
pub struct ReplyExPacket {
    pub field_1: u16,
}

pub fn read_reply_ex_packet(body: &[u8]) -> std::result::Result<ReplyExPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xd6 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyExPacket {
        field_1: r.read_h()?,
    })
}

// opcode 0xd7, handler 0x549a70 (ReplyDxPacket)
// 'h'@0x549b28
pub struct ReplyDxPacket {
    pub field_1: u16,
}

pub fn read_reply_dx_packet(body: &[u8]) -> std::result::Result<ReplyDxPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xd7 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyDxPacket {
        field_1: r.read_h()?,
    })
}

// opcode 0xd8, handler 0x549bd0 (ReplyQueryPacket)
// 'h'@0x549c88
pub struct ReplyQueryPacket {
    pub field_1: u16,
}

pub fn read_reply_query_packet(
    body: &[u8],
) -> std::result::Result<ReplyQueryPacket, GeneratedError> {
    let opcode = *body.first().ok_or(GeneratedError::Empty)?;
    if opcode != 0xd8 {
        return Err(GeneratedError::Unexpected(opcode));
    }
    let mut r = Reader::new(body.get(1..).unwrap_or_default());
    Ok(ReplyQueryPacket {
        field_1: r.read_h()?,
    })
}
