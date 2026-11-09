#![allow(dead_code)]
#![allow(clippy::too_many_arguments)]

use crate::wire::Writer;

// opcode 0x01 em 0x69c4dd (void CCreatureController::ActionBroadcastMove(FVector vStart, FVector vTo))
// formato 'cddddddd'
pub struct MoveToLocationPacket {
    pub unresolved_2: i32,
    pub unresolved_3: i32,
    pub unresolved_4: i32,
    pub at_10: i32,
    pub unresolved_6: i32,
    pub unresolved_7: i32,
    pub at_10_2: i32,
}

pub fn move_to_location_packet(p: &MoveToLocationPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x01);
    w.write_d(p.unresolved_2);
    w.write_d(p.unresolved_3);
    w.write_d(p.unresolved_4);
    w.write_d(p.at_10);
    w.write_d(p.unresolved_6);
    w.write_d(p.unresolved_7);
    w.write_d(p.at_10_2);
    w.into_bytes()
}


// opcode 0x04 em 0x85768e (User::SendUserInfo())
// formato 'cdddddSdddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddffffddddSdddddcccddhbcdcbhhdhddddccdcccdddd'
pub struct UserInfoPacket {
    pub unresolved_2: i32,
    pub at_10: i32,
    pub at_18: i32,
    pub vehicle_i_d: i32,
    pub at_24: i32,
    pub computed: String,
    pub at_bc: i32,
    pub at_c4: i32,
    pub at_ac: i32,
    pub at_444: i32,
    pub at_11c: i32,
    pub at_420: i32,
    pub at_42c: i32,
    pub at_424: i32,
    pub at_41c: i32,
    pub at_430: i32,
    pub at_428: i32,
    pub at_4c0: i32,
    pub at_188: i32,
    pub at_4c8: i32,
    pub at_190: i32,
    pub at_120: i32,
    pub at_5b0: i32,
    pub at_4a0: i32,
    pub vcall: i32,
    pub frame_510: i32,
    pub frame_514: i32,
    pub frame_518: i32,
    pub frame_51c: i32,
    pub frame_520: i32,
    pub frame_524: i32,
    pub frame_528: i32,
    pub frame_52c: i32,
    pub frame_530: i32,
    pub frame_534: i32,
    pub frame_538: i32,
    pub frame_53c: i32,
    pub frame_540: i32,
    pub frame_544: i32,
    pub frame_548: i32,
    pub frame_550: i32,
    pub frame_560: i32,
    pub frame_564: i32,
    pub frame_568: i32,
    pub frame_56c: i32,
    pub frame_570: i32,
    pub frame_574: i32,
    pub frame_578: i32,
    pub frame_57c: i32,
    pub frame_580: i32,
    pub frame_584: i32,
    pub frame_588: i32,
    pub frame_58c: i32,
    pub frame_590: i32,
    pub frame_594: i32,
    pub frame_598: i32,
    pub frame_5a0: i32,
    pub at_5b0_2: i32,
    pub at_5d0: i32,
    pub at_5b8: i32,
    pub at_540: i32,
    pub at_538: i32,
    pub at_132d02: i32,
    pub at_5c0: i32,
    pub at_15ccd1: i32,
    pub at_15ccd1_2: i32,
    pub at_5c8: i32,
    pub at_1c4: i32,
    pub call_4d9250: i32,
    pub at_68: i32,
    pub at_58: i32,
    pub at_6c: i32,
    pub at_5c: i32,
    pub at_74: i32,
    pub at_64: i32,
    pub at_70: i32,
    pub at_60: i32,
    pub vcall_2: f64,
    pub vcall_3: f64,
    pub at_2c38: f64,
    pub at_2c40: f64,
    pub at_110: i32,
    pub at_114: i32,
    pub at_118: i32,
    pub at_618: i32,
    pub computed_2: String,
    pub at_318: i32,
    pub at_2b74: i32,
    pub at_324: i32,
    pub at_2b7c: i32,
    pub my_status: i32,
    pub at_3f0: u8,
    pub sil: u8,
    pub at_3f1: u8,
    pub at_1d0: i32,
    pub at_1c8: i32,
    pub literal_1: u16,
    pub computed_3: Vec<u8>,
    pub literal_0: u8,
    pub at_f88: i32,
    pub at_1ac: u8,
    pub literal_8e8: Vec<u8>,
    pub at_3f4: u16,
    pub at_4a8: u16,
    pub at_348: i32,
    pub at_424_2: u16,
    pub at_c0: i32,
    pub at_1ab4: i32,
    pub at_4d0: i32,
    pub at_198: i32,
    pub r15w: u8,
    pub dil: u8,
    pub at_2b78: i32,
    pub at_3f1_2: u8,
    pub at_3f1_3: u8,
    pub at_3f1_4: u8,
    pub at_a90: i32,
    pub at_a98: i32,
    pub at_aa0: i32,
    pub at_2d4c: i32,
}

pub fn user_info_packet(p: &UserInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x04);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_10);
    w.write_d(p.at_18);
    w.write_d(p.vehicle_i_d);
    w.write_d(p.at_24);
    w.write_s(&p.computed);
    w.write_d(p.at_bc);
    w.write_d(p.at_c4);
    w.write_d(p.at_ac);
    w.write_d(p.at_444);
    w.write_d(p.at_11c);
    w.write_d(p.at_420);
    w.write_d(p.at_42c);
    w.write_d(p.at_424);
    w.write_d(p.at_41c);
    w.write_d(p.at_430);
    w.write_d(p.at_428);
    w.write_d(p.at_4c0);
    w.write_d(p.at_188);
    w.write_d(p.at_4c8);
    w.write_d(p.at_190);
    w.write_d(p.at_120);
    w.write_d(p.at_5b0);
    w.write_d(p.at_4a0);
    w.write_d(p.vcall);
    w.write_d(p.frame_510);
    w.write_d(p.frame_514);
    w.write_d(p.frame_518);
    w.write_d(p.frame_51c);
    w.write_d(p.frame_520);
    w.write_d(p.frame_524);
    w.write_d(p.frame_528);
    w.write_d(p.frame_52c);
    w.write_d(p.frame_530);
    w.write_d(p.frame_534);
    w.write_d(p.frame_538);
    w.write_d(p.frame_53c);
    w.write_d(p.frame_540);
    w.write_d(p.frame_544);
    w.write_d(p.frame_548);
    w.write_d(p.frame_550);
    w.write_d(p.frame_560);
    w.write_d(p.frame_564);
    w.write_d(p.frame_568);
    w.write_d(p.frame_56c);
    w.write_d(p.frame_570);
    w.write_d(p.frame_574);
    w.write_d(p.frame_578);
    w.write_d(p.frame_57c);
    w.write_d(p.frame_580);
    w.write_d(p.frame_584);
    w.write_d(p.frame_588);
    w.write_d(p.frame_58c);
    w.write_d(p.frame_590);
    w.write_d(p.frame_594);
    w.write_d(p.frame_598);
    w.write_d(p.frame_5a0);
    w.write_d(p.at_5b0_2);
    w.write_d(p.at_5d0);
    w.write_d(p.at_5b8);
    w.write_d(p.at_540);
    w.write_d(p.at_538);
    w.write_d(p.at_132d02);
    w.write_d(p.at_5c0);
    w.write_d(p.at_15ccd1);
    w.write_d(p.at_15ccd1_2);
    w.write_d(p.at_5c8);
    w.write_d(p.at_1c4);
    w.write_d(p.call_4d9250);
    w.write_d(p.at_68);
    w.write_d(p.at_58);
    w.write_d(p.at_6c);
    w.write_d(p.at_5c);
    w.write_d(p.at_74);
    w.write_d(p.at_64);
    w.write_d(p.at_70);
    w.write_d(p.at_60);
    w.write_f(p.vcall_2);
    w.write_f(p.vcall_3);
    w.write_f(p.at_2c38);
    w.write_f(p.at_2c40);
    w.write_d(p.at_110);
    w.write_d(p.at_114);
    w.write_d(p.at_118);
    w.write_d(p.at_618);
    w.write_s(&p.computed_2);
    w.write_d(p.at_318);
    w.write_d(p.at_2b74);
    w.write_d(p.at_324);
    w.write_d(p.at_2b7c);
    w.write_d(p.my_status);
    w.write_c(p.at_3f0);
    w.write_c(p.sil);
    w.write_c(p.at_3f1);
    w.write_d(p.at_1d0);
    w.write_d(p.at_1c8);
    w.write_h(p.literal_1);
    w.write_b(&p.computed_3);
    w.write_c(p.literal_0);
    w.write_d(p.at_f88);
    w.write_c(p.at_1ac);
    w.write_b(&p.literal_8e8);
    w.write_h(p.at_3f4);
    w.write_h(p.at_4a8);
    w.write_d(p.at_348);
    w.write_h(p.at_424_2);
    w.write_d(p.at_c0);
    w.write_d(p.at_1ab4);
    w.write_d(p.at_4d0);
    w.write_d(p.at_198);
    w.write_c(p.r15w);
    w.write_c(p.dil);
    w.write_d(p.at_2b78);
    w.write_c(p.at_3f1_2);
    w.write_c(p.at_3f1_3);
    w.write_c(p.at_3f1_4);
    w.write_d(p.at_a90);
    w.write_d(p.at_a98);
    w.write_d(p.at_aa0);
    w.write_d(p.at_2d4c);
    w.into_bytes()
}


// opcode 0x07 em 0x82547e (User::Restart(RestartPoint enumRestartPoint))
// formato 'cd'
pub struct RevivePacket {
    pub unresolved_2: i32,
}

pub fn revive_packet(p: &RevivePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x07);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0x08 em 0x7ffa6c (User::AttackOutOfRange())
// formato 'c'
pub struct AttackOutOfRangeP08 {
}

pub fn attack_out_of_range_p08(_p: &AttackOutOfRangeP08) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x08);
    w.into_bytes()
}


// opcode 0x09 em 0x7ffb9c (User::AttackInCoolTime())
// formato 'c'
pub struct AttackInCoolTimeP09 {
}

pub fn attack_in_cool_time_p09(_p: &AttackInCoolTimeP09) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x09);
    w.into_bytes()
}


// opcode 0x0a em 0x7ffccc (User::AttackDeadTarget())
// formato 'c'
pub struct AttackDeadTargetP0a {
}

pub fn attack_dead_target_p0a(_p: &AttackDeadTargetP0a) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x0a);
    w.into_bytes()
}


// opcode 0x0b em 0x6287da (void CItem::SendItemSpawn(CUserSocket *pSocket = NULL))
// formato 'cdddddddd'
pub struct SpawnItemPacket {
    pub unresolved_2: i32,
    pub at_28: i32,
    pub unresolved_4: i32,
    pub unresolved_5: i32,
    pub at_10: i32,
    pub literal_1: i32,
    pub at_68: i32,
    pub unresolved_9: i32,
}

pub fn spawn_item_packet(p: &SpawnItemPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x0b);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_28);
    w.write_d(p.unresolved_4);
    w.write_d(p.unresolved_5);
    w.write_d(p.at_10);
    w.write_d(p.literal_1);
    w.write_d(p.at_68);
    w.write_d(p.unresolved_9);
    w.into_bytes()
}


// opcode 0x0c em 0x628aca (void CItem::SendItemDropped(CUserSocket *pSocket, CCreature *pDropper))
// formato 'cddddddddd'
pub struct DropItemPacket {
    pub unresolved_2: i32,
    pub at_24: i32,
    pub at_28: i32,
    pub unresolved_5: i32,
    pub unresolved_6: i32,
    pub at_10: i32,
    pub literal_1: i32,
    pub at_68: i32,
    pub unresolved_10: i32,
}

pub fn drop_item_packet(p: &DropItemPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x0c);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_24);
    w.write_d(p.at_28);
    w.write_d(p.unresolved_5);
    w.write_d(p.unresolved_6);
    w.write_d(p.at_10);
    w.write_d(p.literal_1);
    w.write_d(p.at_68);
    w.write_d(p.unresolved_10);
    w.into_bytes()
}


// opcode 0x0d em 0x8bfe31 (bool CWorld::PickItem(CItem* pItem, CCreature* pCreature))
// formato 'cdddddd'
pub struct GetItemPacket {
    pub unresolved_2: i32,
    pub at_24: i32,
    pub frame_a8: i32,
    pub frame_b0: i32,
    pub frame_b8: i32,
    pub at_28: i32,
}

pub fn get_item_packet(p: &GetItemPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x0d);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_24);
    w.write_d(p.frame_a8);
    w.write_d(p.frame_b0);
    w.write_d(p.frame_b8);
    w.write_d(p.at_28);
    w.into_bytes()
}


// opcode 0x0e em 0x8465cb (User::SendUserHPInfo())
// formato 'cdddddddddd'
pub struct StatusUpdatePacket {
    pub unresolved_2: i32,
    pub literal_4: i32,
    pub literal_9: i32,
    pub at_188: i32,
    pub literal_a: i32,
    pub at_4c0: i32,
    pub literal_21: i32,
    pub at_198: i32,
    pub literal_22: i32,
    pub at_4d0: i32,
}

pub fn status_update_packet(p: &StatusUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x0e);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_4);
    w.write_d(p.literal_9);
    w.write_d(p.at_188);
    w.write_d(p.literal_a);
    w.write_d(p.at_4c0);
    w.write_d(p.literal_21);
    w.write_d(p.at_198);
    w.write_d(p.literal_22);
    w.write_d(p.at_4d0);
    w.into_bytes()
}


// opcode 0x0f em 0x80a131 (void User::ShowHTML(const WCHAR* pszFileName, const WCHAR* pszHTML, unsigned int itemClassID))
// formato 'cdSd'
pub struct NpcHtmlMessagePacket {
    pub unresolved_2: i32,
    pub r8: String,
    pub r9d: i32,
}

pub fn npc_html_message_packet(p: &NpcHtmlMessagePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x0f);
    w.write_d(p.unresolved_2);
    w.write_s(&p.r8);
    w.write_d(p.r9d);
    w.into_bytes()
}


// opcode 0x10 em 0x6e58d5 (bool NpcShowBuyPagePacket(NpcSocket* pSocket, const unsigned char *pPacket))
// formato 'cddhb'
pub struct SellListPacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub bp: u16,
    pub computed: Vec<u8>,
}

pub fn sell_list_packet(p: &SellListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x10);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_h(p.bp);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x11 em 0x671b9c (void CMerchant::SendBuyList(CUserSocket* pSocket))
// formato 'cddb'
pub struct BuyListPacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub computed: Vec<u8>,
}

pub fn buy_list_packet(p: &BuyListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x11);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x12 em 0x8112b2 (void User::SendDeleteObject(CObject* pObject))
// formato 'cdd'
pub struct DeleteObjectPacket {
    pub unresolved_2: i32,
    pub literal_1: i32,
}

