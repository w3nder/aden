#![allow(dead_code)]
#![allow(clippy::too_many_arguments)]

use crate::gs::{self, Field};

// reply 0x52 em 0x474e98, de CacheVersionPacket
// formato 'cdb'
pub struct CacheVersionPacketReply52 {
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn cache_version_packet_reply52(p: &CacheVersionPacketReply52) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x52),
        Field::D(p.field_2),
        Field::Bytes(&p.field_3),
    ])
}


// reply 0x00 em 0x490c20, de CacheVersionPacket
// formato 'cd'
pub struct CacheVersionPacketReply00 {
    pub field_2: i32,
}

pub fn cache_version_packet_reply00(p: &CacheVersionPacketReply00) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x00),
        Field::D(p.field_2),
    ])
}


// reply 0x01 em 0x4976be, de LoadCharacterPacket
// formato 'cdddbd'
pub struct LoadCharacterPacketReply01 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: Vec<u8>,
    pub field_6: i32,
}

pub fn load_character_packet_reply01(p: &LoadCharacterPacketReply01) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x01),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Bytes(&p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x2e em 0x497c6b, de LoadCharacterPacket
// formato 'cddb'
pub struct LoadCharacterPacketReply2e {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn load_character_packet_reply2e(p: &LoadCharacterPacketReply2e) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x2e),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0x04 em 0x468b68, de CreateCharacterPacket
// formato 'cdd'
pub struct CreateCharacterPacketReply04 {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn create_character_packet_reply04(p: &CreateCharacterPacketReply04) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x04),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x03 em 0x468de5, de CreateCharacterPacket
// formato 'cddd'
pub struct CreateCharacterPacketReply03 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn create_character_packet_reply03(p: &CreateCharacterPacketReply03) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x03),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x08 em 0x468499, de CreateItemPacket
// formato 'cddd'
pub struct CreateItemPacketReply08 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn create_item_packet_reply08(p: &CreateItemPacketReply08) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x08),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x02 em 0x4676ec, de LoadItemsPacket
// formato 'cdd'
pub struct LoadItemsPacketReply02 {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn load_items_packet_reply02(p: &LoadItemsPacketReply02) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x02),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x17 em 0x4a87ed, de LoadItemsPacket
// formato 'cdb'
pub struct LoadItemsPacketReply17 {
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn load_items_packet_reply17(p: &LoadItemsPacketReply17) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x17),
        Field::D(p.field_2),
        Field::Bytes(&p.field_3),
    ])
}


// reply 0x05 em 0x46942f, de CreateInitItems
// formato 'cd'
pub struct CreateInitItemsReply05 {
    pub field_2: i32,
}

pub fn create_init_items_reply05(p: &CreateInitItemsReply05) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x05),
        Field::D(p.field_2),
    ])
}


// reply 0x13 em 0x490e7f, de DropItemPacket
// formato 'cddddddddddhdddh'
pub struct DropItemPacketReply13 {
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
    pub field_12: u16,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: i32,
    pub field_16: u16,
}

pub fn drop_item_packet_reply13(p: &DropItemPacketReply13) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x13),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
        Field::D(p.field_10),
        Field::D(p.field_11),
        Field::H(p.field_12),
        Field::D(p.field_13),
        Field::D(p.field_14),
        Field::D(p.field_15),
        Field::H(p.field_16),
    ])
}


// reply 0x12 em 0x4687c4, de GetItemPacket
// formato 'cdddd'
pub struct GetItemPacketReply12 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn get_item_packet_reply12(p: &GetItemPacketReply12) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x12),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x07 em 0x4690a8, de DeleteCharacterPacket
// formato 'cdd'
pub struct DeleteCharacterPacketReply07 {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn delete_character_packet_reply07(p: &DeleteCharacterPacketReply07) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x07),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x06 em 0x4691c5, de DeleteCharacterPacket
// formato 'cd'
pub struct DeleteCharacterPacketReply06 {
    pub field_2: i32,
}

pub fn delete_character_packet_reply06(p: &DeleteCharacterPacketReply06) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x06),
        Field::D(p.field_2),
    ])
}


// reply 0x33 em 0x46a814, de RequestUpdateUserPledge
// formato 'cdddd'
pub struct RequestUpdateUserPledgeReply33 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_update_user_pledge_reply33(p: &RequestUpdateUserPledgeReply33) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x33),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x34 em 0x46ad59, de RequestDeletePledge
// formato 'cddd'
pub struct RequestDeletePledgeReply34 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_delete_pledge_reply34(p: &RequestDeletePledgeReply34) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x34),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x0c em 0x46821b, de LoadWarehouseItemsPacket
// formato 'cddddd'
pub struct LoadWarehouseItemsPacketReply0c {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn load_warehouse_items_packet_reply0c(p: &LoadWarehouseItemsPacketReply0c) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x0c),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x0d em 0x467a07, de WithdrawWarehouseItemsPacket
// formato 'cdd'
pub struct WithdrawWarehouseItemsPacketReply0d {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn withdraw_warehouse_items_packet_reply0d(p: &WithdrawWarehouseItemsPacketReply0d) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x0d),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x0e em 0x46b74d, de RequestShortCutInfoPacket
// formato 'cddb'
pub struct RequestShortCutInfoPacketReply0e {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn request_short_cut_info_packet_reply0e(p: &RequestShortCutInfoPacketReply0e) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x0e),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0x0f em 0x467e07, de DepositWarehouseItemsPacket
// formato 'cdd'
pub struct DepositWarehouseItemsPacketReply0f {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn deposit_warehouse_items_packet_reply0f(p: &DepositWarehouseItemsPacketReply0f) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x0f),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x10 em 0x46b8a3, de SellItemsPacket
// formato 'cddddd'
pub struct SellItemsPacketReply10 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn sell_items_packet_reply10(p: &SellItemsPacketReply10) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x10),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x11 em 0x46be04, de BuyItemsPacket
// formato 'cdddddd'
pub struct BuyItemsPacketReply11 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn buy_items_packet_reply11(p: &BuyItemsPacketReply11) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x11),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
    ])
}


// reply 0x14 em 0x46bb56, de UseItemPacket
// formato 'cddd'
pub struct UseItemPacketReply14 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn use_item_packet_reply14(p: &UseItemPacketReply14) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x14),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x15 em 0x49506f, de RequestLoadPledge
// formato 'cb'
pub struct RequestLoadPledgeReply15 {
    pub field_2: Vec<u8>,
}

pub fn request_load_pledge_reply15(p: &RequestLoadPledgeReply15) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x15),
        Field::Bytes(&p.field_2),
    ])
}


// reply 0x18 em 0x425a43, de RequestLoadAllCastleData
// formato 'cddddddSddddddb'
pub struct RequestLoadAllCastleDataReply18 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: String,
    pub field_9: i32,
    pub field_10: i32,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: Vec<u8>,
}

pub fn request_load_all_castle_data_reply18(p: &RequestLoadAllCastleDataReply18) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x18),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::Wide(&p.field_8),
        Field::D(p.field_9),
        Field::D(p.field_10),
        Field::D(p.field_11),
        Field::D(p.field_12),
        Field::D(p.field_13),
        Field::D(p.field_14),
        Field::Bytes(&p.field_15),
    ])
}


// reply 0x19 em 0x4963d4, de RequestLoadAgit
// formato 'cddddddddddddddddSdddddddddb'
pub struct RequestLoadAgitReply19 {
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
    pub field_18: String,
    pub field_19: i32,
    pub field_20: i32,
    pub field_21: i32,
    pub field_22: i32,
    pub field_23: i32,
    pub field_24: i32,
    pub field_25: i32,
    pub field_26: i32,
    pub field_27: i32,
    pub field_28: Vec<u8>,
}