pub fn delete_object_packet(p: &DeleteObjectPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x12);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_1);
    w.into_bytes()
}


// opcode 0x13 em 0x574c31 (static bool LoadCharacterPacket(CDBSocket *socket, const unsigned char *packet))
// formato 'cdb'
pub struct LoadCharacterPacketP13 {
    pub unresolved_2: i32,
    pub call_61f510: Vec<u8>,
}

pub fn load_character_packet_p13(p: &LoadCharacterPacketP13) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x13);
    w.write_d(p.unresolved_2);
    w.write_b(&p.call_61f510);
    w.into_bytes()
}


// opcode 0x14 em 0x53e96d (CDB::RequestLogin(sAccountName, nAccountId, nOneTimeKey, nSession1, nSession2, CUserSocket* pSocket))
// formato 'c'
pub struct RequestLoginP14 {
}

pub fn request_login_p14(_p: &RequestLoginP14) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x14);
    w.into_bytes()
}


// opcode 0x15 em 0x58b9f3 (static bool LoadSelectedCharacterPacket(CDBSocket *socket, const unsigned char *packet))
// formato 'cSdSddddddddddffddddddddddddddddddddddddddddddddddddddddddddbddddd'
pub struct CharacterSelectedPacket {
    pub unresolved_2: String,
    pub vcall: i32,
    pub computed: String,
    pub vcall_2: i32,
    pub at_318: i32,
    pub at_618: i32,
    pub at_c4: i32,
    pub at_bc: i32,
    pub at_ac: i32,
    pub literal_1: i32,
    pub unresolved_12: i32,
    pub at_10: i32,
    pub at_18: i32,
    pub at_188: f64,
    pub at_190: f64,
    pub at_120: i32,
    pub at_11c: i32,
    pub at_444: i32,
    pub at_1d4: i32,
    pub at_1cc: i32,
    pub at_420: i32,
    pub at_42c: i32,
    pub at_424: i32,
    pub at_41c: i32,
    pub at_430: i32,
    pub at_428: i32,
    pub computed_2: i32,
    pub computed_3: i32,
    pub computed_4: i32,
    pub computed_5: i32,
    pub computed_6: i32,
    pub computed_7: i32,
    pub computed_8: i32,
    pub computed_9: i32,
    pub computed_10: i32,
    pub computed_11: i32,
    pub computed_12: i32,
    pub computed_13: i32,
    pub computed_14: i32,
    pub computed_15: i32,
    pub computed_16: i32,
    pub computed_17: i32,
    pub computed_18: i32,
    pub computed_19: i32,
    pub computed_20: i32,
    pub computed_21: i32,
    pub computed_22: i32,
    pub computed_23: i32,
    pub computed_24: i32,
    pub computed_25: i32,
    pub computed_26: i32,
    pub computed_27: i32,
    pub computed_28: i32,
    pub computed_29: i32,
    pub computed_30: i32,
    pub computed_31: i32,
    pub computed_32: i32,
    pub computed_33: i32,
    pub time: i32,
    pub computed_34: Vec<u8>,
    pub at_c0: i32,
    pub at_2c80: i32,
    pub at_2c84: i32,
    pub at_2c88: i32,
    pub at_2c8c: i32,
}

pub fn character_selected_packet(p: &CharacterSelectedPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x15);
    w.write_s(&p.unresolved_2);
    w.write_d(p.vcall);
    w.write_s(&p.computed);
    w.write_d(p.vcall_2);
    w.write_d(p.at_318);
    w.write_d(p.at_618);
    w.write_d(p.at_c4);
    w.write_d(p.at_bc);
    w.write_d(p.at_ac);
    w.write_d(p.literal_1);
    w.write_d(p.unresolved_12);
    w.write_d(p.at_10);
    w.write_d(p.at_18);
    w.write_f(p.at_188);
    w.write_f(p.at_190);
    w.write_d(p.at_120);
    w.write_d(p.at_11c);
    w.write_d(p.at_444);
    w.write_d(p.at_1d4);
    w.write_d(p.at_1cc);
    w.write_d(p.at_420);
    w.write_d(p.at_42c);
    w.write_d(p.at_424);
    w.write_d(p.at_41c);
    w.write_d(p.at_430);
    w.write_d(p.at_428);
    w.write_d(p.computed_2);
    w.write_d(p.computed_3);
    w.write_d(p.computed_4);
    w.write_d(p.computed_5);
    w.write_d(p.computed_6);
    w.write_d(p.computed_7);
    w.write_d(p.computed_8);
    w.write_d(p.computed_9);
    w.write_d(p.computed_10);
    w.write_d(p.computed_11);
    w.write_d(p.computed_12);
    w.write_d(p.computed_13);
    w.write_d(p.computed_14);
    w.write_d(p.computed_15);
    w.write_d(p.computed_16);
    w.write_d(p.computed_17);
    w.write_d(p.computed_18);
    w.write_d(p.computed_19);
    w.write_d(p.computed_20);
    w.write_d(p.computed_21);
    w.write_d(p.computed_22);
    w.write_d(p.computed_23);
    w.write_d(p.computed_24);
    w.write_d(p.computed_25);
    w.write_d(p.computed_26);
    w.write_d(p.computed_27);
    w.write_d(p.computed_28);
    w.write_d(p.computed_29);
    w.write_d(p.computed_30);
    w.write_d(p.computed_31);
    w.write_d(p.computed_32);
    w.write_d(p.computed_33);
    w.write_d(p.time);
    w.write_b(&p.computed_34);
    w.write_d(p.at_c0);
    w.write_d(p.at_2c80);
    w.write_d(p.at_2c84);
    w.write_d(p.at_2c88);
    w.write_d(p.at_2c8c);
    w.into_bytes()
}


// opcode 0x16 em 0x6c27e1 (void CNPC::SendNPCInfo(User *pUser, bool NewlyCreated))
// formato 'cddddddddddddddddddffffdddcccccSSddddddddccffd'
pub struct NpcInfoPacket {
    pub unresolved_2: i32,
    pub at_28: i32,
    pub literal_0: i32,
    pub unresolved_5: i32,
    pub frame_1e8: i32,
    pub frame_1f0: i32,
    pub bx: i32,
    pub vehicle_i_d: i32,
    pub at_2f0dec: i32,
    pub at_2f0dec_2: i32,
    pub at_10: i32,
    pub unresolved_13: i32,
    pub at_14: i32,
    pub unresolved_15: i32,
    pub at_1c: i32,
    pub at_c: i32,
    pub at_18: i32,
    pub unresolved_19: i32,
    pub vcall: f64,
    pub vcall_2: f64,
    pub at_140: f64,
    pub at_130: f64,
    pub literal_0_2: i32,
    pub literal_0_3: i32,
    pub literal_0_4: i32,
    pub at_1a8: u8,
    pub at_1a4: u8,
    pub literal_0_5: u8,
    pub literal_0_6: u8,
    pub literal_2: u8,
    pub computed: String,
    pub computed_2: String,
    pub literal_0_7: i32,
    pub at_1c4: i32,
    pub call_4d9250: i32,
    pub at_f88: i32,
    pub at_318: i32,
    pub at_1a40: i32,
    pub at_324: i32,
    pub at_1a44: i32,
    pub at_1ac: u8,
    pub at_180: u8,
    pub at_138: f64,
    pub at_128: f64,
    pub at_1a54: i32,
}

pub fn npc_info_packet(p: &NpcInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x16);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_28);
    w.write_d(p.literal_0);
    w.write_d(p.unresolved_5);
    w.write_d(p.frame_1e8);
    w.write_d(p.frame_1f0);
    w.write_d(p.bx);
    w.write_d(p.vehicle_i_d);
    w.write_d(p.at_2f0dec);
    w.write_d(p.at_2f0dec_2);
    w.write_d(p.at_10);
    w.write_d(p.unresolved_13);
    w.write_d(p.at_14);
    w.write_d(p.unresolved_15);
    w.write_d(p.at_1c);
    w.write_d(p.at_c);
    w.write_d(p.at_18);
    w.write_d(p.unresolved_19);
    w.write_f(p.vcall);
    w.write_f(p.vcall_2);
    w.write_f(p.at_140);
    w.write_f(p.at_130);
    w.write_d(p.literal_0_2);
    w.write_d(p.literal_0_3);
    w.write_d(p.literal_0_4);
    w.write_c(p.at_1a8);
    w.write_c(p.at_1a4);
    w.write_c(p.literal_0_5);
    w.write_c(p.literal_0_6);
    w.write_c(p.literal_2);
    w.write_s(&p.computed);
    w.write_s(&p.computed_2);
    w.write_d(p.literal_0_7);
    w.write_d(p.at_1c4);
    w.write_d(p.call_4d9250);
    w.write_d(p.at_f88);
    w.write_d(p.at_318);
    w.write_d(p.at_1a40);
    w.write_d(p.at_324);
    w.write_d(p.at_1a44);
    w.write_c(p.at_1ac);
    w.write_c(p.at_180);
    w.write_f(p.at_138);
    w.write_f(p.at_128);
    w.write_d(p.at_1a54);
    w.into_bytes()
}


// opcode 0x1a em 0x57525c (static bool CreateCharacterFailurePacket(CDBSocket *socket, const unsigned char *packet))
// formato 'cd'
pub struct CharacterCreateFailPacket {
    pub unresolved_2: i32,
}

pub fn character_create_fail_packet(p: &CharacterCreateFailPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x1a);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0x1b em 0x81b436 (User::SendItemList())
// formato 'chhb'
pub struct ItemListPacket {
    pub unresolved_2: u16,
    pub literal_0: u16,
    pub computed: Vec<u8>,
}

pub fn item_list_packet(p: &ItemListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x1b);
    w.write_h(p.unresolved_2);
    w.write_h(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x1e em 0x7f4452 (bool CTrade::SendTradableList(User * pUser))
// formato 'cdhb'
pub struct TradeStartPacket {
    pub unresolved_2: i32,
    pub at_70: u16,
    pub computed: Vec<u8>,
}

pub fn trade_start_packet(p: &TradeStartPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x1e);
    w.write_d(p.unresolved_2);
    w.write_h(p.at_70);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x20 em 0x7fc652 (bool CTrade::RequestAddItems(const unsigned char* packet, User* pTrader))
// formato 'chb'
pub struct TradeOwnAddPacket {
    pub unresolved_2: u16,
    pub computed: Vec<u8>,
}

pub fn trade_own_add_packet(p: &TradeOwnAddPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x20);
    w.write_h(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x21 em 0x7fc780 (bool CTrade::RequestAddItems(const unsigned char* packet, User* pTrader))
// formato 'chb'
pub struct TradeOtherAddPacket {
    pub unresolved_2: u16,
    pub computed: Vec<u8>,
}

pub fn trade_other_add_packet(p: &TradeOtherAddPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x21);
    w.write_h(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x23 em 0x5754e0 (static bool DeleteCharacterSuccessPacket(CDBSocket *socket, const unsigned char *packet))
// formato 'c'
pub struct DeleteCharacterSuccessPacketP23 {
}

pub fn delete_character_success_packet_p23(_p: &DeleteCharacterSuccessPacketP23) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x23);
    w.into_bytes()
}


// opcode 0x24 em 0x5757cc (static bool DeleteCharacterFailurePacket(CDBSocket *socket, const unsigned char *packet))
// formato 'cd'
pub struct CharacterDeleteFailPacket {
    pub unresolved_2: i32,
}

pub fn character_delete_fail_packet(p: &CharacterDeleteFailPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x24);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0x25 em 0x6577f3 (bool CManor::SellSeed(User * pBuyer, int nCount, const unsigned char *packet))
// formato 'c'
pub struct SellSeedP25 {
}

pub fn sell_seed_p25(_p: &SellSeedP25) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x25);
    w.into_bytes()
}


// opcode 0x27 em 0x81b3f1 (User::SendItemList())
// formato 'chb'
pub struct InventoryUpdatePacket {
    pub unresolved_2: u16,
    pub computed: Vec<u8>,
}

pub fn inventory_update_packet(p: &InventoryUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x27);
    w.write_h(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x28 em 0x8154d3 (bool User::TeleportToLocation(int x, int y, int z))
// formato 'cddddd'
pub struct TeleportToLocationPacket {
    pub unresolved_2: i32,
    pub edx: i32,
    pub r8d: i32,
    pub call_5cc860: i32,
    pub literal_1: i32,
}

pub fn teleport_to_location_packet(p: &TeleportToLocationPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x28);
    w.write_d(p.unresolved_2);
    w.write_d(p.edx);
    w.write_d(p.r8d);
    w.write_d(p.call_5cc860);
    w.write_d(p.literal_1);
    w.into_bytes()
}


// opcode 0x2a em 0x4eefe8 (void CCreature::ChangeTarget(CObject* pTarget, bool ByUser))
// formato 'cddddd'
pub struct TargetUnselectedPacket {
    pub unresolved_2: i32,
    pub unresolved_3: i32,
    pub at_10: i32,
    pub at_18: i32,
    pub at_24: i32,
}

pub fn target_unselected_packet(p: &TargetUnselectedPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x2a);
    w.write_d(p.unresolved_2);
    w.write_d(p.unresolved_3);
    w.write_d(p.at_10);
    w.write_d(p.at_18);
    w.write_d(p.at_24);
    w.into_bytes()
}


// opcode 0x2b em 0x4ebb2e (void CCreature::BroadcastCombatModeStart())
// formato 'cd'
pub struct AutoAttackStartPacket {
    pub unresolved_2: i32,
}

pub fn auto_attack_start_packet(p: &AutoAttackStartPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x2b);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0x2c em 0x4ebcee (void CCreature::BroadcastCombatModeFinish())
// formato 'cd'
pub struct AutoAttackStopPacket {
    pub unresolved_2: i32,
}

pub fn auto_attack_stop_packet(p: &AutoAttackStopPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x2c);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0x2d em 0x4ed18f (CCreature::SocialAction())
// formato 'cdd'
pub struct SocialActionPacket {
    pub unresolved_2: i32,
    pub literal_3e8: i32,
}

pub fn social_action_packet(p: &SocialActionPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x2d);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_3e8);
    w.into_bytes()
}


// opcode 0x2e em 0x4ee5d2 (void CCreature::ChangeEnvironmentType(EnvType nEnvType))
// formato 'cddd'
pub struct ChangeMoveTypePacket {
    pub unresolved_2: i32,
    pub at_1a4: i32,
    pub edx: i32,
}

pub fn change_move_type_packet(p: &ChangeMoveTypePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x2e);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_1a4);
    w.write_d(p.edx);
    w.into_bytes()
}


// opcode 0x2f em 0x4eb741 (void CCreature::BroadcastWaitType())
// formato 'cddddd'
pub struct ChangeWaitTypePacket {
    pub unresolved_2: i32,
    pub literal_2: i32,
    pub frame_68: i32,
    pub frame_70: i32,
    pub frame_78: i32,
}

pub fn change_wait_type_packet(p: &ChangeWaitTypePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x2f);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_2);
    w.write_d(p.frame_68);
    w.write_d(p.frame_70);
    w.write_d(p.frame_78);
    w.into_bytes()
}


// opcode 0x30 em 0x8760c7 (bool RequestManagePledgePower(CSocket* pSocket, const unsigned char *packet))
// formato 'cddb'
pub struct ManagePledgePowerPacket {
    pub unresolved_2: i32,
    pub frame_b0: i32,
    pub literal_8e8: Vec<u8>,
}

pub fn manage_pledge_power_packet(p: &ManagePledgePowerPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x30);
    w.write_d(p.unresolved_2);
    w.write_d(p.frame_b0);
    w.write_b(&p.literal_8e8);
    w.into_bytes()
}


// opcode 0x36 em 0x76a218 (void CPledge::Oust(unsigned int nMemberDbId, const WCHAR *sMemberCharName))
// formato 'c'
pub struct OustP36 {
}

pub fn oust_p36(_p: &OustP36) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x36);
    w.into_bytes()
}


// opcode 0x3a em 0x6d09c3 (bool NpcGetDoorHpLevel(NpcSocket* pSocket, const unsigned char *pPacket))
// formato 'cdddd'
pub struct JoinPartyPacket {
    pub unresolved_2: i32,
    pub frame_34: i32,
    pub at_2bdc02: i32,
    pub unresolved_5: i32,
}

pub fn join_party_packet(p: &JoinPartyPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x3a);
    w.write_d(p.unresolved_2);
    w.write_d(p.frame_34);
    w.write_d(p.at_2bdc02);
    w.write_d(p.unresolved_5);
    w.into_bytes()
}


// opcode 0x3b em 0x6d0ce9 (bool NpcGetControlTowerLevel(NpcSocket* pSocket, const unsigned char *pPacket))
// formato 'cddd'
pub struct WithdrawalPartyPacket {
    pub unresolved_2: i32,
    pub frame_34: i32,
    pub at_48: i32,
}

pub fn withdrawal_party_packet(p: &WithdrawalPartyPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x3b);
    w.write_d(p.unresolved_2);
    w.write_d(p.frame_34);
    w.write_d(p.at_48);
    w.into_bytes()
}


// opcode 0x3d em 0x71fb73 (unsigned intCParty::Oust(WCHAR *sName))
// formato 'c'
pub struct OustP3d {
}

pub fn oust_p3d(_p: &OustP3d) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x3d);
    w.into_bytes()
}


// opcode 0x40 em 0x84dec8 (User::EnterWorld())
// formato 'cddd'
pub struct MagicAndSkillList {
    pub unresolved_2: i32,
    pub vcall: i32,
    pub literal_b2586: i32,
}

pub fn magic_and_skill_list(p: &MagicAndSkillList) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x40);
    w.write_d(p.unresolved_2);
    w.write_d(p.vcall);
    w.write_d(p.literal_b2586);
    w.into_bytes()
}


// opcode 0x41 em 0x8aa5a8 (void CWareHouseDeposit::SendList(WareHouseClass whType))
// formato 'chdhb'
pub struct WareHouseDepositListPacket {
    pub unresolved_2: u16,
    pub adena_amount: i32,
    pub r12w: u16,
    pub computed: Vec<u8>,
}

pub fn ware_house_deposit_list_packet(p: &WareHouseDepositListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x41);
    w.write_h(p.unresolved_2);
    w.write_d(p.adena_amount);
    w.write_h(p.r12w);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x42 em 0x564077 (ReplyWarehouseItemsEx(CDBSocket *socket, const unsigned char *packet))
// formato 'hcdhb'
pub struct WareHouseWithdrawListPacket {
    pub unresolved_2: u8,
    pub adena_amount: i32,
    pub r12w: u16,
    pub computed: Vec<u8>,
}

pub fn ware_house_withdraw_list_packet(p: &WareHouseWithdrawListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x42);
    w.write_c(p.unresolved_2);
    w.write_d(p.adena_amount);
    w.write_h(p.r12w);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x43 em 0x54f4b2 (static bool DepositWarehouseItemsPacket(CDBSocket *socket, const unsigned char *packet))
// formato 'cd'
pub struct WareHouseDonePacket {
    pub unresolved_2: i32,
}

pub fn ware_house_done_packet(p: &WareHouseDonePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x43);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0x45 em 0x792586 (void CShortCut::SendShortCutInfo(User *pUser))
// formato 'cdb'
pub struct ShortCutInitPacket {
    pub unresolved_2: i32,
    pub computed: Vec<u8>,
}

pub fn short_cut_init_packet(p: &ShortCutInitPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x45);
    w.write_d(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x47 em 0x69cd70 (void CCreatureController::ActionBroadcastStopMove())
// formato 'cddddd'
pub struct StopMovePacket {
    pub unresolved_2: i32,
    pub unresolved_3: i32,
    pub unresolved_4: i32,
    pub at_10: i32,
    pub at_20: i32,
}

pub fn stop_move_packet(p: &StopMovePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x47);
    w.write_d(p.unresolved_2);
    w.write_d(p.unresolved_3);
    w.write_d(p.unresolved_4);
    w.write_d(p.at_10);
    w.write_d(p.at_20);
    w.into_bytes()
}


// opcode 0x48 em 0x4ec730 (CCreature::UseETCItem())
// formato 'cdddddddddhh'
pub struct MagicSkillUse {
    pub unresolved_2: i32,
    pub at_24: i32,
    pub unresolved_4: i32,
    pub at_c: i32,
    pub vcall: i32,
    pub vcall_2: i32,
    pub frame_a0: i32,
    pub frame_a8: i32,
    pub frame_b0: i32,
    pub vcall_3: u16,
    pub vcall_4: u16,
}

pub fn magic_skill_use(p: &MagicSkillUse) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x48);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_24);
    w.write_d(p.unresolved_4);
    w.write_d(p.at_c);
    w.write_d(p.vcall);
    w.write_d(p.vcall_2);
    w.write_d(p.frame_a0);
    w.write_d(p.frame_a8);
    w.write_d(p.frame_b0);
    w.write_h(p.vcall_3);
    w.write_h(p.vcall_4);
    w.into_bytes()
}


// opcode 0x49 em 0x69e00a (void CCreatureController::ActionBroadcastSkillCanceled(CSkillAction2 *pSkillAction))
// formato 'cd'
pub struct MagicSkillCanceled {
    pub unresolved_2: i32,
}

pub fn magic_skill_canceled(p: &MagicSkillCanceled) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x49);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0x4c em 0x599767 (void CDoor::SendDoorInfo(CUserSocket *pSocket))
// formato 'cdd'
pub struct DoorInfoPacket {
    pub unresolved_2: i32,
    pub at_9c: i32,
}

pub fn door_info_packet(p: &DoorInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x4c);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_9c);
    w.into_bytes()
}


// opcode 0x4d em 0x598e1d (void CDoor::SendDoorStatus(CUserSocket *pSocket))
// formato 'cddddddd'
pub struct DoorStatusUpdatePacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub at_40: i32,
    pub al: i32,
    pub at_9c: i32,
    pub at_70: i32,
    pub at_68: i32,
}

pub fn door_status_update_packet(p: &DoorStatusUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x4d);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_d(p.at_40);
    w.write_d(p.al);
    w.write_d(p.at_9c);
    w.write_d(p.at_70);
    w.write_d(p.at_68);
    w.into_bytes()
}


// opcode 0x4e em 0x71a2f9 (void CParty::OpenAllWindowPacket(User *pUser))
// formato 'cdddb'
pub struct PartySmallWindowAllPacket {
    pub unresolved_2: i32,
    pub at_78: i32,
    pub literal_0: i32,
    pub computed: Vec<u8>,
}

pub fn party_small_window_all_packet(p: &PartySmallWindowAllPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x4e);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_78);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x4f em 0x719da5 (void CParty::AddWindowPacket(User *pUser))
// formato 'cdddSdddddddddd'
pub struct PartySmallWindowAddPacket {
    pub unresolved_2: i32,
    pub at_78: i32,
    pub at_24: i32,
    pub computed: String,
    pub at_198: i32,
    pub at_4d0: i32,
    pub at_188: i32,
    pub at_4c0: i32,
    pub at_190: i32,
    pub at_4c8: i32,
    pub at_444: i32,
    pub at_c0: i32,
    pub at_c4: i32,
    pub at_bc: i32,
}

pub fn party_small_window_add_packet(p: &PartySmallWindowAddPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x4f);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_78);
    w.write_d(p.at_24);
    w.write_s(&p.computed);
    w.write_d(p.at_198);
    w.write_d(p.at_4d0);
    w.write_d(p.at_188);
    w.write_d(p.at_4c0);
    w.write_d(p.at_190);
    w.write_d(p.at_4c8);
    w.write_d(p.at_444);
    w.write_d(p.at_c0);
    w.write_d(p.at_c4);
    w.write_d(p.at_bc);
    w.into_bytes()
}


// opcode 0x50 em 0x719518 (void CParty::DismissImpl())
// formato 'c'
pub struct DismissImplP50 {
}

pub fn dismiss_impl_p50(_p: &DismissImplP50) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x50);
    w.into_bytes()
}


// opcode 0x51 em 0x71fb96 (unsigned intCParty::Oust(WCHAR *sName))
// formato 'cdS'
pub struct PartySmallWindowDeletePacket {
    pub unresolved_2: i32,
    pub computed: String,
}

pub fn party_small_window_delete_packet(p: &PartySmallWindowDeletePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x51);
    w.write_d(p.unresolved_2);
    w.write_s(&p.computed);
    w.into_bytes()
}


// opcode 0x52 em 0x7198d3 (void CParty::UpdateWindowPacket(User *pUser, int nUpdateType))
// formato 'cdSdddddddd'
pub struct PartySmallWindowUpdatePacket {
    pub unresolved_2: i32,
    pub computed: String,
    pub at_198: i32,
    pub at_4d0: i32,
    pub at_188: i32,
    pub at_4c0: i32,
    pub at_190: i32,
    pub at_4c8: i32,
    pub at_444: i32,
    pub at_c0: i32,
}

pub fn party_small_window_update_packet(p: &PartySmallWindowUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x52);
    w.write_d(p.unresolved_2);
    w.write_s(&p.computed);
    w.write_d(p.at_198);
    w.write_d(p.at_4d0);
    w.write_d(p.at_188);
    w.write_d(p.at_4c0);
    w.write_d(p.at_190);
    w.write_d(p.at_4c8);
    w.write_d(p.at_444);
    w.write_d(p.at_c0);
    w.into_bytes()
}


// opcode 0x53 em 0x76514d (void CPledge::OpenAllWindowPacket(User *pUser))
// formato 'cdSSdddddddddSdddb'
pub struct PledgeShowMemberListAllPacket {
    pub unresolved_2: i32,
    pub computed: String,
    pub computed_2: String,
    pub at_e8: i32,
    pub at_e4: i32,
    pub at_104: i32,
    pub at_108: i32,
    pub at_f4: i32,
    pub at_d8: i32,
    pub at_f8: i32,
    pub literal_0: i32,
    pub at_64: i32,
    pub computed_3: String,
    pub at_a0: i32,
    pub literal_1: i32,
    pub literal_0_2: i32,
    pub computed_4: Vec<u8>,
}

pub fn pledge_show_member_list_all_packet(p: &PledgeShowMemberListAllPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x53);
    w.write_d(p.unresolved_2);
    w.write_s(&p.computed);
    w.write_s(&p.computed_2);
    w.write_d(p.at_e8);
    w.write_d(p.at_e4);
    w.write_d(p.at_104);
    w.write_d(p.at_108);
    w.write_d(p.at_f4);
    w.write_d(p.at_d8);
    w.write_d(p.at_f8);
    w.write_d(p.literal_0);
    w.write_d(p.at_64);
    w.write_s(&p.computed_3);
    w.write_d(p.at_a0);
    w.write_d(p.literal_1);
    w.write_d(p.literal_0_2);
    w.write_b(&p.computed_4);
    w.into_bytes()
}


// opcode 0x54 em 0x767bfd (void CPledge::UpdateWindowPacket(User *pUser, bool bIsOnline))
// formato 'cb'
pub struct PledgeShowMemberListUpdatePacket {
    pub computed: Vec<u8>,
}

pub fn pledge_show_member_list_update_packet(p: &PledgeShowMemberListUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x54);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x55 em 0x766ff4 (void CPledge::AddWindowPacket(User *pUser))
// formato 'cSddddd'
pub struct PledgeShowMemberListAddPacket {
    pub unresolved_2: String,
    pub at_444: i32,
    pub at_c0: i32,
    pub at_c4: i32,
    pub at_bc: i32,
    pub vcall: i32,
}

pub fn pledge_show_member_list_add_packet(p: &PledgeShowMemberListAddPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x55);
    w.write_s(&p.unresolved_2);
    w.write_d(p.at_444);
    w.write_d(p.at_c0);
    w.write_d(p.at_c4);
    w.write_d(p.at_bc);
    w.write_d(p.vcall);
    w.into_bytes()
}


// opcode 0x56 em 0x76722b (void CPledge::CloseWindowPacket(User *pUser))
// formato 'cS'
pub struct PledgeShowMemberListDeletePacket {
    pub unresolved_2: String,
}

pub fn pledge_show_member_list_delete_packet(p: &PledgeShowMemberListDeletePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x56);
    w.write_s(&p.unresolved_2);
    w.into_bytes()
}


// opcode 0x58 em 0x828a23 (User::SendSkillList())
// formato 'cdb'
pub struct SkillListPacket {
    pub unresolved_2: i32,
    pub computed: Vec<u8>,
}

pub fn skill_list_packet(p: &SkillListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x58);
    w.write_d(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x59 em 0x89fb1e (void CVehicle::SendVehicleInfo(CUserSocket *pSocket))
// formato 'cddddd'
pub struct VehicleInfoPacket {
    pub unresolved_2: i32,
    pub unresolved_3: i32,
    pub unresolved_4: i32,
    pub at_10: i32,
    pub at_8c: i32,
}

pub fn vehicle_info_packet(p: &VehicleInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x59);
    w.write_d(p.unresolved_2);
    w.write_d(p.unresolved_3);
    w.write_d(p.unresolved_4);
    w.write_d(p.at_10);
    w.write_d(p.at_8c);
    w.into_bytes()
}


// opcode 0x5a em 0x89fb7b (void CVehicle::SendVehicleInfo(CUserSocket *pSocket))
// formato 'cdddddd'
pub struct VehicleDeparturePacket {
    pub unresolved_2: i32,
    pub at_88: i32,
    pub at_90: i32,
    pub at_70: i32,
    pub at_78: i32,
    pub at_80: i32,
}