pub fn request_load_agit_reply19(p: &RequestLoadAgitReply19) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x19),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
        Field::D(p.field_10),
        Field::D(p.field_11),
        Field::D(p.field_12),
        Field::D(p.field_13),
        Field::D(p.field_14),
        Field::D(p.field_15),
        Field::D(p.field_16),
        Field::D(p.field_17),
        Field::Wide(&p.field_18),
        Field::D(p.field_19),
        Field::D(p.field_20),
        Field::D(p.field_21),
        Field::D(p.field_22),
        Field::D(p.field_23),
        Field::D(p.field_24),
        Field::D(p.field_25),
        Field::D(p.field_26),
        Field::D(p.field_27),
        Field::Bytes(&p.field_28),
    ])
}


// reply 0x1a em 0x46da13, de RequestManipulateItem
// formato 'cddd'
pub struct RequestManipulateItemReply1a {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_manipulate_item_reply1a(p: &RequestManipulateItemReply1a) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x1a),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x1b em 0x46df2a, de RequestOustPledgeMember
// formato 'cdddS'
pub struct RequestOustPledgeMemberReply1b {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: String,
}

pub fn request_oust_pledge_member_reply1b(p: &RequestOustPledgeMemberReply1b) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x1b),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Wide(&p.field_5),
    ])
}


// reply 0x2d em 0x4c887a, de RequestTrade
// formato 'cdddbdb'
pub struct RequestTradeReply2d {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: Vec<u8>,
    pub field_6: i32,
    pub field_7: Vec<u8>,
}

pub fn request_trade_reply2d(p: &RequestTradeReply2d) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x2d),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Bytes(&p.field_5),
        Field::D(p.field_6),
        Field::Bytes(&p.field_7),
    ])
}


// reply 0x35 em 0x46e087, de RequestSetPledgeCrest
// formato 'cddd'
pub struct RequestSetPledgeCrestReply35 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_set_pledge_crest_reply35(p: &RequestSetPledgeCrestReply35) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x35),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x39 em 0x46e630, de RequestSetUserNickname
// formato 'cddSd'
pub struct RequestSetUserNicknameReply39 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
    pub field_5: i32,
}

pub fn request_set_user_nickname_reply39(p: &RequestSetUserNicknameReply39) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x39),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Wide(&p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x1e em 0x4710f4, de RequestDestroyItem
// formato 'cddd'
pub struct RequestDestroyItemReply1e {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_destroy_item_reply1e(p: &RequestDestroyItemReply1e) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x1e),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x1f em 0x4713ca, de RequestEnchantItem
// formato 'cddddd'
pub struct RequestEnchantItemReply1f {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_enchant_item_reply1f(p: &RequestEnchantItemReply1f) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x1f),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x20 em 0x4716b3, de RequestEnchantItemFail
// formato 'cdddd'
pub struct RequestEnchantItemFailReply20 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_enchant_item_fail_reply20(p: &RequestEnchantItemFailReply20) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x20),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x22 em 0x471b0d, de RequestCheckCachedPacket
// formato 'cddd'
pub struct RequestCheckCachedPacketReply22 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_check_cached_packet_reply22(p: &RequestCheckCachedPacketReply22) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x22),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x1c em 0x4719aa, de RequestLoadSkill
// formato 'cddd'
pub struct RequestLoadSkillReply1c {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_load_skill_reply1c(p: &RequestLoadSkillReply1c) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x1c),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x93 em 0x4a100a, de RequestLoadSkill
// formato 'cddb'
pub struct RequestLoadSkillReply93 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn request_load_skill_reply93(p: &RequestLoadSkillReply93) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x93),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0x23 em 0x471e43, de RequestLoadFriendList
// formato 'cdb'
pub struct RequestLoadFriendListReply23 {
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn request_load_friend_list_reply23(p: &RequestLoadFriendListReply23) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x23),
        Field::D(p.field_2),
        Field::Bytes(&p.field_3),
    ])
}


// reply 0x24 em 0x471f9b, de RequestEstablishFriendship
// formato 'cddd'
pub struct RequestEstablishFriendshipReply24 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_establish_friendship_reply24(p: &RequestEstablishFriendshipReply24) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x24),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x25 em 0x4720c1, de RequestBreakFriendship
// formato 'cddd'
pub struct RequestBreakFriendshipReply25 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_break_friendship_reply25(p: &RequestBreakFriendshipReply25) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x25),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x30 em 0x4729c4, de GetPunishPacket
// formato 'cddb'
pub struct GetPunishPacketReply30 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn get_punish_packet_reply30(p: &GetPunishPacketReply30) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x30),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0x31 em 0x472da7, de GetLoginAnnouncePacket
// formato 'cddb'
pub struct GetLoginAnnouncePacketReply31 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn get_login_announce_packet_reply31(p: &GetLoginAnnouncePacketReply31) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x31),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0x44 em 0x4a2710, de GetLoginAnnouncePacket
// formato 'cdS'
pub struct GetLoginAnnouncePacketReply44 {
    pub field_2: i32,
    pub field_3: String,
}

pub fn get_login_announce_packet_reply44(p: &GetLoginAnnouncePacketReply44) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x44),
        Field::D(p.field_2),
        Field::Wide(&p.field_3),
    ])
}


// reply 0x32 em 0x47416a, de LoadSelectedCharacter
// formato 'cdb'
pub struct LoadSelectedCharacterReply32 {
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn load_selected_character_reply32(p: &LoadSelectedCharacterReply32) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x32),
        Field::D(p.field_2),
        Field::Bytes(&p.field_3),
    ])
}


// reply 0x01 em 0x4976be, de RequestRestoreCharacter
// formato 'cdddbd'
pub struct RequestRestoreCharacterReply01 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: Vec<u8>,
    pub field_6: i32,
}

pub fn request_restore_character_reply01(p: &RequestRestoreCharacterReply01) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x01),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Bytes(&p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x2e em 0x497c6b, de RequestRestoreCharacter
// formato 'cddb'
pub struct RequestRestoreCharacterReply2e {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn request_restore_character_reply2e(p: &RequestRestoreCharacterReply2e) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x2e),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0x3a em 0x46f310, de RequestPledgeExtendedInfo
// formato 'cdSdddSddddddd'
pub struct RequestPledgeExtendedInfoReply3a {
    pub field_2: i32,
    pub field_3: String,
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
    pub field_14: i32,
}

pub fn request_pledge_extended_info_reply3a(p: &RequestPledgeExtendedInfoReply3a) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x3a),
        Field::D(p.field_2),
        Field::Wide(&p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::Wide(&p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
        Field::D(p.field_10),
        Field::D(p.field_11),
        Field::D(p.field_12),
        Field::D(p.field_13),
        Field::D(p.field_14),
    ])
}


// reply 0x3b em 0x46f480, de RequestGetPledgeCrest
// formato 'cdddb'
pub struct RequestGetPledgeCrestReply3b {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: Vec<u8>,
}

pub fn request_get_pledge_crest_reply3b(p: &RequestGetPledgeCrestReply3b) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x3b),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Bytes(&p.field_5),
    ])
}


// reply 0x3e em 0x46a58f, de RequestCreatePledge
// formato 'cdddS'
pub struct RequestCreatePledgeReply3e {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: String,
}

pub fn request_create_pledge_reply3e(p: &RequestCreatePledgeReply3e) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x3e),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Wide(&p.field_5),
    ])
}


// reply 0x3f em 0x46b13d, de RequestDeletePledge
// formato 'cddd'
pub struct RequestDeletePledgeReply3f {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_delete_pledge_reply3f(p: &RequestDeletePledgeReply3f) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x3f),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x41 em 0x46b51e, de RequestLoadDismissReservedPledge
// formato 'cdb'
pub struct RequestLoadDismissReservedPledgeReply41 {
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn request_load_dismiss_reserved_pledge_reply41(p: &RequestLoadDismissReservedPledgeReply41) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x41),
        Field::D(p.field_2),
        Field::Bytes(&p.field_3),
    ])
}


// reply 0x42 em 0x46e498, de RequestCheckPreviousWarHistory
// formato 'cdddddddddd'
pub struct RequestCheckPreviousWarHistoryReply42 {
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

pub fn request_check_previous_war_history_reply42(p: &RequestCheckPreviousWarHistoryReply42) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x42),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
        Field::D(p.field_10),
        Field::D(p.field_11),
    ])
}


// reply 0x43 em 0x495860, de RequestPetiGetCharList
// formato 'cdcb'
pub struct RequestPetiGetCharListReply43 {
    pub field_2: i32,
    pub field_3: u8,
    pub field_4: Vec<u8>,
}

pub fn request_peti_get_char_list_reply43(p: &RequestPetiGetCharListReply43) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x43),
        Field::D(p.field_2),
        Field::C(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0x40 em 0x46e9a4, de RequestResetUserNickname
// formato 'cd'
pub struct RequestResetUserNicknameReply40 {
    pub field_2: i32,
}

pub fn request_reset_user_nickname_reply40(p: &RequestResetUserNicknameReply40) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x40),
        Field::D(p.field_2),
    ])
}


// reply 0x45 em 0x4992e4, de RequestManageBattleCamp
// formato 'cdddb'
pub struct RequestManageBattleCampReply45 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: Vec<u8>,
}

pub fn request_manage_battle_camp_reply45(p: &RequestManageBattleCampReply45) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x45),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Bytes(&p.field_5),
    ])
}


// reply 0x46 em 0x46f73c, de RequestLoadBattleCamp
// formato 'cdb'
pub struct RequestLoadBattleCampReply46 {
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn request_load_battle_camp_reply46(p: &RequestLoadBattleCampReply46) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x46),
        Field::D(p.field_2),
        Field::Bytes(&p.field_3),
    ])
}


// reply 0x47 em 0x46fce1, de RequestPrepareCastleWar
// formato 'cddddd'
pub struct RequestPrepareCastleWarReply47 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_prepare_castle_war_reply47(p: &RequestPrepareCastleWarReply47) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x47),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x48 em 0x425c57, de RequestViewSiegeList
// formato 'cddSd'
pub struct RequestViewSiegeListReply48 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
    pub field_5: i32,
}

pub fn request_view_siege_list_reply48(p: &RequestViewSiegeListReply48) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x48),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Wide(&p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x49 em 0x425e7a, de RequestApproveBattle
// formato 'cddSd'
pub struct RequestApproveBattleReply49 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
    pub field_5: i32,
}

pub fn request_approve_battle_reply49(p: &RequestApproveBattleReply49) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x49),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Wide(&p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x4a em 0x46febb, de RequestConfirmCastleDefence
// formato 'cddddd'
pub struct RequestConfirmCastleDefenceReply4a {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_confirm_castle_defence_reply4a(p: &RequestConfirmCastleDefenceReply4a) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x4a),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x4b em 0x4702a7, de RequestQueryCastleSiegeForRegister
// formato 'cdddddb'
pub struct RequestQueryCastleSiegeForRegisterReply4b {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: Vec<u8>,
}

pub fn request_query_castle_siege_for_register_reply4b(p: &RequestQueryCastleSiegeForRegisterReply4b) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x4b),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::Bytes(&p.field_7),
    ])
}


// reply 0x4c em 0x470420, de RequestQueryCastleSiegeForUnregister
// formato 'cdddddb'
pub struct RequestQueryCastleSiegeForUnregisterReply4c {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: Vec<u8>,
}

pub fn request_query_castle_siege_for_unregister_reply4c(p: &RequestQueryCastleSiegeForUnregisterReply4c) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x4c),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::Bytes(&p.field_7),
    ])
}


// reply 0x4d em 0x4705ca, de RequestQueryCastleSiegeForInfo
// formato 'cddddddb'
pub struct RequestQueryCastleSiegeForInfoReply4d {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: Vec<u8>,
}

pub fn request_query_castle_siege_for_info_reply4d(p: &RequestQueryCastleSiegeForInfoReply4d) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x4d),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::Bytes(&p.field_8),
    ])
}


// reply 0x4e em 0x470770, de RequestQueryCastleSiegeForDismiss
// formato 'cdddddb'
pub struct RequestQueryCastleSiegeForDismissReply4e {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: Vec<u8>,
}

pub fn request_query_castle_siege_for_dismiss_reply4e(p: &RequestQueryCastleSiegeForDismissReply4e) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x4e),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::Bytes(&p.field_7),
    ])
}


// reply 0x4f em 0x474a55, de RequestDelPledgeCrest
// formato 'cdd'
pub struct RequestDelPledgeCrestReply4f {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_del_pledge_crest_reply4f(p: &RequestDelPledgeCrestReply4f) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x4f),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x50 em 0x474b9d, de RequestModPledgeName
// formato 'cddS'
pub struct RequestModPledgeNameReply50 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
}

pub fn request_mod_pledge_name_reply50(p: &RequestModPledgeNameReply50) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x50),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Wide(&p.field_4),
    ])
}


// reply 0x51 em 0x471ce5, de RequestPartyTelBookMarkPacket
// formato 'cdddddd'
pub struct RequestPartyTelBookMarkPacketReply51 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn request_party_tel_book_mark_packet_reply51(p: &RequestPartyTelBookMarkPacketReply51) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x51),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
    ])
}


// reply 0x52 em 0x474e98, de RequestBuilderAccountList
// formato 'cdb'
pub struct RequestBuilderAccountListReply52 {
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn request_builder_account_list_reply52(p: &RequestBuilderAccountListReply52) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x52),
        Field::D(p.field_2),
        Field::Bytes(&p.field_3),
    ])
}


// reply 0x61 em 0x4750bd, de RequestLoadDoor
// formato 'cSdd'
pub struct RequestLoadDoorReply61 {
    pub field_2: String,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_load_door_reply61(p: &RequestLoadDoorReply61) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x61),
        Field::Wide(&p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x53 em 0x47556b, de RequestBBSGetBoardList
// formato 'cddddddbdb'
pub struct RequestBBSGetBoardListReply53 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: Vec<u8>,
    pub field_9: i32,
    pub field_10: Vec<u8>,
}

pub fn request_b_b_s_get_board_list_reply53(p: &RequestBBSGetBoardListReply53) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x53),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::Bytes(&p.field_8),
        Field::D(p.field_9),
        Field::Bytes(&p.field_10),
    ])
}


// reply 0x55 em 0x475aae, de RequestBBSWriteArticle
// formato 'cddddd'
pub struct RequestBBSWriteArticleReply55 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_b_b_s_write_article_reply55(p: &RequestBBSWriteArticleReply55) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x55),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x56 em 0x4764a3, de RequestBBSReadArticle
// formato 'cddddSdbddddddSdSdSSddddSdSdddSdd'
pub struct RequestBBSReadArticleReply56 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: String,
    pub field_7: i32,
    pub field_8: Vec<u8>,
    pub field_9: i32,
    pub field_10: i32,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: String,
    pub field_16: i32,
    pub field_17: String,
    pub field_18: i32,
    pub field_19: String,
    pub field_20: String,
    pub field_21: i32,
    pub field_22: i32,
    pub field_23: i32,
    pub field_24: i32,
    pub field_25: String,
    pub field_26: i32,
    pub field_27: String,
    pub field_28: i32,
    pub field_29: i32,
    pub field_30: i32,
    pub field_31: String,
    pub field_32: i32,
    pub field_33: i32,
}

pub fn request_b_b_s_read_article_reply56(p: &RequestBBSReadArticleReply56) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x56),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::Wide(&p.field_6),
        Field::D(p.field_7),
        Field::Bytes(&p.field_8),
        Field::D(p.field_9),
        Field::D(p.field_10),
        Field::D(p.field_11),
        Field::D(p.field_12),
        Field::D(p.field_13),
        Field::D(p.field_14),
        Field::Wide(&p.field_15),
        Field::D(p.field_16),
        Field::Wide(&p.field_17),
        Field::D(p.field_18),
        Field::Wide(&p.field_19),
        Field::Wide(&p.field_20),
        Field::D(p.field_21),
        Field::D(p.field_22),
        Field::D(p.field_23),
        Field::D(p.field_24),
        Field::Wide(&p.field_25),
        Field::D(p.field_26),
        Field::Wide(&p.field_27),
        Field::D(p.field_28),
        Field::D(p.field_29),
        Field::D(p.field_30),
        Field::Wide(&p.field_31),
        Field::D(p.field_32),
        Field::D(p.field_33),
    ])
}