pub fn vehicle_departure_packet(p: &VehicleDeparturePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x5a);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_88);
    w.write_d(p.at_90);
    w.write_d(p.at_70);
    w.write_d(p.at_78);
    w.write_d(p.at_80);
    w.into_bytes()
}


// opcode 0x5c em 0x627992 (void CGetOnVehicleIOCPMessage::OnReceive(int id=0))
// formato 'cddddd'
pub struct GetOnVehiclePacket {
    pub unresolved_2: i32,
    pub at_20: i32,
    pub at_28: i32,
    pub at_30: i32,
    pub at_38: i32,
}

pub fn get_on_vehicle_packet(p: &GetOnVehiclePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x5c);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_20);
    w.write_d(p.at_28);
    w.write_d(p.at_30);
    w.write_d(p.at_38);
    w.into_bytes()
}


// opcode 0x5e em 0x82e6a1 (User::RequestTrade())
// formato 'cd'
pub struct TradeRequestPacket {
    pub unresolved_2: i32,
}

pub fn trade_request_packet(p: &TradeRequestPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x5e);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0x60 em 0x69c8a9 (void CCreatureController::ActionBroadcastMoveToTarget(FVector vStart, int nTargetID, int nDistance))
// formato 'cdddddd'
pub struct MoveToPawnPacket {
    pub unresolved_2: i32,
    pub r8d: i32,
    pub r9d: i32,
    pub unresolved_5: i32,
    pub unresolved_6: i32,
    pub at_10: i32,
}

pub fn move_to_pawn_packet(p: &MoveToPawnPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x60);
    w.write_d(p.unresolved_2);
    w.write_d(p.r8d);
    w.write_d(p.r9d);
    w.write_d(p.unresolved_5);
    w.write_d(p.unresolved_6);
    w.write_d(p.at_10);
    w.into_bytes()
}


// opcode 0x61 em 0x801995 (virtual void User::ValidateLocation(int x, int y, int z))
// formato 'cddddd'
pub struct ValidateLocationPacket {
    pub unresolved_2: i32,
    pub unresolved_3: i32,
    pub at_10: i32,
    pub at_18: i32,
    pub bx: i32,
}

pub fn validate_location_packet(p: &ValidateLocationPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x61);
    w.write_d(p.unresolved_2);
    w.write_d(p.unresolved_3);
    w.write_d(p.at_10);
    w.write_d(p.at_18);
    w.write_d(p.bx);
    w.into_bytes()
}


// opcode 0x62 em 0x87b3cf (bool StartRotatingPacket(CSocket* pSocket, const unsigned char *packet))
// formato 'cdddd'
pub struct StartRotatingPacket {
    pub unresolved_2: i32,
    pub frame_64: i32,
    pub frame_60: i32,
    pub literal_0: i32,
}

pub fn start_rotating_packet(p: &StartRotatingPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x62);
    w.write_d(p.unresolved_2);
    w.write_d(p.frame_64);
    w.write_d(p.frame_60);
    w.write_d(p.literal_0);
    w.into_bytes()
}


// opcode 0x63 em 0x87b608 (bool FinishRotatingPacket(CSocket* pSocket, const unsigned char *packet))
// formato 'cdddd'
pub struct FinishRotatingPacket {
    pub unresolved_2: i32,
    pub frame_50: i32,
    pub literal_0: i32,
    pub unresolved_5: i32,
}

pub fn finish_rotating_packet(p: &FinishRotatingPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x63);
    w.write_d(p.unresolved_2);
    w.write_d(p.frame_50);
    w.write_d(p.literal_0);
    w.write_d(p.unresolved_5);
    w.into_bytes()
}


// opcode 0x64 em 0x81d886 (User::OnDieDropItem(bool bDieOnBattleField))
// formato 'cdddddd'
pub struct SystemMessagePacket {
    pub unresolved_2: i32,
    pub literal_2: i32,
    pub literal_1: i32,
    pub at_88: i32,
    pub literal_3: i32,
    pub literal_115a: i32,
}

pub fn system_message_packet(p: &SystemMessagePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x64);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_2);
    w.write_d(p.literal_1);
    w.write_d(p.at_88);
    w.write_d(p.literal_3);
    w.write_d(p.literal_115a);
    w.into_bytes()
}


// opcode 0x6c em 0x58bf0f (ReplyGetPledgeCrest(CDBSocket *socket, const unsigned char *packet))
// formato 'cddb'
pub struct PledgeCrestPacket {
    pub unresolved_2: i32,
    pub at_1c: i32,
    pub computed: Vec<u8>,
}

pub fn pledge_crest_packet(p: &PledgeCrestPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x6c);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_1c);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x70 em 0x87f89b (bool TargetUserFromMenu(CSocket* pSocket, const unsigned char *packet))
// formato 'cSd'
pub struct TargetUserFromMenuP70 {
    pub unresolved_2: String,
    pub literal_0: i32,
}

pub fn target_user_from_menu_p70(p: &TargetUserFromMenuP70) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x70);
    w.write_s(&p.unresolved_2);
    w.write_d(p.literal_0);
    w.into_bytes()
}


// opcode 0x71 em 0x69f0ab (void CMoveInVehicleAction::SetMoving())
// formato 'cdddddd'
pub struct MoveToLocationInVehiclePacket {
    pub unresolved_2: i32,
    pub at_24: i32,
    pub at_18: i32,
    pub at_20: i32,
    pub at_28: i32,
    pub frame_b0: i32,
}

pub fn move_to_location_in_vehicle_packet(p: &MoveToLocationInVehiclePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x71);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_24);
    w.write_d(p.at_18);
    w.write_d(p.at_20);
    w.write_d(p.at_28);
    w.write_d(p.frame_b0);
    w.into_bytes()
}


// opcode 0x72 em 0x69cc09 (void CCreatureController::ActionBroadcastStopMove())
// formato 'cdddddd'
pub struct StopMoveInVehiclePacket {
    pub unresolved_2: i32,
    pub vehicle_i_d: i32,
    pub at_38: i32,
    pub at_40: i32,
    pub at_48: i32,
    pub at_20: i32,
}

pub fn stop_move_in_vehicle_packet(p: &StopMoveInVehiclePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x72);
    w.write_d(p.unresolved_2);
    w.write_d(p.vehicle_i_d);
    w.write_d(p.at_38);
    w.write_d(p.at_40);
    w.write_d(p.at_48);
    w.write_d(p.at_20);
    w.into_bytes()
}


// opcode 0x73 em 0x801954 (virtual void User::ValidateLocation(int x, int y, int z))
// formato 'cdddddd'
pub struct ValidateLocationInVehiclePacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub at_38: i32,
    pub at_40: i32,
    pub at_48: i32,
    pub bx: i32,
}

pub fn validate_location_in_vehicle_packet(p: &ValidateLocationInVehiclePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x73);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_d(p.at_38);
    w.write_d(p.at_40);
    w.write_d(p.at_48);
    w.write_d(p.bx);
    w.into_bytes()
}


// opcode 0x74 em 0x7fc6ca (bool CTrade::RequestAddItems(const unsigned char* packet, User* pTrader))
// formato 'chb'
pub struct TradeUpdatePacket {
    pub unresolved_2: u16,
    pub computed: Vec<u8>,
}

pub fn trade_update_packet(p: &TradeUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x74);
    w.write_h(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x75 em 0x7f7a72 (bool CTrade::PressDone(User* pTrader))
// formato 'c'
pub struct PressDoneP75 {
}

pub fn press_done_p75(_p: &PressDoneP75) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x75);
    w.into_bytes()
}


// opcode 0x7a em 0x8920cc (bool FriendList(CSocket* socket))
// formato 'cdb'
pub struct FriendListP7a {
    pub unresolved_2: i32,
    pub computed: Vec<u8>,
}

pub fn friend_list_p7a(p: &FriendListP7a) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x7a);
    w.write_d(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x7c em 0x7f78fe (bool CTrade::PressDone(User* pTrader))
// formato 'c'
pub struct PressDoneP7c {
}

pub fn press_done_p7c(_p: &PressDoneP7c) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x7c);
    w.into_bytes()
}


// opcode 0x7d em 0x88c577 (bool FriendAddRequest(CSocket *socket, const WCHAR *sFriendName))
// formato 'cS'
pub struct FriendAddRequest {
    pub unresolved_2: String,
}

pub fn friend_add_request(p: &FriendAddRequest) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x7d);
    w.write_s(&p.unresolved_2);
    w.into_bytes()
}


// opcode 0x7f em 0x82811b (void User::SendAbnormalStatusInfo())
// formato 'chb'
pub struct AbnormalStatusUpdatePacket {
    pub unresolved_2: u16,
    pub computed: Vec<u8>,
}

pub fn abnormal_status_update_packet(p: &AbnormalStatusUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x7f);
    w.write_h(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x80 em 0x81f092 (void User::SendQuestList())
// formato 'chbhb'
pub struct QuestListPacket {
    pub unresolved_2: u16,
    pub computed: Vec<u8>,
    pub r15w: u16,
    pub computed_2: Vec<u8>,
}

pub fn quest_list_packet(p: &QuestListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x80);
    w.write_h(p.unresolved_2);
    w.write_b(&p.computed);
    w.write_h(p.r15w);
    w.write_b(&p.computed_2);
    w.into_bytes()
}


// opcode 0x81 em 0x81c206 (User::ReplyEnchantItemFail(...))
// formato 'cd'
pub struct EnchantResultPacket {
    pub unresolved_2: i32,
}

pub fn enchant_result_packet(p: &EnchantResultPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x81);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0x82 em 0x767458 (void CPledge::CloseAllWindowPacket(User *pOldMember))
// formato 'c'
pub struct CloseAllWindowPacketP82 {
}

pub fn close_all_window_packet_p82(_p: &CloseAllWindowPacketP82) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x82);
    w.into_bytes()
}


// opcode 0x83 em 0x763cf5 (void CPledge::SendPledgeInfo(CUserSocket *pUserSocket))
// formato 'cdSS'
pub struct PledgeInfoPacket {
    pub unresolved_2: i32,
    pub computed: String,
    pub literal_68: String,
}

pub fn pledge_info_packet(p: &PledgeInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x83);
    w.write_d(p.unresolved_2);
    w.write_s(&p.computed);
    w.write_s(&p.literal_68);
    w.into_bytes()
}


// opcode 0x84 em 0x880232 (bool PledgeExtendedInfo(CSocket* socket, const unsigned char *packet))
// formato 'cSddSddddddd'
pub struct PledgeExtendedInfoPacket {
    pub unresolved_2: String,
    pub at_64: i32,
    pub at_e8: i32,
    pub pledge_master_name: String,
    pub computed: i32,
    pub computed_2: i32,
    pub computed_3: i32,
    pub computed_4: i32,
    pub at_d8: i32,
    pub at_f8: i32,
    pub literal_0: i32,
}

pub fn pledge_extended_info_packet(p: &PledgeExtendedInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x84);
    w.write_s(&p.unresolved_2);
    w.write_d(p.at_64);
    w.write_d(p.at_e8);
    w.write_s(&p.pledge_master_name);
    w.write_d(p.computed);
    w.write_d(p.computed_2);
    w.write_d(p.computed_3);
    w.write_d(p.computed_4);
    w.write_d(p.at_d8);
    w.write_d(p.at_f8);
    w.write_d(p.literal_0);
    w.into_bytes()
}


// opcode 0x86 em 0x8347d3 (void User::RideWyvern( int WyvernClassID, int nLevel ))
// formato 'cdddd'
pub struct RidePacket {
    pub unresolved_2: i32,
    pub literal_1: i32,
    pub literal_2: i32,
    pub at_348: i32,
}

pub fn ride_packet(p: &RidePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x86);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_1);
    w.write_d(p.literal_2);
    w.write_d(p.at_348);
    w.into_bytes()
}


// opcode 0x87 em 0x87f259 (bool GiveNicknamePacket(CSocket* pSocket, const unsigned char *packet))
// formato 'cSSd'
pub struct GiveNicknamePacketP87 {
    pub unresolved_2: String,
    pub computed: String,
    pub computed_2: i32,
}

pub fn give_nickname_packet_p87(p: &GiveNicknamePacketP87) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x87);
    w.write_s(&p.unresolved_2);
    w.write_s(&p.computed);
    w.write_d(p.computed_2);
    w.into_bytes()
}


// opcode 0x88 em 0x767786 (void CPledge::UpdateInfoWindowPacket())
// formato 'cddddddddddSddd'
pub struct PledgeShowInfoUpdatePacket {
    pub unresolved_2: i32,
    pub at_e8: i32,
    pub at_e4: i32,
    pub at_104: i32,
    pub at_108: i32,
    pub at_f4: i32,
    pub at_d8: i32,
    pub at_f8: i32,
    pub literal_0: i32,
    pub at_64: i32,
    pub computed: String,
    pub at_a0: i32,
    pub literal_1: i32,
    pub literal_0_2: i32,
}

pub fn pledge_show_info_update_packet(p: &PledgeShowInfoUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x88);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_e8);
    w.write_d(p.at_e4);
    w.write_d(p.at_104);
    w.write_d(p.at_108);
    w.write_d(p.at_f4);
    w.write_d(p.at_d8);
    w.write_d(p.at_f8);
    w.write_d(p.literal_0);
    w.write_d(p.at_64);
    w.write_s(&p.computed);
    w.write_d(p.at_a0);
    w.write_d(p.literal_1);
    w.write_d(p.literal_0_2);
    w.into_bytes()
}


// opcode 0x8a em 0x84f07e (void User::SendSkillAcquireList(int type))
// formato 'cddb'
pub struct AcquireSkillListPacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub computed: Vec<u8>,
}

pub fn acquire_skill_list_packet(p: &AcquireSkillListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x8a);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x8b em 0x6daf2d (bool NpcGrowSkillSuggestion(NpcSocket* pSocket, const unsigned char *pPacket))
// formato 'cdddddb'
pub struct AcquireSkillInfoPacket {
    pub unresolved_2: i32,
    pub cl: i32,
    pub at_58: i32,
    pub frame_64: i32,
    pub literal_2: i32,
    pub computed: Vec<u8>,
}