// reply 0x57 em 0x476861, de RequestBBSGetArticleList
// formato 'cddd'
pub struct RequestBBSGetArticleListReply57 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_b_b_s_get_article_list_reply57(p: &RequestBBSGetArticleListReply57) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x57),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x58 em 0x47767e, de RequestBBSReadArticleThread
// formato 'cddddddddSddddb'
pub struct RequestBBSReadArticleThreadReply58 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: String,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: Vec<u8>,
}

pub fn request_b_b_s_read_article_thread_reply58(p: &RequestBBSReadArticleThreadReply58) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x58),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
        Field::Wide(&p.field_10),
        Field::D(p.field_11),
        Field::D(p.field_12),
        Field::D(p.field_13),
        Field::D(p.field_14),
        Field::Bytes(&p.field_15),
    ])
}


// reply 0x59 em 0x477ddf, de RequestBBSGetComment
// formato 'cddddddddSdddddb'
pub struct RequestBBSGetCommentReply59 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: String,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: i32,
    pub field_16: Vec<u8>,
}

pub fn request_b_b_s_get_comment_reply59(p: &RequestBBSGetCommentReply59) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x59),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
        Field::Wide(&p.field_10),
        Field::D(p.field_11),
        Field::D(p.field_12),
        Field::D(p.field_13),
        Field::D(p.field_14),
        Field::D(p.field_15),
        Field::Bytes(&p.field_16),
    ])
}


// reply 0x5a em 0x4786a5, de RequestBBSReplyForm
// formato 'cddddSdbdbddddddSdSdSSddddS'
pub struct RequestBBSReplyFormReply5a {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: String,
    pub field_7: i32,
    pub field_8: Vec<u8>,
    pub field_9: i32,
    pub field_10: Vec<u8>,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: i32,
    pub field_16: i32,
    pub field_17: String,
    pub field_18: i32,
    pub field_19: String,
    pub field_20: i32,
    pub field_21: String,
    pub field_22: String,
    pub field_23: i32,
    pub field_24: i32,
    pub field_25: i32,
    pub field_26: i32,
    pub field_27: String,
}

pub fn request_b_b_s_reply_form_reply5a(p: &RequestBBSReplyFormReply5a) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x5a),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::Wide(&p.field_6),
        Field::D(p.field_7),
        Field::Bytes(&p.field_8),
        Field::D(p.field_9),
        Field::Bytes(&p.field_10),
        Field::D(p.field_11),
        Field::D(p.field_12),
        Field::D(p.field_13),
        Field::D(p.field_14),
        Field::D(p.field_15),
        Field::D(p.field_16),
        Field::Wide(&p.field_17),
        Field::D(p.field_18),
        Field::Wide(&p.field_19),
        Field::D(p.field_20),
        Field::Wide(&p.field_21),
        Field::Wide(&p.field_22),
        Field::D(p.field_23),
        Field::D(p.field_24),
        Field::D(p.field_25),
        Field::D(p.field_26),
        Field::Wide(&p.field_27),
    ])
}


// reply 0x5b em 0x478b06, de RequestBBSWriteComment
// formato 'cdddddd'
pub struct RequestBBSWriteCommentReply5b {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn request_b_b_s_write_comment_reply5b(p: &RequestBBSWriteCommentReply5b) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x5b),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
    ])
}


// reply 0x5c em 0x478e5e, de RequestBBSWriteForm
// formato 'cddddSdbdb'
pub struct RequestBBSWriteFormReply5c {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: String,
    pub field_7: i32,
    pub field_8: Vec<u8>,
    pub field_9: i32,
    pub field_10: Vec<u8>,
}

pub fn request_b_b_s_write_form_reply5c(p: &RequestBBSWriteFormReply5c) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x5c),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::Wide(&p.field_6),
        Field::D(p.field_7),
        Field::Bytes(&p.field_8),
        Field::D(p.field_9),
        Field::Bytes(&p.field_10),
    ])
}


// reply 0x5d em 0x4795b2, de RequestBBSSearch
// formato 'cdddddddddSSdbdb'
pub struct RequestBBSSearchReply5d {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: i32,
    pub field_11: String,
    pub field_12: String,
    pub field_13: i32,
    pub field_14: Vec<u8>,
    pub field_15: i32,
    pub field_16: Vec<u8>,
}

pub fn request_b_b_s_search_reply5d(p: &RequestBBSSearchReply5d) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x5d),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
        Field::D(p.field_10),
        Field::Wide(&p.field_11),
        Field::Wide(&p.field_12),
        Field::D(p.field_13),
        Field::Bytes(&p.field_14),
        Field::D(p.field_15),
        Field::Bytes(&p.field_16),
    ])
}


// reply 0x5e em 0x479e83, de RequestBBSModifyForm
// formato 'cddddSdbdbddddddSdSdSSddddSS'
pub struct RequestBBSModifyFormReply5e {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: String,
    pub field_7: i32,
    pub field_8: Vec<u8>,
    pub field_9: i32,
    pub field_10: Vec<u8>,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: i32,
    pub field_14: i32,
    pub field_15: i32,
    pub field_16: i32,
    pub field_17: String,
    pub field_18: i32,
    pub field_19: String,
    pub field_20: i32,
    pub field_21: String,
    pub field_22: String,
    pub field_23: i32,
    pub field_24: i32,
    pub field_25: i32,
    pub field_26: i32,
    pub field_27: String,
    pub field_28: String,
}

pub fn request_b_b_s_modify_form_reply5e(p: &RequestBBSModifyFormReply5e) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x5e),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::Wide(&p.field_6),
        Field::D(p.field_7),
        Field::Bytes(&p.field_8),
        Field::D(p.field_9),
        Field::Bytes(&p.field_10),
        Field::D(p.field_11),
        Field::D(p.field_12),
        Field::D(p.field_13),
        Field::D(p.field_14),
        Field::D(p.field_15),
        Field::D(p.field_16),
        Field::Wide(&p.field_17),
        Field::D(p.field_18),
        Field::Wide(&p.field_19),
        Field::D(p.field_20),
        Field::Wide(&p.field_21),
        Field::Wide(&p.field_22),
        Field::D(p.field_23),
        Field::D(p.field_24),
        Field::D(p.field_25),
        Field::D(p.field_26),
        Field::Wide(&p.field_27),
        Field::Wide(&p.field_28),
    ])
}


// reply 0x5f em 0x47a1a6, de RequestBBSModify
// formato 'cddddd'
pub struct RequestBBSModifyReply5f {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_b_b_s_modify_reply5f(p: &RequestBBSModifyReply5f) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x5f),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x60 em 0x47a413, de RequestBBSDelete
// formato 'cdddddd'
pub struct RequestBBSDeleteReply60 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn request_b_b_s_delete_reply60(p: &RequestBBSDeleteReply60) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x60),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
    ])
}