pub fn acquire_skill_info_packet(p: &AcquireSkillInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x8b);
    w.write_d(p.unresolved_2);
    w.write_d(p.cl);
    w.write_d(p.at_58);
    w.write_d(p.frame_64);
    w.write_d(p.literal_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x8c em 0x43f4dd (void CBattleCamp::SendBattleCampInfo(CUserSocket *pUserSocket))
// formato 'cddSdddddffffdddd'
pub struct ServerObjectInfoPacket {
    pub unresolved_2: i32,
    pub at_28: i32,
    pub computed: String,
    pub al: i32,
    pub unresolved_6: i32,
    pub unresolved_7: i32,
    pub at_10: i32,
    pub literal_0: i32,
    pub at_53f60a: f64,
    pub at_53f60a_2: f64,
    pub at_5494ba: f64,
    pub at_5494cb: f64,
    pub at_70: i32,
    pub at_68: i32,
    pub literal_1: i32,
    pub rcx: i32,
}

pub fn server_object_info_packet(p: &ServerObjectInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x8c);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_28);
    w.write_s(&p.computed);
    w.write_d(p.al);
    w.write_d(p.unresolved_6);
    w.write_d(p.unresolved_7);
    w.write_d(p.at_10);
    w.write_d(p.literal_0);
    w.write_f(p.at_53f60a);
    w.write_f(p.at_53f60a_2);
    w.write_f(p.at_5494ba);
    w.write_f(p.at_5494cb);
    w.write_d(p.at_70);
    w.write_d(p.at_68);
    w.write_d(p.literal_1);
    w.write_d(p.rcx);
    w.into_bytes()
}


// opcode 0x8d em 0x5a8e53 (void CEventMatch::ObserverHide(CSocket *pSocket, User *pUser, BOOL bOnoff))
// formato 'cd'
pub struct GMHidePacket {
    pub unresolved_2: i32,
}

pub fn g_m_hide_packet(p: &GMHidePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x8d);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0x8e em 0x84ede9 (void User::SendSkillAcquireList(int type))
// formato 'c'
pub struct SendSkillAcquireListP8e {
}

pub fn send_skill_acquire_list_p8e(_p: &SendSkillAcquireListP8e) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x8e);
    w.into_bytes()
}


// opcode 0x8f em 0x856bef (User::SendUserInfo())
// formato 'cdddddSdddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddddffffddddSdddcccddhhddddccdcc'
pub struct SendUserInfoP8f {
    pub unresolved_2: i32,
    pub at_10: i32,
    pub at_18: i32,
    pub vehicle_i_d: i32,
    pub at_24: i32,
    pub computed: String,
    pub at_bc: i32,
    pub at_c4: i32,
    pub at_ac: i32,
    pub at_444: i32,
    pub at_11c: i32,
    pub at_420: i32,
    pub at_42c: i32,
    pub at_424: i32,
    pub at_41c: i32,
    pub at_430: i32,
    pub at_428: i32,
    pub at_4c0: i32,
    pub at_188: i32,
    pub at_4c8: i32,
    pub at_190: i32,
    pub at_120: i32,
    pub at_5b0: i32,
    pub at_4a0: i32,
    pub vcall: i32,
    pub frame_510: i32,
    pub frame_514: i32,
    pub frame_518: i32,
    pub frame_51c: i32,
    pub frame_520: i32,
    pub frame_524: i32,
    pub frame_528: i32,
    pub frame_52c: i32,
    pub frame_530: i32,
    pub frame_534: i32,
    pub frame_538: i32,
    pub frame_53c: i32,
    pub frame_540: i32,
    pub frame_544: i32,
    pub frame_548: i32,
    pub frame_550: i32,
    pub frame_560: i32,
    pub frame_564: i32,
    pub frame_568: i32,
    pub frame_56c: i32,
    pub frame_570: i32,
    pub frame_574: i32,
    pub frame_578: i32,
    pub frame_57c: i32,
    pub frame_580: i32,
    pub frame_584: i32,
    pub frame_588: i32,
    pub frame_58c: i32,
    pub frame_590: i32,
    pub frame_594: i32,
    pub frame_598: i32,
    pub frame_5a0: i32,
    pub at_5b0_2: i32,
    pub at_5d0: i32,
    pub at_5b8: i32,
    pub at_540: i32,
    pub at_538: i32,
    pub at_132d02: i32,
    pub at_5c0: i32,
    pub at_15ccd1: i32,
    pub at_15ccd1_2: i32,
    pub at_5c8: i32,
    pub at_1c4: i32,
    pub call_4d9250: i32,
    pub at_68: i32,
    pub at_58: i32,
    pub at_6c: i32,
    pub at_5c: i32,
    pub at_74: i32,
    pub at_64: i32,
    pub at_70: i32,
    pub at_60: i32,
    pub vcall_2: f64,
    pub vcall_3: f64,
    pub at_2c38: f64,
    pub at_2c40: f64,
    pub at_110: i32,
    pub at_114: i32,
    pub at_118: i32,
    pub at_618: i32,
    pub computed_2: String,
    pub at_318: i32,
    pub literal_1: i32,
    pub my_status: i32,
    pub at_3f0: u8,
    pub at_420_2: u8,
    pub at_3f1: u8,
    pub at_1d0: i32,
    pub at_1c8: i32,
    pub at_3f4: u16,
    pub at_4a8: u16,
    pub at_c0: i32,
    pub at_1ab4: i32,
    pub at_4d0: i32,
    pub at_198: i32,
    pub r15w: u8,
    pub at_2cac: u8,
    pub vcall_4: i32,
    pub literal_0: u8,
    pub literal_0_2: u8,
}

pub fn send_user_info_p8f(p: &SendUserInfoP8f) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x8f);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_10);
    w.write_d(p.at_18);
    w.write_d(p.vehicle_i_d);
    w.write_d(p.at_24);
    w.write_s(&p.computed);
    w.write_d(p.at_bc);
    w.write_d(p.at_c4);
    w.write_d(p.at_ac);
    w.write_d(p.at_444);
    w.write_d(p.at_11c);
    w.write_d(p.at_420);
    w.write_d(p.at_42c);
    w.write_d(p.at_424);
    w.write_d(p.at_41c);
    w.write_d(p.at_430);
    w.write_d(p.at_428);
    w.write_d(p.at_4c0);
    w.write_d(p.at_188);
    w.write_d(p.at_4c8);
    w.write_d(p.at_190);
    w.write_d(p.at_120);
    w.write_d(p.at_5b0);
    w.write_d(p.at_4a0);
    w.write_d(p.vcall);
    w.write_d(p.frame_510);
    w.write_d(p.frame_514);
    w.write_d(p.frame_518);
    w.write_d(p.frame_51c);
    w.write_d(p.frame_520);
    w.write_d(p.frame_524);
    w.write_d(p.frame_528);
    w.write_d(p.frame_52c);
    w.write_d(p.frame_530);
    w.write_d(p.frame_534);
    w.write_d(p.frame_538);
    w.write_d(p.frame_53c);
    w.write_d(p.frame_540);
    w.write_d(p.frame_544);
    w.write_d(p.frame_548);
    w.write_d(p.frame_550);
    w.write_d(p.frame_560);
    w.write_d(p.frame_564);
    w.write_d(p.frame_568);
    w.write_d(p.frame_56c);
    w.write_d(p.frame_570);
    w.write_d(p.frame_574);
    w.write_d(p.frame_578);
    w.write_d(p.frame_57c);
    w.write_d(p.frame_580);
    w.write_d(p.frame_584);
    w.write_d(p.frame_588);
    w.write_d(p.frame_58c);
    w.write_d(p.frame_590);
    w.write_d(p.frame_594);
    w.write_d(p.frame_598);
    w.write_d(p.frame_5a0);
    w.write_d(p.at_5b0_2);
    w.write_d(p.at_5d0);
    w.write_d(p.at_5b8);
    w.write_d(p.at_540);
    w.write_d(p.at_538);
    w.write_d(p.at_132d02);
    w.write_d(p.at_5c0);
    w.write_d(p.at_15ccd1);
    w.write_d(p.at_15ccd1_2);
    w.write_d(p.at_5c8);
    w.write_d(p.at_1c4);
    w.write_d(p.call_4d9250);
    w.write_d(p.at_68);
    w.write_d(p.at_58);
    w.write_d(p.at_6c);
    w.write_d(p.at_5c);
    w.write_d(p.at_74);
    w.write_d(p.at_64);
    w.write_d(p.at_70);
    w.write_d(p.at_60);
    w.write_f(p.vcall_2);
    w.write_f(p.vcall_3);
    w.write_f(p.at_2c38);
    w.write_f(p.at_2c40);
    w.write_d(p.at_110);
    w.write_d(p.at_114);
    w.write_d(p.at_118);
    w.write_d(p.at_618);
    w.write_s(&p.computed_2);
    w.write_d(p.at_318);
    w.write_d(p.literal_1);
    w.write_d(p.my_status);
    w.write_c(p.at_3f0);
    w.write_c(p.at_420_2);
    w.write_c(p.at_3f1);
    w.write_d(p.at_1d0);
    w.write_d(p.at_1c8);
    w.write_h(p.at_3f4);
    w.write_h(p.at_4a8);
    w.write_d(p.at_c0);
    w.write_d(p.at_1ab4);
    w.write_d(p.at_4d0);
    w.write_d(p.at_198);
    w.write_c(p.r15w);
    w.write_c(p.at_2cac);
    w.write_d(p.vcall_4);
    w.write_c(p.literal_0);
    w.write_c(p.literal_0_2);
    w.into_bytes()
}


// opcode 0x90 em 0x765239 (void CPledge::OpenAllWindowPacket(User *pUser))
// formato 'cSdSSdddddddddSdddb'
pub struct GMViewPledgeInfoPacket {
    pub unresolved_2: String,
    pub at_64: i32,
    pub computed: String,
    pub computed_2: String,
    pub at_e8: i32,
    pub at_e4: i32,
    pub at_104: i32,
    pub at_108: i32,
    pub at_f4: i32,
    pub at_d8: i32,
    pub at_f8: i32,
    pub literal_0: i32,
    pub at_64_2: i32,
    pub computed_3: String,
    pub at_a0: i32,
    pub literal_1: i32,
    pub literal_0_2: i32,
    pub computed_4: Vec<u8>,
}

pub fn g_m_view_pledge_info_packet(p: &GMViewPledgeInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x90);
    w.write_s(&p.unresolved_2);
    w.write_d(p.at_64);
    w.write_s(&p.computed);
    w.write_s(&p.computed_2);
    w.write_d(p.at_e8);
    w.write_d(p.at_e4);
    w.write_d(p.at_104);
    w.write_d(p.at_108);
    w.write_d(p.at_f4);
    w.write_d(p.at_d8);
    w.write_d(p.at_f8);
    w.write_d(p.literal_0);
    w.write_d(p.at_64_2);
    w.write_s(&p.computed_3);
    w.write_d(p.at_a0);
    w.write_d(p.literal_1);
    w.write_d(p.literal_0_2);
    w.write_b(&p.computed_4);
    w.into_bytes()
}


// opcode 0x91 em 0x8289ec (User::SendSkillList())
// formato 'cSdb'
pub struct GMViewSkillInfoPacket {
    pub unresolved_2: String,
    pub literal_0: i32,
    pub computed: Vec<u8>,
}

pub fn g_m_view_skill_info_packet(p: &GMViewSkillInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x91);
    w.write_s(&p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x93 em 0x81f04a (void User::SendQuestList())
// formato 'cShbhb'
pub struct GMViewQuestInfoPacket {
    pub unresolved_2: String,
    pub bp: u16,
    pub computed: Vec<u8>,
    pub r15w: u16,
    pub computed_2: Vec<u8>,
}

pub fn g_m_view_quest_info_packet(p: &GMViewQuestInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x93);
    w.write_s(&p.unresolved_2);
    w.write_h(p.bp);
    w.write_b(&p.computed);
    w.write_h(p.r15w);
    w.write_b(&p.computed_2);
    w.into_bytes()
}


// opcode 0x94 em 0x81b4b8 (User::SendItemList())
// formato 'cSdhhb'
pub struct GMViewItemListPacket {
    pub unresolved_2: String,
    pub vcall: i32,
    pub literal_0: u16,
    pub literal_0_2: u16,
    pub computed: Vec<u8>,
}

pub fn g_m_view_item_list_packet(p: &GMViewItemListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x94);
    w.write_s(&p.unresolved_2);
    w.write_d(p.vcall);
    w.write_h(p.literal_0);
    w.write_h(p.literal_0_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x95 em 0x57ba82 (static bool ReplyLoadWarehouseItemList(CDBSocket *socket, const unsigned char *packet))
// formato 'cSdhb'
pub struct GMViewWarehouseWithdrawListPacket {
    pub unresolved_2: String,
    pub adena_amount: i32,
    pub bp: u16,
    pub computed: Vec<u8>,
}

pub fn g_m_view_warehouse_withdraw_list_packet(p: &GMViewWarehouseWithdrawListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x95);
    w.write_s(&p.unresolved_2);
    w.write_d(p.adena_amount);
    w.write_h(p.bp);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x96 em 0x72f975 (bool CPartyRoomListResponse::Respond(CUserSP pUser))
// formato 'cddb'
pub struct ListPartyWatingPacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub computed: Vec<u8>,
}

pub fn list_party_wating_packet(p: &ListPartyWatingPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x96);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x97 em 0x72e924 (bool CPartyRoomInfoResponse::Respond(CUserSP pUser))
// formato 'cddddddS'
pub struct PartyRoomInfoPacket {
    pub unresolved_2: i32,
    pub call_736800: i32,
    pub call_7367f0: i32,
    pub call_84c660: i32,
    pub party_routing_type: i32,
    pub location: i32,
    pub computed: String,
}

pub fn party_room_info_packet(p: &PartyRoomInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x97);
    w.write_d(p.unresolved_2);
    w.write_d(p.call_736800);
    w.write_d(p.call_7367f0);
    w.write_d(p.call_84c660);
    w.write_d(p.party_routing_type);
    w.write_d(p.location);
    w.write_s(&p.computed);
    w.into_bytes()
}


// opcode 0x98 em 0x8065ee (void User::PlayMusic(const WCHAR* pszFileName))
// formato 'cdSdddddd'
pub struct PlaySoundPacket {
    pub unresolved_2: i32,
    pub rdx: String,
    pub unresolved_4: i32,
    pub unresolved_5: i32,
    pub unresolved_6: i32,
    pub unresolved_7: i32,
    pub unresolved_8: i32,
    pub unresolved_9: i32,
}

pub fn play_sound_packet(p: &PlaySoundPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x98);
    w.write_d(p.unresolved_2);
    w.write_s(&p.rdx);
    w.write_d(p.unresolved_4);
    w.write_d(p.unresolved_5);
    w.write_d(p.unresolved_6);
    w.write_d(p.unresolved_7);
    w.write_d(p.unresolved_8);
    w.write_d(p.unresolved_9);
    w.into_bytes()
}


// opcode 0x9a em 0x82a8df (void User::SendPrivateStoreManageList(CUserSocket * pTargetSocket))
// formato 'cddddbdb'
pub struct PrivateStoreManageList {
    pub unresolved_2: i32,
    pub at_279c: i32,
    pub adena_amount: i32,
    pub literal_0: i32,
    pub computed: Vec<u8>,
    pub literal_0_2: i32,
    pub computed_2: Vec<u8>,
}

pub fn private_store_manage_list(p: &PrivateStoreManageList) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x9a);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_279c);
    w.write_d(p.adena_amount);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.write_d(p.literal_0_2);
    w.write_b(&p.computed_2);
    w.into_bytes()
}


// opcode 0x9b em 0x82f609 (void User::PrivateStoreListReq(int nBuyerId))
// formato 'cddddb'
pub struct PrivateStoreList {
    pub unresolved_2: i32,
    pub at_279c: i32,
    pub adena_amount: i32,
    pub literal_0: i32,
    pub computed: Vec<u8>,
}

pub fn private_store_list(p: &PrivateStoreList) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x9b);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_279c);
    w.write_d(p.adena_amount);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0x9c em 0x857729 (User::SendUserInfo())
// formato 'cdS'
pub struct PrivateStoreMsg {
    pub unresolved_2: i32,
    pub computed: String,
}

pub fn private_store_msg(p: &PrivateStoreMsg) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x9c);
    w.write_d(p.unresolved_2);
    w.write_s(&p.computed);
    w.into_bytes()
}


// opcode 0x9d em 0x86b9bf (bool OpenMinimap(CSocket* pSocket, const unsigned char *packet))
// formato 'cdc'
pub struct ShowMinimapPacket {
    pub unresolved_2: i32,
    pub unresolved_3: u8,
}

pub fn show_minimap_packet(p: &ShowMinimapPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0x9d);
    w.write_d(p.unresolved_2);
    w.write_c(p.unresolved_3);
    w.into_bytes()
}


// opcode 0xa0 em 0x464d1e (bool BuilderCmd_show_tutorial_html(CSocket *pSocket, User *pUser, WCHAR *pBuf))
// formato 'cS'
pub struct TutorialShowHtmlPacket {
    pub unresolved_2: String,
}

pub fn tutorial_show_html_packet(p: &TutorialShowHtmlPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xa0);
    w.write_s(&p.unresolved_2);
    w.into_bytes()
}


// opcode 0xa1 em 0x464e88 (bool BuilderCmd_show_question_mark(CSocket *pSocket, User *pUser, WCHAR *pBuf))
// formato 'cd'
pub struct TutorialShowQuestionMarkPacket {
    pub unresolved_2: i32,
}

pub fn tutorial_show_question_mark_packet(p: &TutorialShowQuestionMarkPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xa1);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0xa2 em 0x464fee (bool BuilderCmd_enable_client_event(CSocket *pSocket, User *pUser, WCHAR *pBuf))
// formato 'cd'
pub struct TutorialEnableClientEventPacket {
    pub unresolved_2: i32,
}

pub fn tutorial_enable_client_event_packet(p: &TutorialEnableClientEventPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xa2);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0xa3 em 0x46512c (bool BuilderCmd_close_html(CSocket *pSocket, User *pUser, WCHAR *pBuf))
// formato 'c'
pub struct BuilderCmdclosehtmlPa3 {
}

pub fn builder_cmdclosehtml_pa3(_p: &BuilderCmdclosehtmlPa3) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xa3);
    w.into_bytes()
}


// opcode 0xa4 em 0x4652e1 (bool BuilderCmd_show_radar(CSocket *pSocket, User *pUser, WCHAR *pBuf))
// formato 'cddd'
pub struct ShowRadarPacket {
    pub unresolved_2: i32,
    pub call_917f30: i32,
    pub call_917f30_2: i32,
}

pub fn show_radar_packet(p: &ShowRadarPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xa4);
    w.write_d(p.unresolved_2);
    w.write_d(p.call_917f30);
    w.write_d(p.call_917f30_2);
    w.into_bytes()
}


// opcode 0xa5 em 0x4654a1 (bool BuilderCmd_del_radar(CSocket *pSocket, User *pUser, WCHAR *pBuf))
// formato 'cddd'
pub struct DeleteRadarPacket {
    pub unresolved_2: i32,
    pub call_917f30: i32,
    pub call_917f30_2: i32,
}

pub fn delete_radar_packet(p: &DeleteRadarPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xa5);
    w.write_d(p.unresolved_2);
    w.write_d(p.call_917f30);
    w.write_d(p.call_917f30_2);
    w.into_bytes()
}


// opcode 0xa6 em 0x4eeeaf (void CCreature::ChangeTarget(CObject* pTarget, bool ByUser))
// formato 'cdh'
pub struct MyTargetSelectedPacket {
    pub unresolved_2: i32,
    pub si: u16,
}

pub fn my_target_selected_packet(p: &MyTargetSelectedPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xa6);
    w.write_d(p.unresolved_2);
    w.write_h(p.si);
    w.into_bytes()
}


// opcode 0xa7 em 0x718f83 (void CParty::MemberPositionPacket())
// formato 'cdb'
pub struct PartyMemberPositionPacket {
    pub unresolved_2: i32,
    pub computed: Vec<u8>,
}

pub fn party_member_position_packet(p: &PartyMemberPositionPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xa7);
    w.write_d(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xa8 em 0x88d495 (bool JoinAlliancePacket(CSocket* pSocket, const unsigned char *packet))
// formato 'cdSSS'
pub struct AskJoinAlliancePacket {
    pub unresolved_2: i32,
    pub literal_68: String,
    pub pledge_name: String,
    pub literal_c8: String,
}

pub fn ask_join_alliance_packet(p: &AskJoinAlliancePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xa8);
    w.write_d(p.unresolved_2);
    w.write_s(&p.literal_68);
    w.write_s(&p.pledge_name);
    w.write_s(&p.literal_c8);
    w.into_bytes()
}


// opcode 0xa9 em 0x55e97a (static bool ReplyJoinAlliance(CDBSocket *socket, const unsigned char *packet))
// formato 'cd'
pub struct JoinAlliancePacket {
    pub unresolved_2: i32,
}

pub fn join_alliance_packet(p: &JoinAlliancePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xa9);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0xaa em 0x55f5d8 (static bool ReplyWithdrawAlliance(CDBSocket *socket, const unsigned char *packet))
// formato 'cd'
pub struct WithdrawAlliancePacket {
    pub unresolved_2: i32,
}

pub fn withdraw_alliance_packet(p: &WithdrawAlliancePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xaa);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0xab em 0x55f036 (static bool ReplyOustAllianceMemberPledge(CDBSocket *socket, const unsigned char *packet))
// formato 'cd'
pub struct OustAllianceMemberPledgePacket {
    pub unresolved_2: i32,
}

pub fn oust_alliance_member_pledge_packet(p: &OustAllianceMemberPledgePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xab);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0xac em 0x593fdc (static bool ReplyDismissAlliance(CDBSocket *socket, const unsigned char *packet))
// formato 'cd'
pub struct DismissAlliancePacket {
    pub unresolved_2: i32,
}

pub fn dismiss_alliance_packet(p: &DismissAlliancePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xac);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0xad em 0x871fb9 (bool SetAllianceCrestPacket(CSocket* pSocket, const unsigned char *packet))
// formato 'cd'
pub struct SetAllianceCrestPacketPad {
    pub unresolved_2: i32,
}

pub fn set_alliance_crest_packet_pad(p: &SetAllianceCrestPacketPad) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xad);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0xae em 0x58d6d4 (static bool ReplyGetAllianceCrest(CDBSocket *socket, const unsigned char *packet))
// formato 'cddb'
pub struct AllianceCrestPacket {
    pub unresolved_2: i32,
    pub at_1c: i32,
    pub computed: Vec<u8>,
}

pub fn alliance_crest_packet(p: &AllianceCrestPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xae);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_1c);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xaf em 0x58e56e (static bool AuthRequestAboutToPlay(CDBSocket *socket, const unsigned char *packet))
// formato 'cd'
pub struct AuthRequestAboutToPlayPaf {
    pub unresolved_2: i32,
}

pub fn auth_request_about_to_play_paf(p: &AuthRequestAboutToPlayPaf) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xaf);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0xb0 em 0x699561 (bool CTalkAction::OnStart())
// formato 'cd'
pub struct PetStatusShowPacket {
    pub unresolved_2: i32,
}

pub fn pet_status_show_packet(p: &PetStatusShowPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xb0);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0xb1 em 0x75125e (void CSummon::SendSummonInfo(bool bUpdate, bool bNewlyCreated))
// formato 'cdddddddddddddddddddffffdddcccccSSddddddddddddddddddddddddddddccdd'
pub struct SendSummonInfoPb1 {
    pub unresolved_2: i32,
    pub at_24: i32,
    pub at_28: i32,
    pub literal_0: i32,
    pub unresolved_6: i32,
    pub at_10: i32,
    pub at_18: i32,
    pub bx: i32,
    pub literal_0_2: i32,
    pub at_261c49: i32,
    pub at_261c49_2: i32,
    pub at_10_2: i32,
    pub unresolved_14: i32,
    pub at_14: i32,
    pub unresolved_16: i32,
    pub at_1c: i32,
    pub at_c: i32,
    pub at_18_2: i32,
    pub unresolved_20: i32,
    pub vcall: f64,
    pub vcall_2: f64,
    pub at_100: f64,
    pub at_108: f64,
    pub literal_0_3: i32,
    pub literal_0_4: i32,
    pub literal_0_5: i32,
    pub literal_0_6: u8,
    pub literal_0_7: u8,
    pub literal_0_8: u8,
    pub literal_0_9: u8,
    pub literal_2: u8,
    pub computed: String,
    pub computed_2: String,
    pub literal_1: i32,
    pub at_1c4: i32,
    pub call_4d9250: i32,
    pub at_814: i32,
    pub at_818: i32,
    pub at_188: i32,
    pub at_4c0: i32,
    pub at_190: i32,
    pub at_4c8: i32,
    pub at_120: i32,
    pub at_444: i32,
    pub at_11c: i32,
    pub unresolved_47: i32,
    pub unresolved_48: i32,
    pub at_5b0: i32,
    pub at_4a0: i32,
    pub at_5b0_2: i32,
    pub at_5b8: i32,
    pub at_5c0: i32,
    pub at_5c8: i32,
    pub at_538: i32,
    pub at_540: i32,
    pub unresolved_57: i32,
    pub at_510: i32,
    pub at_261c49_3: i32,
    pub at_261c49_4: i32,
    pub at_f88: i32,
    pub literal_0_10: i32,
    pub at_1ac: u8,
    pub at_220: u8,
    pub vcall_3: i32,
    pub vcall_4: i32,
}

pub fn send_summon_info_pb1(p: &SendSummonInfoPb1) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xb1);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_24);
    w.write_d(p.at_28);
    w.write_d(p.literal_0);
    w.write_d(p.unresolved_6);
    w.write_d(p.at_10);
    w.write_d(p.at_18);
    w.write_d(p.bx);
    w.write_d(p.literal_0_2);
    w.write_d(p.at_261c49);
    w.write_d(p.at_261c49_2);
    w.write_d(p.at_10_2);
    w.write_d(p.unresolved_14);
    w.write_d(p.at_14);
    w.write_d(p.unresolved_16);
    w.write_d(p.at_1c);
    w.write_d(p.at_c);
    w.write_d(p.at_18_2);
    w.write_d(p.unresolved_20);
    w.write_f(p.vcall);
    w.write_f(p.vcall_2);
    w.write_f(p.at_100);
    w.write_f(p.at_108);
    w.write_d(p.literal_0_3);
    w.write_d(p.literal_0_4);
    w.write_d(p.literal_0_5);
    w.write_c(p.literal_0_6);
    w.write_c(p.literal_0_7);
    w.write_c(p.literal_0_8);
    w.write_c(p.literal_0_9);
    w.write_c(p.literal_2);
    w.write_s(&p.computed);
    w.write_s(&p.computed_2);
    w.write_d(p.literal_1);
    w.write_d(p.at_1c4);
    w.write_d(p.call_4d9250);
    w.write_d(p.at_814);
    w.write_d(p.at_818);
    w.write_d(p.at_188);
    w.write_d(p.at_4c0);
    w.write_d(p.at_190);
    w.write_d(p.at_4c8);
    w.write_d(p.at_120);
    w.write_d(p.at_444);
    w.write_d(p.at_11c);
    w.write_d(p.unresolved_47);
    w.write_d(p.unresolved_48);
    w.write_d(p.at_5b0);
    w.write_d(p.at_4a0);
    w.write_d(p.at_5b0_2);
    w.write_d(p.at_5b8);
    w.write_d(p.at_5c0);
    w.write_d(p.at_5c8);
    w.write_d(p.at_538);
    w.write_d(p.at_540);
    w.write_d(p.unresolved_57);
    w.write_d(p.at_510);
    w.write_d(p.at_261c49_3);
    w.write_d(p.at_261c49_4);
    w.write_d(p.at_f88);
    w.write_d(p.literal_0_10);
    w.write_c(p.at_1ac);
    w.write_c(p.at_220);
    w.write_d(p.vcall_3);
    w.write_d(p.vcall_4);
    w.into_bytes()
}


// opcode 0xb2 em 0x75024d (void CPet::SendPetItemList(bool bIsUpdating))
// formato 'chb'
pub struct PetItemListPacket {
    pub unresolved_2: u16,
    pub computed: Vec<u8>,
}

pub fn pet_item_list_packet(p: &PetItemListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xb2);
    w.write_h(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xb3 em 0x750219 (void CPet::SendPetItemList(bool bIsUpdating))
// formato 'chb'
pub struct PetInventoryUpdatePacket {
    pub unresolved_2: u16,
    pub computed: Vec<u8>,
}

pub fn pet_inventory_update_packet(p: &PetInventoryUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xb3);
    w.write_h(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xb4 em 0x88e732 (bool AllianceInfoPacket(CSocket* socket, const unsigned char *packet))
// formato 'cSddSSdb'
pub struct AllianceInfoPacketPb4 {
    pub unresolved_2: String,
    pub call_46e390: i32,
    pub at_170: i32,
    pub pledge_name: String,
    pub pledge_master_name: String,
    pub literal_0: i32,
    pub computed: Vec<u8>,
}

pub fn alliance_info_packet_pb4(p: &AllianceInfoPacketPb4) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xb4);
    w.write_s(&p.unresolved_2);
    w.write_d(p.call_46e390);
    w.write_d(p.at_170);
    w.write_s(&p.pledge_name);
    w.write_s(&p.pledge_master_name);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xb5 em 0x74781e (void CSummon::SendSummonStatus())
// formato 'cdddddSdddddddddd'
pub struct PetStatusUpdatePacket {
    pub unresolved_2: i32,
    pub at_24: i32,
    pub unresolved_4: i32,
    pub at_10: i32,
    pub at_18: i32,
    pub computed: String,
    pub at_814: i32,
    pub at_818: i32,
    pub at_188: i32,
    pub at_4c0: i32,
    pub at_190: i32,
    pub at_4c8: i32,
    pub at_444: i32,
    pub at_11c: i32,
    pub unresolved_16: i32,
    pub unresolved_17: i32,
}

pub fn pet_status_update_packet(p: &PetStatusUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xb5);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_24);
    w.write_d(p.unresolved_4);
    w.write_d(p.at_10);
    w.write_d(p.at_18);
    w.write_s(&p.computed);
    w.write_d(p.at_814);
    w.write_d(p.at_818);
    w.write_d(p.at_188);
    w.write_d(p.at_4c0);
    w.write_d(p.at_190);
    w.write_d(p.at_4c8);
    w.write_d(p.at_444);
    w.write_d(p.at_11c);
    w.write_d(p.unresolved_16);
    w.write_d(p.unresolved_17);
    w.into_bytes()
}