// reply 0x62 em 0x47a60a, de RequestLoadWarehouseItemList
// formato 'cdddd'
pub struct RequestLoadWarehouseItemListReply62 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_load_warehouse_item_list_reply62(p: &RequestLoadWarehouseItemListReply62) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x62),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x63 em 0x47a7e8, de RequestCrystallizeItem
// formato 'cddd'
pub struct RequestCrystallizeItemReply63 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_crystallize_item_reply63(p: &RequestCrystallizeItemReply63) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x63),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x64 em 0x46cefb, de RequestInstallAgitDeco
// formato 'cdddd'
pub struct RequestInstallAgitDecoReply64 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_install_agit_deco_reply64(p: &RequestInstallAgitDecoReply64) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x64),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x65 em 0x46d2c4, de RequestSavePledgeContribution
// formato 'cddd'
pub struct RequestSavePledgeContributionReply65 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_save_pledge_contribution_reply65(p: &RequestSavePledgeContributionReply65) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x65),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x66 em 0x46d4e7, de RequestGetContributionRelatedPledge
// formato 'cddb'
pub struct RequestGetContributionRelatedPledgeReply66 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn request_get_contribution_related_pledge_reply66(p: &RequestGetContributionRelatedPledgeReply66) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x66),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0x67 em 0x47ac99, de RequestPrivateStoreCommit
// formato 'cdddd'
pub struct RequestPrivateStoreCommitReply67 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_private_store_commit_reply67(p: &RequestPrivateStoreCommitReply67) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x67),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x68 em 0x47b4a4, de RequestBBSGetFavorite
// formato 'cdddb'
pub struct RequestBBSGetFavoriteReply68 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: Vec<u8>,
}

pub fn request_b_b_s_get_favorite_reply68(p: &RequestBBSGetFavoriteReply68) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x68),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Bytes(&p.field_5),
    ])
}


// reply 0x69 em 0x47b78b, de RequestBBSAddFavorite
// formato 'cddd'
pub struct RequestBBSAddFavoriteReply69 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_b_b_s_add_favorite_reply69(p: &RequestBBSAddFavoriteReply69) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x69),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x6a em 0x47b972, de RequestBBSDelFavorite
// formato 'cddd'
pub struct RequestBBSDelFavoriteReply6a {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_b_b_s_del_favorite_reply6a(p: &RequestBBSDelFavoriteReply6a) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x6a),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x6b em 0x47bcc7, de RequestBBSGetAnnounce
// formato 'cdddbdSddSS'
pub struct RequestBBSGetAnnounceReply6b {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: Vec<u8>,
    pub field_6: i32,
    pub field_7: String,
    pub field_8: i32,
    pub field_9: i32,
    pub field_10: String,
    pub field_11: String,
}

pub fn request_b_b_s_get_announce_reply6b(p: &RequestBBSGetAnnounceReply6b) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x6b),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Bytes(&p.field_5),
        Field::D(p.field_6),
        Field::Wide(&p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
        Field::Wide(&p.field_10),
        Field::Wide(&p.field_11),
    ])
}


// reply 0x15 em 0x49506f, de RequestLoadPledge
// formato 'cb'
pub struct RequestLoadPledgeReply152 {
    pub field_2: Vec<u8>,
}

pub fn request_load_pledge_reply15_2(p: &RequestLoadPledgeReply152) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x15),
        Field::Bytes(&p.field_2),
    ])
}


// reply 0x6c em 0x47c066, de RequestPing
// formato 'cdddddddd'
pub struct RequestPingReply6c {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
}

pub fn request_ping_reply6c(p: &RequestPingReply6c) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x6c),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
    ])
}


// reply 0x6d em 0x492116, de RequestPing
// formato 'cdddddddddddddddd'
pub struct RequestPingReply6d {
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
}

pub fn request_ping_reply6d(p: &RequestPingReply6d) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x6d),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
        Field::D(p.field_10),
        Field::D(p.field_11),
        Field::D(p.field_12),
        Field::D(p.field_13),
        Field::D(p.field_14),
        Field::D(p.field_15),
        Field::D(p.field_16),
        Field::D(p.field_17),
    ])
}


// reply 0x6e em 0x47c308, de RequestPing
// formato 'cddd'
pub struct RequestPingReply6e {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_ping_reply6e(p: &RequestPingReply6e) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x6e),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x6f em 0x47cc5e, de RequestLoadAbnormalStatus
// formato 'cdd'
pub struct RequestLoadAbnormalStatusReply6f {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_load_abnormal_status_reply6f(p: &RequestLoadAbnormalStatusReply6f) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x6f),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x70 em 0x47d1bf, de RequestCreateAllianceByNpc
// formato 'cddddS'
pub struct RequestCreateAllianceByNpcReply70 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: String,
}

pub fn request_create_alliance_by_npc_reply70(p: &RequestCreateAllianceByNpcReply70) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x70),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::Wide(&p.field_6),
    ])
}


// reply 0x71 em 0x49a2af, de RequestJoinAlliance
// formato 'cdddd'
pub struct RequestJoinAllianceReply71 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_join_alliance_reply71(p: &RequestJoinAllianceReply71) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x71),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x72 em 0x47d397, de RequestDismissAlliance
// formato 'cddddd'
pub struct RequestDismissAllianceReply72 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_dismiss_alliance_reply72(p: &RequestDismissAllianceReply72) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x72),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x73 em 0x47d70a, de RequestOustAllianceMemberPledge
// formato 'cdddddd'
pub struct RequestOustAllianceMemberPledgeReply73 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn request_oust_alliance_member_pledge_reply73(p: &RequestOustAllianceMemberPledgeReply73) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x73),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
    ])
}


// reply 0x74 em 0x47daa0, de RequestWithdrawAlliance
// formato 'cddddd'
pub struct RequestWithdrawAllianceReply74 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_withdraw_alliance_reply74(p: &RequestWithdrawAllianceReply74) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x74),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x75 em 0x47de8d, de RequestCreatePet
// formato 'cdddd'
pub struct RequestCreatePetReply75 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_create_pet_reply75(p: &RequestCreatePetReply75) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x75),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x76 em 0x47e61f, de RequestDeletePet
// formato 'cddd'
pub struct RequestDeletePetReply76 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_delete_pet_reply76(p: &RequestDeletePetReply76) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x76),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x77 em 0x47ea69, de RequestEvolvePet
// formato 'cdddddd'
pub struct RequestEvolvePetReply77 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn request_evolve_pet_reply77(p: &RequestEvolvePetReply77) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x77),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
    ])
}


// reply 0x78 em 0x492b45, de RequestWithdrawPet
// formato 'cddddd'
pub struct RequestWithdrawPetReply78 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_withdraw_pet_reply78(p: &RequestWithdrawPetReply78) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x78),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x79 em 0x493299, de RequestLoadPetItems
// formato 'cddddd'
pub struct RequestLoadPetItemsReply79 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_load_pet_items_reply79(p: &RequestLoadPetItemsReply79) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x79),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x7a em 0x47f361, de RequestDepositPet
// formato 'cd'
pub struct RequestDepositPetReply7a {
    pub field_2: i32,
}

pub fn request_deposit_pet_reply7a(p: &RequestDepositPetReply7a) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x7a),
        Field::D(p.field_2),
    ])
}


// reply 0x7f em 0x4800ea, de RequestChangePetName
// formato 'cddS'
pub struct RequestChangePetNameReply7f {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
}

pub fn request_change_pet_name_reply7f(p: &RequestChangePetNameReply7f) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x7f),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Wide(&p.field_4),
    ])
}


// reply 0x7d em 0x4935b6, de RequestPetGetItem
// formato 'cddd'
pub struct RequestPetGetItemReply7d {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_pet_get_item_reply7d(p: &RequestPetGetItemReply7d) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x7d),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x7e em 0x493771, de RequestPetDropItem
// formato 'cddd'
pub struct RequestPetDropItemReply7e {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_pet_drop_item_reply7e(p: &RequestPetDropItemReply7e) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x7e),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x7b em 0x493b4b, de RequestGiveItemToPet
// formato 'cddb'
pub struct RequestGiveItemToPetReply7b {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn request_give_item_to_pet_reply7b(p: &RequestGiveItemToPetReply7b) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x7b),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0x7b em 0x4940ab, de RequestGetItemFromPet
// formato 'cddd'
pub struct RequestGetItemFromPetReply7b {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_get_item_from_pet_reply7b(p: &RequestGetItemFromPetReply7b) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x7b),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x80 em 0x49461e, de RequestPetUseItem
// formato 'cddd'
pub struct RequestPetUseItemReply80 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_pet_use_item_reply80(p: &RequestPetUseItemReply80) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x80),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x81 em 0x480855, de RequestSetAllianceCrest
// formato 'cdd'
pub struct RequestSetAllianceCrestReply81 {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_set_alliance_crest_reply81(p: &RequestSetAllianceCrestReply81) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x81),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x82 em 0x480963, de RequestGetAllianceCrest
// formato 'cdddb'
pub struct RequestGetAllianceCrestReply82 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: Vec<u8>,
}

pub fn request_get_alliance_crest_reply82(p: &RequestGetAllianceCrestReply82) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x82),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Bytes(&p.field_5),
    ])
}


// reply 0x84 em 0x499c82, de RequestLoadAllAlliance
// formato 'cdSddddb'
pub struct RequestLoadAllAllianceReply84 {
    pub field_2: i32,
    pub field_3: String,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: Vec<u8>,
}

pub fn request_load_all_alliance_reply84(p: &RequestLoadAllAllianceReply84) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x84),
        Field::D(p.field_2),
        Field::Wide(&p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::Bytes(&p.field_8),
    ])
}


// reply 0x86 em 0x480b0f, de RequestGetDbRelatedCounts
// formato 'cdddd'
pub struct RequestGetDbRelatedCountsReply86 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_get_db_related_counts_reply86(p: &RequestGetDbRelatedCountsReply86) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x86),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x3d em 0x480cda, de RequestLoadAllPledgeWar
// formato 'cdb'
pub struct RequestLoadAllPledgeWarReply3d {
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn request_load_all_pledge_war_reply3d(p: &RequestLoadAllPledgeWarReply3d) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x3d),
        Field::D(p.field_2),
        Field::Bytes(&p.field_3),
    ])
}


// reply 0x87 em 0x481176, de RequestRecipeMakeItem
// formato 'cddd'
pub struct RequestRecipeMakeItemReply87 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_recipe_make_item_reply87(p: &RequestRecipeMakeItemReply87) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x87),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0x88 em 0x4814e4, de RequestPickItem
// formato 'cdddddddhdddh'
pub struct RequestPickItemReply88 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: u16,
    pub field_10: i32,
    pub field_11: i32,
    pub field_12: i32,
    pub field_13: u16,
}

pub fn request_pick_item_reply88(p: &RequestPickItemReply88) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x88),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::H(p.field_9),
        Field::D(p.field_10),
        Field::D(p.field_11),
        Field::D(p.field_12),
        Field::H(p.field_13),
    ])
}


// reply 0x8f em 0x495a11, de RequestPackageLoadTargetList
// formato 'cdd'
pub struct RequestPackageLoadTargetListReply8f {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_package_load_target_list_reply8f(p: &RequestPackageLoadTargetListReply8f) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x8f),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x90 em 0x481835, de RequestPackageSendToTarget
// formato 'cdd'
pub struct RequestPackageSendToTargetReply90 {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_package_send_to_target_reply90(p: &RequestPackageSendToTargetReply90) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x90),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x91 em 0x481d88, de RequestAddBlockList
// formato 'cdd'
pub struct RequestAddBlockListReply91 {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_add_block_list_reply91(p: &RequestAddBlockListReply91) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x91),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x92 em 0x48202f, de RequestDeleteBlockList
// formato 'cddS'
pub struct RequestDeleteBlockListReply92 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
}

pub fn request_delete_block_list_reply92(p: &RequestDeleteBlockListReply92) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x92),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Wide(&p.field_4),
    ])
}


// reply 0x94 em 0x4823f4, de RequestLoadWarehouseItemsEx
// formato 'cddddd'
pub struct RequestLoadWarehouseItemsExReply94 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_load_warehouse_items_ex_reply94(p: &RequestLoadWarehouseItemsExReply94) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x94),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x95 em 0x482758, de RequestWithdrawWarehouseItemsEx
// formato 'cdddd'
pub struct RequestWithdrawWarehouseItemsExReply95 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_withdraw_warehouse_items_ex_reply95(p: &RequestWithdrawWarehouseItemsExReply95) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x95),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0x0d em 0x482ed8, de RequestWithdrawWarehouseItemsEx
// formato 'cdd'
pub struct RequestWithdrawWarehouseItemsExReply0d {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_withdraw_warehouse_items_ex_reply0d(p: &RequestWithdrawWarehouseItemsExReply0d) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x0d),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x96 em 0x483387, de RequestDepositWarehouseItemsEx
// formato 'cddddd'
pub struct RequestDepositWarehouseItemsExReply96 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_deposit_warehouse_items_ex_reply96(p: &RequestDepositWarehouseItemsExReply96) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x96),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x97 em 0x483ca3, de RequestSetNextCastleSiege
// formato 'cddddd'
pub struct RequestSetNextCastleSiegeReply97 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_set_next_castle_siege_reply97(p: &RequestSetNextCastleSiegeReply97) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x97),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x98 em 0x484236, de RequestCreateAgitAuction
// formato 'cdddSdddd'
pub struct RequestCreateAgitAuctionReply98 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: String,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
}

pub fn request_create_agit_auction_reply98(p: &RequestCreateAgitAuctionReply98) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x98),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Wide(&p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
    ])
}


// reply 0x99 em 0x48486d, de RequestCreateAgitBid
// formato 'cdddddddd'
pub struct RequestCreateAgitBidReply99 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: i32,
}

pub fn request_create_agit_bid_reply99(p: &RequestCreateAgitBidReply99) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x99),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::D(p.field_9),
    ])
}


// reply 0x9a em 0x484ee8, de RequestSetAgitAuction
// formato 'cdddddd'
pub struct RequestSetAgitAuctionReply9a {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn request_set_agit_auction_reply9a(p: &RequestSetAgitAuctionReply9a) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x9a),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
    ])
}


// reply 0x9b em 0x485189, de RequestLoadCastleGuard
// formato 'cddb'
pub struct RequestLoadCastleGuardReply9b {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn request_load_castle_guard_reply9b(p: &RequestLoadCastleGuardReply9b) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x9b),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0x9c em 0x48541a, de RequestLoadAgitBid
// formato 'cdddb'
pub struct RequestLoadAgitBidReply9c {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: Vec<u8>,
}

pub fn request_load_agit_bid_reply9c(p: &RequestLoadAgitBidReply9c) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x9c),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Bytes(&p.field_5),
    ])
}


// reply 0x9d em 0x485689, de RequestLoadControlTower
// formato 'cSdddd'
pub struct RequestLoadControlTowerReply9d {
    pub field_2: String,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_load_control_tower_reply9d(p: &RequestLoadControlTowerReply9d) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x9d),
        Field::Wide(&p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0x9f em 0x4858df, de RequestSaveMercenary
// formato 'cdd'
pub struct RequestSaveMercenaryReply9f {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_save_mercenary_reply9f(p: &RequestSaveMercenaryReply9f) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x9f),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0x9e em 0x485b49, de RequestLoadMercenary
// formato 'cddb'
pub struct RequestLoadMercenaryReply9e {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn request_load_mercenary_reply9e(p: &RequestLoadMercenaryReply9e) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0x9e),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0xa0 em 0x485d1a, de RequestAgitPledgeAdena
// formato 'cddddd'
pub struct RequestAgitPledgeAdenaReplya0 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_agit_pledge_adena_replya0(p: &RequestAgitPledgeAdenaReplya0) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xa0),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0xa1 em 0x4860b8, de RequestCancelAgitAuction
// formato 'cdddd'
pub struct RequestCancelAgitAuctionReplya1 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_cancel_agit_auction_replya1(p: &RequestCancelAgitAuctionReplya1) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xa1),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0xa2 em 0x48645c, de RequestAgitCost
// formato 'cdddddd'
pub struct RequestAgitCostReplya2 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn request_agit_cost_replya2(p: &RequestAgitCostReplya2) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xa2),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
    ])
}