// opcode 0xb6 em 0x7479cb (void CSummon::SendSummonDelete())
// formato 'cdd'
pub struct PetDeletePacket {
    pub unresolved_2: i32,
    pub at_24: i32,
}

pub fn pet_delete_packet(p: &PetDeletePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xb6);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_24);
    w.into_bytes()
}


// opcode 0xb8 em 0x8304ae (void User::PrivateStoreBuyListReq(int nBuyerId))
// formato 'cdddb'
pub struct PrivateStoreBuyList {
    pub unresolved_2: i32,
    pub adena_amount: i32,
    pub literal_0: i32,
    pub computed: Vec<u8>,
}

pub fn private_store_buy_list(p: &PrivateStoreBuyList) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xb8);
    w.write_d(p.unresolved_2);
    w.write_d(p.adena_amount);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xb9 em 0x8576d8 (User::SendUserInfo())
// formato 'cdS'
pub struct PrivateStoreBuyMsg {
    pub unresolved_2: i32,
    pub computed: String,
}

pub fn private_store_buy_msg(p: &PrivateStoreBuyMsg) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xb9);
    w.write_d(p.unresolved_2);
    w.write_s(&p.computed);
    w.into_bytes()
}


// opcode 0xba em 0x8a2aef (void CVehicle::InformVehicleStart(bool bStart))
// formato 'cdd'
pub struct VehicleStartPacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
}

pub fn vehicle_start_packet(p: &VehicleStartPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xba);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.into_bytes()
}


// opcode 0xc1 em 0x82adf8 (bool User::SendCoolTime())
// formato 'cdb'
pub struct SkillCoolTimePacket {
    pub unresolved_2: i32,
    pub computed: Vec<u8>,
}

pub fn skill_cool_time_packet(p: &SkillCoolTimePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xc1);
    w.write_d(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xc2 em 0x5628f3 (ReplyPackageLoadTargetList(CDBSocket *socket, const unsigned char *packet))
// formato 'cdb'
pub struct PackageToListPacket {
    pub unresolved_2: i32,
    pub computed: Vec<u8>,
}

pub fn package_to_list_packet(p: &PackageToListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xc2);
    w.write_d(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xc3 em 0x821645 (void User::SendPackageSendableList(int nTargetUserDBID))
// formato 'cdddb'
pub struct PackageSendableListPacket {
    pub unresolved_2: i32,
    pub adena_amount: i32,
    pub literal_0: i32,
    pub computed: Vec<u8>,
}

pub fn package_sendable_list_packet(p: &PackageSendableListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xc3);
    w.write_d(p.unresolved_2);
    w.write_d(p.adena_amount);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xc5 em 0x4eb135 (void CCreature::BroadcastFlyToLocation(int x, int y, int z))
// formato 'cddddddd'
pub struct FlyToLoactionPacket {
    pub unresolved_2: i32,
    pub edx: i32,
    pub r8d: i32,
    pub r9d: i32,
    pub frame_78: i32,
    pub frame_80: i32,
    pub frame_88: i32,
}

pub fn fly_to_loaction_packet(p: &FlyToLoactionPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xc5);
    w.write_d(p.unresolved_2);
    w.write_d(p.edx);
    w.write_d(p.r8d);
    w.write_d(p.r9d);
    w.write_d(p.frame_78);
    w.write_d(p.frame_80);
    w.write_d(p.frame_88);
    w.into_bytes()
}


// opcode 0xc7 em 0x6debab (bool NpcSpecialCamera2(NpcSocket* pSocket, const unsigned char *pPacket))
// formato 'cddddddddd'
pub struct SpecialCameraPacket {
    pub unresolved_2: i32,
    pub frame_7c: i32,
    pub frame_74: i32,
    pub frame_70: i32,
    pub frame_a0: i32,
    pub frame_98: i32,
    pub frame_80: i32,
    pub frame_84: i32,
    pub frame_78: i32,
}

pub fn special_camera_packet(p: &SpecialCameraPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xc7);
    w.write_d(p.unresolved_2);
    w.write_d(p.frame_7c);
    w.write_d(p.frame_74);
    w.write_d(p.frame_70);
    w.write_d(p.frame_a0);
    w.write_d(p.frame_98);
    w.write_d(p.frame_80);
    w.write_d(p.frame_84);
    w.write_d(p.frame_78);
    w.into_bytes()
}


// opcode 0xc8 em 0x6dee35 (bool NpcNormalCamera(NpcSocket* pSocket, const unsigned char *pPacket))
// formato 'c'
pub struct NpcNormalCameraPc8 {
}

pub fn npc_normal_camera_pc8(_p: &NpcNormalCameraPc8) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xc8);
    w.into_bytes()
}


// opcode 0xc9 em 0x4aac7c (void CCastle::SendCastleSiegeInfo(CUserSocket *pUserSocket, User *pUser))
// formato 'cdddSSdSdddb'
pub struct CastleSiegeInfoPacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub at_64: i32,
    pub pledge_name: String,
    pub pledge_master_name: String,
    pub literal_0_2: i32,
    pub computed: String,
    pub call_912790: i32,
    pub literal_0_3: i32,
    pub selectable_siege_times: i32,
    pub computed_2: Vec<u8>,
}

pub fn castle_siege_info_packet(p: &CastleSiegeInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xc9);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_d(p.at_64);
    w.write_s(&p.pledge_name);
    w.write_s(&p.pledge_master_name);
    w.write_d(p.literal_0_2);
    w.write_s(&p.computed);
    w.write_d(p.call_912790);
    w.write_d(p.literal_0_3);
    w.write_d(p.selectable_siege_times);
    w.write_b(&p.computed_2);
    w.into_bytes()
}


// opcode 0xca em 0x4ab315 (void CCastle::SendCastleSiegeAttackerList(CUserSocket *pUserSocket, User *pUser))
// formato 'cddddb'
pub struct CastleSiegeAttackerListPacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub at_500: i32,
    pub at_500_2: i32,
    pub unresolved_6: Vec<u8>,
}

pub fn castle_siege_attacker_list_packet(p: &CastleSiegeAttackerListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xca);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_d(p.at_500);
    w.write_d(p.at_500_2);
    w.write_b(&p.unresolved_6);
    w.into_bytes()
}


// opcode 0xcb em 0x4abb7d (void CCastle::SendCastleSiegeDefenderList(CUserSocket *pUserSocket, User *pUser))
// formato 'cddddb'
pub struct CastleSiegeDefenderListPacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub at_504: i32,
    pub at_504_2: i32,
    pub unresolved_6: Vec<u8>,
}

pub fn castle_siege_defender_list_packet(p: &CastleSiegeDefenderListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xcb);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_d(p.at_504);
    w.write_d(p.at_504_2);
    w.write_b(&p.unresolved_6);
    w.into_bytes()
}


// opcode 0xce em 0x853054 (void User::SendRelationChanged(CUserSocket* pSocket))
// formato 'cddddd'
pub struct RelationChangedPacket {
    pub unresolved_2: i32,
    pub relation_to: i32,
    pub literal_0: i32,
    pub call_4d9250: i32,
    pub at_1c4: i32,
}

pub fn relation_changed_packet(p: &RelationChangedPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xce);
    w.write_d(p.unresolved_2);
    w.write_d(p.relation_to);
    w.write_d(p.literal_0);
    w.write_d(p.call_4d9250);
    w.write_d(p.at_1c4);
    w.into_bytes()
}


// opcode 0xcf em 0x5a77d2 (CEventController::SendEventControllerInfo(CUserSocket *pUserSocket = NULL))
// formato 'cdc'
pub struct EventTriggerPacket {
    pub unresolved_2: i32,
    pub literal_0: u8,
}

pub fn event_trigger_packet(p: &EventTriggerPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xcf);
    w.write_d(p.unresolved_2);
    w.write_c(p.literal_0);
    w.into_bytes()
}


// opcode 0xd0 em 0x69293f (void CMultiSellList::SendList(User * pUser, CNPC *pTalkNpc))
// formato 'cdddddb'
pub struct MultiSellListPacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub literal_0_2: i32,
    pub literal_28: i32,
    pub literal_28_2: i32,
    pub computed: Vec<u8>,
}

pub fn multi_sell_list_packet(p: &MultiSellListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xd0);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_d(p.literal_0_2);
    w.write_d(p.literal_28);
    w.write_d(p.literal_28_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xd1 em 0x74cd9b (void CSummon::TimerExpired(int id))
// formato 'cdd'
pub struct SetSummonRemainTimePacket {
    pub unresolved_2: i32,
    pub at_76c: i32,
}

pub fn set_summon_remain_time_packet(p: &SetSummonRemainTimePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xd1);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_76c);
    w.into_bytes()
}


// opcode 0xd2 em 0x7ff3af (void SendInSight(User* pUser, CObject* pObject, bool bNewlyCreated))
// formato 'cddddddd'
pub struct SkillRemainSecPacket {
    pub unresolved_2: i32,
    pub at_2b8c: i32,
    pub unresolved_4: i32,
    pub at_c: i32,
    pub at_1b2263: i32,
    pub at_1b2263_2: i32,
    pub call_912790: i32,
}

pub fn skill_remain_sec_packet(p: &SkillRemainSecPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xd2);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_2b8c);
    w.write_d(p.unresolved_4);
    w.write_d(p.at_c);
    w.write_d(p.at_1b2263);
    w.write_d(p.at_1b2263_2);
    w.write_d(p.call_912790);
    w.into_bytes()
}


// opcode 0xd6 em 0x822370 (void User::SendRecipeBookList(int nCommonRecipe))
// formato 'cdddb'
pub struct RecipeBookItemListPacket {
    pub unresolved_2: i32,
    pub at_190: i32,
    pub literal_0: i32,
    pub computed: Vec<u8>,
}

pub fn recipe_book_item_list_packet(p: &RecipeBookItemListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xd6);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_190);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xd7 em 0x82b2c4 (void User::SendRecipeInfo(int nRecipeId, int nResult))
// formato 'cddddd'
pub struct RecipeItemMakeInfoPacket {
    pub unresolved_2: i32,
    pub at_14: i32,
    pub at_190: i32,
    pub at_4c8: i32,
    pub r8d: i32,
}

pub fn recipe_item_make_info_packet(p: &RecipeItemMakeInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xd7);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_14);
    w.write_d(p.at_190);
    w.write_d(p.at_4c8);
    w.write_d(p.r8d);
    w.into_bytes()
}


// opcode 0xd8 em 0x82be63 (void User::SendRecipeStoreManageList())
// formato 'cddddbdb'
pub struct RecipeShopManageListPacket {
    pub unresolved_2: i32,
    pub at_190: i32,
    pub at_4c8: i32,
    pub literal_0: i32,
    pub computed: Vec<u8>,
    pub literal_0_2: i32,
    pub computed_2: Vec<u8>,
}

pub fn recipe_shop_manage_list_packet(p: &RecipeShopManageListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xd8);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_190);
    w.write_d(p.at_4c8);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.write_d(p.literal_0_2);
    w.write_b(&p.computed_2);
    w.into_bytes()
}


// opcode 0xd9 em 0x83101d (void User::PrivateStoreListReq(int nBuyerId))
// formato 'cdddddb'
pub struct RecipeShopSellListPacket {
    pub unresolved_2: i32,
    pub at_190: i32,
    pub at_4c8: i32,
    pub adena_amount: i32,
    pub literal_0: i32,
    pub computed: Vec<u8>,
}

pub fn recipe_shop_sell_list_packet(p: &RecipeShopSellListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xd9);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_190);
    w.write_d(p.at_4c8);
    w.write_d(p.adena_amount);
    w.write_d(p.literal_0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xdb em 0x857771 (User::SendUserInfo())
// formato 'cdS'
pub struct RecipeShopMsgPacket {
    pub unresolved_2: i32,
    pub computed: String,
}

pub fn recipe_shop_msg_packet(p: &RecipeShopMsgPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xdb);
    w.write_d(p.unresolved_2);
    w.write_s(&p.computed);
    w.into_bytes()
}


// opcode 0xdd em 0x67400c (bool CMonRaceDB::SendRacePacket( User *pUser))
// formato 'cddb'
pub struct MonRaceInfoPacket {
    pub unresolved_2: i32,
    pub confirm_time: i32,
    pub computed: Vec<u8>,
}

pub fn mon_race_info_packet(p: &MonRaceInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xdd);
    w.write_d(p.unresolved_2);
    w.write_d(p.confirm_time);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xdf em 0x833d01 (void User::ObserverStart(int x, int y, int z, int yaw, int pitch, int period ))
// formato 'cddddd'
pub struct ObserverStartPacket {
    pub unresolved_2: i32,
    pub r8d: i32,
    pub r9d: i32,
    pub frame_100: i32,
    pub frame_108: i32,
}

pub fn observer_start_packet(p: &ObserverStartPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xdf);
    w.write_d(p.unresolved_2);
    w.write_d(p.r8d);
    w.write_d(p.r9d);
    w.write_d(p.frame_100);
    w.write_d(p.frame_108);
    w.into_bytes()
}


// opcode 0xe0 em 0x813642 (void User::ObserverEnd())
// formato 'cddd'
pub struct ObserverEndPacket {
    pub unresolved_2: i32,
    pub at_2ba8: i32,
    pub at_2bb0: i32,
}

pub fn observer_end_packet(p: &ObserverEndPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xe0);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_2ba8);
    w.write_d(p.at_2bb0);
    w.into_bytes()
}


// opcode 0xe2 em 0x822ce1 (void User::SendInvenHennaList())
// formato 'cddd'
pub struct HennaEquipListPacket {
    pub unresolved_2: i32,
    pub at_440: i32,
    pub literal_0: i32,
}

pub fn henna_equip_list_packet(p: &HennaEquipListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xe2);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_440);
    w.write_d(p.literal_0);
    w.into_bytes()
}


// opcode 0xe3 em 0x8077a4 (void User::SendHennaItemInfo(int nHennaId))
// formato 'cdddddddcdcdcdcdcdc'
pub struct HennaItemInfoPacket {
    pub unresolved_2: i32,
    pub at_230: i32,
    pub at_68: i32,
    pub at_254: i32,
    pub al: i32,
    pub adena_amount: i32,
    pub at_41c: i32,
    pub r15b: u8,
    pub at_420: i32,
    pub r14b: u8,
    pub at_424: i32,
    pub r13b: u8,
    pub at_428: i32,
    pub r12b: u8,
    pub at_42c: i32,
    pub bpl: u8,
    pub at_430: i32,
    pub dil: u8,
}

pub fn henna_item_info_packet(p: &HennaItemInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xe3);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_230);
    w.write_d(p.at_68);
    w.write_d(p.at_254);
    w.write_d(p.al);
    w.write_d(p.adena_amount);
    w.write_d(p.at_41c);
    w.write_c(p.r15b);
    w.write_d(p.at_420);
    w.write_c(p.r14b);
    w.write_d(p.at_424);
    w.write_c(p.r13b);
    w.write_d(p.at_428);
    w.write_c(p.r12b);
    w.write_d(p.at_42c);
    w.write_c(p.bpl);
    w.write_d(p.at_430);
    w.write_c(p.dil);
    w.into_bytes()
}


// opcode 0xe4 em 0x8090dc (void User::SendUserHennaInfo(CUserSocket* pSocket))
// formato 'cccccccddb'
pub struct HennaInfoPacket {
    pub unresolved_2: u8,
    pub at_72: u8,
    pub at_71: u8,
    pub at_70: u8,
    pub at_74: u8,
    pub at_73: u8,
    pub at_440: i32,
    pub literal_1: i32,
    pub computed: Vec<u8>,
}

pub fn henna_info_packet(p: &HennaInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xe4);
    w.write_c(p.unresolved_2);
    w.write_c(p.at_72);
    w.write_c(p.at_71);
    w.write_c(p.at_70);
    w.write_c(p.at_74);
    w.write_c(p.at_73);
    w.write_d(p.at_440);
    w.write_d(p.literal_1);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xe5 em 0x8082b7 (void User::SendEquipedHennaListForUnequip())
// formato 'cdddb'
pub struct HennaUnequipListPacket {
    pub unresolved_2: i32,
    pub at_440: i32,
    pub literal_1: i32,
    pub computed: Vec<u8>,
}

pub fn henna_unequip_list_packet(p: &HennaUnequipListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xe5);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_440);
    w.write_d(p.literal_1);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xe6 em 0x808999 (void User::SendHennaUnequipInfo(int nHennaId))
// formato 'cdddddddcdcdcdcdcdc'
pub struct HennaUnequipInfoPacket {
    pub unresolved_2: i32,
    pub at_230: i32,
    pub at_258: i32,
    pub at_25c: i32,
    pub al: i32,
    pub adena_amount: i32,
    pub at_41c: i32,
    pub r14b: u8,
    pub at_420: i32,
    pub literal_1: u8,
    pub at_424: i32,
    pub bpl: u8,
    pub at_428: i32,
    pub sil: u8,
    pub at_42c: i32,
    pub bl: u8,
    pub at_430: i32,
    pub r13b: u8,
}

pub fn henna_unequip_info_packet(p: &HennaUnequipInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xe6);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_230);
    w.write_d(p.at_258);
    w.write_d(p.at_25c);
    w.write_d(p.al);
    w.write_d(p.adena_amount);
    w.write_d(p.at_41c);
    w.write_c(p.r14b);
    w.write_d(p.at_420);
    w.write_c(p.literal_1);
    w.write_d(p.at_424);
    w.write_c(p.bpl);
    w.write_d(p.at_428);
    w.write_c(p.sil);
    w.write_d(p.at_42c);
    w.write_c(p.bl);
    w.write_d(p.at_430);
    w.write_c(p.r13b);
    w.into_bytes()
}


// opcode 0xe7 em 0x54d675 (static bool ReplyManMacro(CDBSocket *socket, const unsigned char *packet))
// formato 'ccdcc'
pub struct MacroListPacket {
    pub unresolved_2: u8,
    pub literal_0: i32,
    pub literal_0_2: u8,
    pub literal_0_3: u8,
}

pub fn macro_list_packet(p: &MacroListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xe7);
    w.write_c(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_c(p.literal_0_2);
    w.write_c(p.literal_0_3);
    w.into_bytes()
}


// opcode 0xe8 em 0x77ba5b (void CResidence::ShowSellSeedList(const unsigned char *packet))
// formato 'cddhb'
pub struct BuyListSeedPacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub r15w: u16,
    pub computed: Vec<u8>,
}

pub fn buy_list_seed_packet(p: &BuyListSeedPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xe8);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_h(p.r15w);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xea em 0x809038 (void User::SendUserHennaInfo(CUserSocket* pSocket))
// formato 'cccccccddb'
pub struct GMHennaInfoPacket {
    pub unresolved_2: u8,
    pub at_72: u8,
    pub at_71: u8,
    pub at_70: u8,
    pub at_74: u8,
    pub at_73: u8,
    pub at_440: i32,
    pub literal_1: i32,
    pub computed: Vec<u8>,
}

pub fn g_m_henna_info_packet(p: &GMHennaInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xea);
    w.write_c(p.unresolved_2);
    w.write_c(p.at_72);
    w.write_c(p.at_71);
    w.write_c(p.at_70);
    w.write_c(p.at_74);
    w.write_c(p.at_73);
    w.write_d(p.at_440);
    w.write_d(p.literal_1);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xeb em 0x6de144 (bool RadarControl(NpcSocket* pSocket, const unsigned char *pPacket))
// formato 'cddddd'
pub struct RadarControlPacket {
    pub unresolved_2: i32,
    pub frame_78: i32,
    pub literal_0: i32,
    pub literal_0_2: i32,
    pub literal_0_3: i32,
}

pub fn radar_control_packet(p: &RadarControlPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xeb);
    w.write_d(p.unresolved_2);
    w.write_d(p.frame_78);
    w.write_d(p.literal_0);
    w.write_d(p.literal_0_2);
    w.write_d(p.literal_0_3);
    w.into_bytes()
}


// opcode 0xed em 0x51165d (CCreature::TimerExpired())
// formato 'cdd'
pub struct ConfirmDlgPacket {
    pub unresolved_2: i32,
    pub literal_3f: i32,
}

pub fn confirm_dlg_packet(p: &ConfirmDlgPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xed);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_3f);
    w.into_bytes()
}


// opcode 0xee em 0x853f43 (void User::SendSpelledInfoChanged())
// formato 'cdddb'
pub struct PartySpelledPacket {
    pub unresolved_2: i32,
    pub at_24: i32,
    pub call_850e60: i32,
    pub computed: Vec<u8>,
}

pub fn party_spelled_packet(p: &PartySpelledPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xee);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_24);
    w.write_d(p.call_850e60);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xef em 0x6e7bff (bool NpcShowSellPreviewPagePacket(NpcSocket* pSocket, const unsigned char *pPacket))
// formato 'cdddhb'
pub struct ShopPreviewListPacket {
    pub unresolved_2: i32,
    pub adena_amount: i32,
    pub literal_0: i32,
    pub at_6c: u16,
    pub computed: Vec<u8>,
}

pub fn shop_preview_list_packet(p: &ShopPreviewListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xef);
    w.write_d(p.unresolved_2);
    w.write_d(p.adena_amount);
    w.write_d(p.literal_0);
    w.write_h(p.at_6c);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xf0 em 0x80abfa (void User::ShowPreview(int nTotalCount, int arItemList[200]))
// formato 'cb'
pub struct ShopPreviewInfoPacket {
    pub computed: Vec<u8>,
}

pub fn shop_preview_info_packet(p: &ShopPreviewInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xf0);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xf1 em 0x80a2db (void User::CameraMode(bool on))
// formato 'cd'
pub struct CameraModePacket {
    pub unresolved_2: i32,
}

pub fn camera_mode_packet(p: &CameraModePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xf1);
    w.write_d(p.unresolved_2);
    w.into_bytes()
}


// opcode 0xf3 em 0x8000b2 (void User::SendETCBuffStatusInfo())
// formato 'cddddd'
pub struct EtcStatusUpdatePacket {
    pub unresolved_2: i32,
    pub at_b78: i32,
    pub literal_0: i32,
    pub literal_1: i32,
    pub literal_1_2: i32,
}

pub fn etc_status_update_packet(p: &EtcStatusUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xf3);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_b78);
    w.write_d(p.literal_0);
    w.write_d(p.literal_1);
    w.write_d(p.literal_1_2);
    w.into_bytes()
}


// opcode 0xf4 em 0x8002a4 (void User::SendShortBuffStatusInfo())
// formato 'cddd'
pub struct ShortBuffStatusUpdatePacket {
    pub unresolved_2: i32,
    pub literal_0: i32,
    pub literal_0_2: i32,
}

pub fn short_buff_status_update_packet(p: &ShortBuffStatusUpdatePacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xf4);
    w.write_d(p.unresolved_2);
    w.write_d(p.literal_0);
    w.write_d(p.literal_0_2);
    w.into_bytes()
}


// opcode 0xf5 em 0x7d728a (bool SSQSystem::SendStatusInfoTo(User *pUser))
// formato 'cccdddccdddddcdddc'
pub struct SSQStatusPacket {
    pub unresolved_2: u8,
    pub r8b: u8,
    pub unresolved_4: i32,
    pub literal_49f: i32,
    pub literal_0: i32,
    pub al: u8,
    pub at_b0: u8,
    pub call_7fd190: i32,
    pub unresolved_10: i32,
    pub at_68: i32,
    pub at_80: i32,
    pub at_98: i32,
    pub cl: u8,
    pub at_70: i32,
    pub at_88: i32,
    pub at_a0: i32,
    pub al_2: u8,
}

pub fn s_s_q_status_packet(p: &SSQStatusPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xf5);
    w.write_c(p.unresolved_2);
    w.write_c(p.r8b);
    w.write_d(p.unresolved_4);
    w.write_d(p.literal_49f);
    w.write_d(p.literal_0);
    w.write_c(p.al);
    w.write_c(p.at_b0);
    w.write_d(p.call_7fd190);
    w.write_d(p.unresolved_10);
    w.write_d(p.at_68);
    w.write_d(p.at_80);
    w.write_d(p.at_98);
    w.write_c(p.cl);
    w.write_d(p.at_70);
    w.write_d(p.at_88);
    w.write_d(p.at_a0);
    w.write_c(p.al_2);
    w.into_bytes()
}


// opcode 0xf6 em 0x75a566 (CPetitionCli::NotifyCheckIn(int nPetitionId))
// formato 'c'
pub struct NotifyCheckInPf6 {
}

pub fn notify_check_in_pf6(_p: &NotifyCheckInPf6) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xf6);
    w.into_bytes()
}


// opcode 0xf7 em 0x409a41 (void CAgitDecoVisible::SendAgitDecoVisibleInfo(CUserSocket *pUserSocket))
// formato 'cdb'
pub struct AgitDecoInfoPacket {
    pub unresolved_2: i32,
    pub computed: Vec<u8>,
}

pub fn agit_deco_info_packet(p: &AgitDecoInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xf7);
    w.write_d(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xf8 em 0x472af0 (bool BuilderCmd_ssq(CSocket *pSocket, User* pUser, WCHAR* pszBuf))
// formato 'ccc'
pub struct SSQInfoPacket {
    pub unresolved_2: u8,
    pub al: u8,
}

pub fn s_s_q_info_packet(p: &SSQInfoPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xf8);
    w.write_c(p.unresolved_2);
    w.write_c(p.al);
    w.into_bytes()
}


// opcode 0xf9 em 0x84dcba (User::EnterWorld())
// formato 'cdddd'
pub struct GameGuardQueryPacket {
    pub unresolved_2: i32,
    pub at_2c84: i32,
    pub at_2c88: i32,
    pub at_2c8c: i32,
}

pub fn game_guard_query_packet(p: &GameGuardQueryPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xf9);
    w.write_d(p.unresolved_2);
    w.write_d(p.at_2c84);
    w.write_d(p.at_2c88);
    w.write_d(p.at_2c8c);
    w.into_bytes()
}


// opcode 0xfa em 0x88362d (ReplyL2FriendList(CSocket* socket, const unsigned char *packet))
// formato 'cdb'
pub struct L2FriendListPacket {
    pub unresolved_2: i32,
    pub computed: Vec<u8>,
}

pub fn l2_friend_list_packet(p: &L2FriendListPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xfa);
    w.write_d(p.unresolved_2);
    w.write_b(&p.computed);
    w.into_bytes()
}


// opcode 0xfb em 0x555903 (static bool ReplyEstablishFriendship(CDBSocket *socket, const unsigned char *packet))
// formato 'cddSdd'
pub struct L2FriendPacket {
    pub unresolved_2: i32,
    pub vcall: i32,
    pub literal_c8: String,
    pub literal_0: i32,
    pub literal_0_2: i32,
}

pub fn l2_friend_packet(p: &L2FriendPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xfb);
    w.write_d(p.unresolved_2);
    w.write_d(p.vcall);
    w.write_s(&p.literal_c8);
    w.write_d(p.literal_0);
    w.write_d(p.literal_0_2);
    w.into_bytes()
}


// opcode 0xfc em 0x59500b (static bool ReplyLoadFriendList(CDBSocket *socket, const unsigned char *packet))
// formato 'cdSd'
pub struct L2FriendStatusPacket {
    pub unresolved_2: i32,
    pub literal_c8: String,
    pub vcall: i32,
}

pub fn l2_friend_status_packet(p: &L2FriendStatusPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xfc);
    w.write_d(p.unresolved_2);
    w.write_s(&p.literal_c8);
    w.write_d(p.vcall);
    w.into_bytes()
}


// opcode 0xfd em 0x883b50 (bool L2FriendSayPacket(CSocket* socket, const unsigned char *packet))
// formato 'cdSSS'
pub struct L2FriendSayPacket {
    pub unresolved_2: i32,
    pub computed: String,
    pub literal_c8: String,
    pub computed_2: String,
}

pub fn l2_friend_say_packet(p: &L2FriendSayPacket) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xfd);
    w.write_d(p.unresolved_2);
    w.write_s(&p.computed);
    w.write_s(&p.literal_c8);
    w.write_s(&p.computed_2);
    w.into_bytes()
}


// opcode 0xfe em 0x84df32 (User::EnterWorld())
// formato 'chddddddd'
pub struct EnterWorldPfe {
    pub unresolved_2: u16,
    pub at_2918: i32,
    pub at_291c: i32,
    pub literal_c8: i32,
    pub at_350: i32,
    pub at_354: i32,
    pub at_2920: i32,
    pub at_2924: i32,
}

pub fn enter_world_pfe(p: &EnterWorldPfe) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(0xfe);
    w.write_h(p.unresolved_2);
    w.write_d(p.at_2918);
    w.write_d(p.at_291c);
    w.write_d(p.literal_c8);
    w.write_d(p.at_350);
    w.write_d(p.at_354);
    w.write_d(p.at_2920);
    w.write_d(p.at_2924);
    w.into_bytes()
}