// reply 0xa3 em 0x42142e, de RequestShowIntervalAnnounce
// formato 'cdddb'
pub struct RequestShowIntervalAnnounceReplya3 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: Vec<u8>,
}

pub fn request_show_interval_announce_replya3(p: &RequestShowIntervalAnnounceReplya3) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xa3),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Bytes(&p.field_5),
    ])
}


// reply 0xa4 em 0x421613, de RequestSetIntervalAnnounce
// formato 'cdddS'
pub struct RequestSetIntervalAnnounceReplya4 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: String,
}

pub fn request_set_interval_announce_replya4(p: &RequestSetIntervalAnnounceReplya4) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xa4),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::Wide(&p.field_5),
    ])
}


// reply 0xa5 em 0x42179d, de RequestDelIntervalAnnounce
// formato 'cddd'
pub struct RequestDelIntervalAnnounceReplya5 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_del_interval_announce_replya5(p: &RequestDelIntervalAnnounceReplya5) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xa5),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0xa6 em 0x486663, de RequestAgitAutoSell
// formato 'cddddd'
pub struct RequestAgitAutoSellReplya6 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_agit_auto_sell_replya6(p: &RequestAgitAutoSellReplya6) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xa6),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0xa7 em 0x486bb1, de RequestAgitBidCancel
// formato 'cddddddd'
pub struct RequestAgitBidCancelReplya7 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn request_agit_bid_cancel_replya7(p: &RequestAgitBidCancelReplya7) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xa7),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
    ])
}


// reply 0xa8 em 0x4219f0, de RequestLoadIntervalAnnounce
// formato 'cdb'
pub struct RequestLoadIntervalAnnounceReplya8 {
    pub field_2: i32,
    pub field_3: Vec<u8>,
}

pub fn request_load_interval_announce_replya8(p: &RequestLoadIntervalAnnounceReplya8) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xa8),
        Field::D(p.field_2),
        Field::Bytes(&p.field_3),
    ])
}


// reply 0xaa em 0x486dc6, de RequestPetiSaveMsgForce
// formato 'cdSdS'
pub struct RequestPetiSaveMsgForceReplyaa {
    pub field_2: i32,
    pub field_3: String,
    pub field_4: i32,
    pub field_5: String,
}

pub fn request_peti_save_msg_force_replyaa(p: &RequestPetiSaveMsgForceReplyaa) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xaa),
        Field::D(p.field_2),
        Field::Wide(&p.field_3),
        Field::D(p.field_4),
        Field::Wide(&p.field_5),
    ])
}


// reply 0xac em 0x4871a4, de RequestLoadLastResidenceTaxUpdate
// formato 'cddd'
pub struct RequestLoadLastResidenceTaxUpdateReplyac {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_load_last_residence_tax_update_replyac(p: &RequestLoadLastResidenceTaxUpdateReplyac) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xac),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0xad em 0x48773c, de RequestMngComment
// formato 'cddddSb'
pub struct RequestMngCommentReplyad {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: String,
    pub field_7: Vec<u8>,
}

pub fn request_mng_comment_replyad(p: &RequestMngCommentReplyad) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xad),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::Wide(&p.field_6),
        Field::Bytes(&p.field_7),
    ])
}


// reply 0xae em 0x487990, de RequestLoadPlayTime
// formato 'cddb'
pub struct RequestLoadPlayTimeReplyae {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn request_load_play_time_replyae(p: &RequestLoadPlayTimeReplyae) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xae),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0xb0 em 0x488172, de RequestSavePledgePower
// formato 'cddb'
pub struct RequestSavePledgePowerReplyb0 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn request_save_pledge_power_replyb0(p: &RequestSavePledgePowerReplyb0) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xb0),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}


// reply 0xb1 em 0x488551, de RequestLoadTeamBattleAgit
// formato 'cdddd'
pub struct RequestLoadTeamBattleAgitReplyb1 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_load_team_battle_agit_replyb1(p: &RequestLoadTeamBattleAgitReplyb1) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xb1),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0xb2 em 0x48870e, de RequestNewTeamBattleAgitPledge
// formato 'cddddd'
pub struct RequestNewTeamBattleAgitPledgeReplyb2 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_new_team_battle_agit_pledge_replyb2(p: &RequestNewTeamBattleAgitPledgeReplyb2) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xb2),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0xb3 em 0x4888b0, de RequestNewTeamBattleAgitMember
// formato 'cddd'
pub struct RequestNewTeamBattleAgitMemberReplyb3 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_new_team_battle_agit_member_replyb3(p: &RequestNewTeamBattleAgitMemberReplyb3) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xb3),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0xb4 em 0x488abe, de RequestTeamBattleAgitStatus
// formato 'cddd'
pub struct RequestTeamBattleAgitStatusReplyb4 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_team_battle_agit_status_replyb4(p: &RequestTeamBattleAgitStatusReplyb4) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xb4),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0xb5 em 0x488d3b, de RequestChangeTimeLimit
// formato 'cdddd'
pub struct RequestChangeTimeLimitReplyb5 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_change_time_limit_replyb5(p: &RequestChangeTimeLimitReplyb5) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xb5),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0xb6 em 0x4890c6, de RequestUnregisterTeamBattleAgitPledge
// formato 'cdd'
pub struct RequestUnregisterTeamBattleAgitPledgeReplyb6 {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_unregister_team_battle_agit_pledge_replyb6(p: &RequestUnregisterTeamBattleAgitPledgeReplyb6) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xb6),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0xb7 em 0x489261, de RequestUnregisterTeamBattleAgitMember
// formato 'cdd'
pub struct RequestUnregisterTeamBattleAgitMemberReplyb7 {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_unregister_team_battle_agit_member_replyb7(p: &RequestUnregisterTeamBattleAgitMemberReplyb7) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xb7),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0xb9 em 0x48a7c4, de RequestLoadSiegeAgit
// formato 'cdd'
pub struct RequestLoadSiegeAgitReplyb9 {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_load_siege_agit_replyb9(p: &RequestLoadSiegeAgitReplyb9) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xb9),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0xba em 0x48a9d6, de RequestRegisterSiegeAgitPledge
// formato 'cddd'
pub struct RequestRegisterSiegeAgitPledgeReplyba {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_register_siege_agit_pledge_replyba(p: &RequestRegisterSiegeAgitPledgeReplyba) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xba),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0xbb em 0x48ab66, de RequestUnregisterSiegeAgitPledge
// formato 'cdd'
pub struct RequestUnregisterSiegeAgitPledgeReplybb {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_unregister_siege_agit_pledge_replybb(p: &RequestUnregisterSiegeAgitPledgeReplybb) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xbb),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0xbc em 0x48acd0, de RequstSetTeamBattleStatus
// formato 'cddd'
pub struct RequstSetTeamBattleStatusReplybc {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn requst_set_team_battle_status_replybc(p: &RequstSetTeamBattleStatusReplybc) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xbc),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0xbd em 0x48ae48, de RequestSetTeamBattleWinner
// formato 'cdddd'
pub struct RequestSetTeamBattleWinnerReplybd {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
}

pub fn request_set_team_battle_winner_replybd(p: &RequestSetTeamBattleWinnerReplybd) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xbd),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
    ])
}


// reply 0xbe em 0x48afb6, de RequestUseRecipeItem
// formato 'cdd'
pub struct RequestUseRecipeItemReplybe {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_use_recipe_item_replybe(p: &RequestUseRecipeItemReplybe) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xbe),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0xbe em 0x48b227, de RequestSaveRecipeBookInfo
// formato 'cdd'
pub struct RequestSaveRecipeBookInfoReplybe {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_save_recipe_book_info_replybe(p: &RequestSaveRecipeBookInfoReplybe) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xbe),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0xbf em 0x4ac571, de RequestSaveRecipeBookInfo
// formato 'cdd'
pub struct RequestSaveRecipeBookInfoReplybf {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_save_recipe_book_info_replybf(p: &RequestSaveRecipeBookInfoReplybf) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xbf),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0xbe em 0x48b397, de RequestDeleteRecipeBookInfo
// formato 'cdd'
pub struct RequestDeleteRecipeBookInfoReplybe {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_delete_recipe_book_info_replybe(p: &RequestDeleteRecipeBookInfoReplybe) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xbe),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0xc0 em 0x4ad6a5, de RequestDeleteRecipeBookInfo
// formato 'cdd'
pub struct RequestDeleteRecipeBookInfoReplyc0 {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_delete_recipe_book_info_replyc0(p: &RequestDeleteRecipeBookInfoReplyc0) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xc0),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0xc1 em 0x48b508, de RequestLoadRecipeBookInfo
// formato 'cdd'
pub struct RequestLoadRecipeBookInfoReplyc1 {
    pub field_2: i32,
    pub field_3: i32,
}

pub fn request_load_recipe_book_info_replyc1(p: &RequestLoadRecipeBookInfoReplyc1) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xc1),
        Field::D(p.field_2),
        Field::D(p.field_3),
    ])
}


// reply 0xc2 em 0x48b6c4, de RequestRecipeShopMakeItem
// formato 'cddddd'
pub struct RequestRecipeShopMakeItemReplyc2 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
}

pub fn request_recipe_shop_make_item_replyc2(p: &RequestRecipeShopMakeItemReplyc2) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xc2),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
    ])
}


// reply 0xc3 em 0x48bd3e, de RequestEquipHenna
// formato 'cddd'
pub struct RequestEquipHennaReplyc3 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_equip_henna_replyc3(p: &RequestEquipHennaReplyc3) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xc3),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0xc4 em 0x48bf5e, de RequestUnequipHenna
// formato 'cddd'
pub struct RequestUnequipHennaReplyc4 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_unequip_henna_replyc4(p: &RequestUnequipHennaReplyc4) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xc4),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0xc5 em 0x496f58, de RequestManageMacro
// formato 'cdddcdccdSSSccdb'
pub struct RequestManageMacroReplyc5 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: u8,
    pub field_6: i32,
    pub field_7: u8,
    pub field_8: u8,
    pub field_9: i32,
    pub field_10: String,
    pub field_11: String,
    pub field_12: String,
    pub field_13: u8,
    pub field_14: u8,
    pub field_15: i32,
    pub field_16: Vec<u8>,
}

pub fn request_manage_macro_replyc5(p: &RequestManageMacroReplyc5) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xc5),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::C(p.field_5),
        Field::D(p.field_6),
        Field::C(p.field_7),
        Field::C(p.field_8),
        Field::D(p.field_9),
        Field::Wide(&p.field_10),
        Field::Wide(&p.field_11),
        Field::Wide(&p.field_12),
        Field::C(p.field_13),
        Field::C(p.field_14),
        Field::D(p.field_15),
        Field::Bytes(&p.field_16),
    ])
}


// reply 0xc6 em 0x48c6ea, de RequestManageMemo
// formato 'cddd'
pub struct RequestManageMemoReplyc6 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_manage_memo_replyc6(p: &RequestManageMemoReplyc6) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xc6),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0xc8 em 0x48cec8, de RequestManorBuySeed
// formato 'cddddddd'
pub struct RequestManorBuySeedReplyc8 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
}

pub fn request_manor_buy_seed_replyc8(p: &RequestManorBuySeedReplyc8) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xc8),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
    ])
}


// reply 0xc9 em 0x48d476, de RequestManorSellCrop
// formato 'cdddddd'
pub struct RequestManorSellCropReplyc9 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn request_manor_sell_crop_replyc9(p: &RequestManorSellCropReplyc9) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xc9),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
    ])
}


// reply 0xca em 0x449667, de RequestLoadAllManor
// formato 'cddddcbbb'
pub struct RequestLoadAllManorReplyca {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: u8,
    pub field_7: Vec<u8>,
    pub field_8: Vec<u8>,
    pub field_9: Vec<u8>,
}

pub fn request_load_all_manor_replyca(p: &RequestLoadAllManorReplyca) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xca),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::C(p.field_6),
        Field::Bytes(&p.field_7),
        Field::Bytes(&p.field_8),
        Field::Bytes(&p.field_9),
    ])
}


// reply 0xcb em 0x48e4b9, de RequestLoadEventPoint
// formato 'cb'
pub struct RequestLoadEventPointReplycb {
    pub field_2: Vec<u8>,
}

pub fn request_load_event_point_replycb(p: &RequestLoadEventPointReplycb) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xcb),
        Field::Bytes(&p.field_2),
    ])
}


// reply 0xcc em 0x48e811, de RequestBBSClanAction
// formato 'cdddddddSdb'
pub struct RequestBBSClanActionReplycc {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: String,
    pub field_10: i32,
    pub field_11: Vec<u8>,
}

pub fn request_b_b_s_clan_action_replycc(p: &RequestBBSClanActionReplycc) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xcc),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::Wide(&p.field_9),
        Field::D(p.field_10),
        Field::Bytes(&p.field_11),
    ])
}


// reply 0xcd em 0x474cfd, de RequestModAllianceName
// formato 'cddS'
pub struct RequestModAllianceNameReplycd {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: String,
}

pub fn request_mod_alliance_name_replycd(p: &RequestModAllianceNameReplycd) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xcd),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Wide(&p.field_4),
    ])
}


// reply 0xce em 0x48edc6, de RequestManLoginMsg
// formato 'cddddb'
pub struct RequestManLoginMsgReplyce {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: Vec<u8>,
}

pub fn request_man_login_msg_replyce(p: &RequestManLoginMsgReplyce) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xce),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::Bytes(&p.field_6),
    ])
}


// reply 0xcf em 0x48f13c, de RequestCreateSubJob
// formato 'cdddddd'
pub struct RequestCreateSubJobReplycf {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
}

pub fn request_create_sub_job_replycf(p: &RequestCreateSubJobReplycf) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xcf),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
    ])
}


// reply 0xd0 em 0x48f926, de RequestDeleteSubJob
// formato 'cddd'
pub struct RequestDeleteSubJobReplyd0 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
}

pub fn request_delete_sub_job_replyd0(p: &RequestDeleteSubJobReplyd0) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xd0),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
    ])
}


// reply 0xd1 em 0x48fdfe, de RequestChangeSubJob
// formato 'cddddddffdddddd'
pub struct RequestChangeSubJobReplyd1 {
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

pub fn request_change_sub_job_replyd1(p: &RequestChangeSubJobReplyd1) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xd1),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::F(p.field_8),
        Field::F(p.field_9),
        Field::D(p.field_10),
        Field::D(p.field_11),
        Field::D(p.field_12),
        Field::D(p.field_13),
        Field::D(p.field_14),
        Field::D(p.field_15),
    ])
}


// reply 0xd2 em 0x490384, de RequestLoadSubJob
// formato 'cdddddddb'
pub struct RequestLoadSubJobReplyd2 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: i32,
    pub field_5: i32,
    pub field_6: i32,
    pub field_7: i32,
    pub field_8: i32,
    pub field_9: Vec<u8>,
}

pub fn request_load_sub_job_replyd2(p: &RequestLoadSubJobReplyd2) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xd2),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::D(p.field_4),
        Field::D(p.field_5),
        Field::D(p.field_6),
        Field::D(p.field_7),
        Field::D(p.field_8),
        Field::Bytes(&p.field_9),
    ])
}


// reply 0xd4 em 0x4aaeec, de RequestReloadSkill
// formato 'cddb'
pub struct RequestReloadSkillReplyd4 {
    pub field_2: i32,
    pub field_3: i32,
    pub field_4: Vec<u8>,
}

pub fn request_reload_skill_replyd4(p: &RequestReloadSkillReplyd4) -> Vec<u8> {
    gs::assemble(&[
        Field::C(0xd4),
        Field::D(p.field_2),
        Field::D(p.field_3),
        Field::Bytes(&p.field_4),
    ])
}
