// Gerado por scripts/cached/gen_replies.py a partir de
// docs/evidence/cached/replies.tsv. Nao editar a mao.

// A tabela inteira existe de proposito: nenhum opcode do oficial fica anonimo,
// mesmo os que ainda nao tem handler portado.
#![allow(dead_code)]

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct Entry {
    pub opcode: u8,
    pub name: &'static str,
    pub address: u64,
}

pub const COUNT: usize = 214;

pub const TABLE: [Entry; COUNT] = [
    Entry {
        opcode: 0x00,
        name: "CacheVersionPacket",
        address: 0x5459d0,
    },
    Entry {
        opcode: 0x01,
        name: "LoadCharacterPacket",
        address: 0x573ef0,
    },
    Entry {
        opcode: 0x02,
        name: "LoadItemsPacket",
        address: 0x5718d0,
    },
    Entry {
        opcode: 0x03,
        name: "CreateCharacterSuccessPacket",
        address: 0x574e50,
    },
    Entry {
        opcode: 0x04,
        name: "CreateCharacterFailurePacket",
        address: 0x575100,
    },
    Entry {
        opcode: 0x05,
        name: "CreateInitItemsPacket",
        address: 0x575950,
    },
    Entry {
        opcode: 0x06,
        name: "DeleteCharacterSuccessPacket",
        address: 0x575390,
    },
    Entry {
        opcode: 0x07,
        name: "DeleteCharacterFailurePacket",
        address: 0x575670,
    },
    Entry {
        opcode: 0x08,
        name: "CreateItemPacket",
        address: 0x54e540,
    },
    Entry {
        opcode: 0x09,
        name: "ListBoardPacket",
        address: 0x545b30,
    },
    Entry {
        opcode: 0x0a,
        name: "ReadBoardPacket",
        address: 0x545bf0,
    },
    Entry {
        opcode: 0x0b,
        name: "ReplyCreatePledge",
        address: 0x590700,
    },
    Entry {
        opcode: 0x0c,
        name: "LoadWarehouseItemsPacket",
        address: 0x54e930,
    },
    Entry {
        opcode: 0x0d,
        name: "WithdrawWarehouseItemsPacket",
        address: 0x54fb70,
    },
    Entry {
        opcode: 0x0e,
        name: "ShortCutInfoPacket",
        address: 0x551be0,
    },
    Entry {
        opcode: 0x0f,
        name: "DepositWarehouseItemsPacket",
        address: 0x54f130,
    },
    Entry {
        opcode: 0x10,
        name: "SellItemsPacket",
        address: 0x5504b0,
    },
    Entry {
        opcode: 0x11,
        name: "BuyItemsPacket",
        address: 0x550f50,
    },
    Entry {
        opcode: 0x13,
        name: "DropItemPacket",
        address: 0x584a10,
    },
    Entry {
        opcode: 0x14,
        name: "UseItemPacket",
        address: 0x551fd0,
    },
    Entry {
        opcode: 0x15,
        name: "ReplyLoadPledge",
        address: 0x5914e0,
    },
    Entry {
        opcode: 0x16,
        name: "ReplyOpenPledgeListPacket",
        address: 0x545cb0,
    },
    Entry {
        opcode: 0x17,
        name: "LoadQuestPacket",
        address: 0x552590,
    },
    Entry {
        opcode: 0x18,
        name: "ReplyLoadCastlePacket",
        address: 0x589540,
    },
    Entry {
        opcode: 0x19,
        name: "ReplyLoadAgitPacket",
        address: 0x585960,
    },
    Entry {
        opcode: 0x1a,
        name: "ManipulateItemPacket",
        address: 0x552ad0,
    },
    Entry {
        opcode: 0x1b,
        name: "ReplyOustPledgeMemberPacket",
        address: 0x554200,
    },
    Entry {
        opcode: 0x1c,
        name: "AquiredSkillList",
        address: 0x575c30,
    },
    Entry {
        opcode: 0x1d,
        name: "ListBoardPacket",
        address: 0x545d70,
    },
    Entry {
        opcode: 0x1e,
        name: "DestroyItemPacket",
        address: 0x554e70,
    },
    Entry {
        opcode: 0x1f,
        name: "ReplyEnchantItem",
        address: 0x554630,
    },
    Entry {
        opcode: 0x20,
        name: "ReplyEnchantItemFail",
        address: 0x554a60,
    },
    Entry {
        opcode: 0x21,
        name: "InitBoardPacket",
        address: 0x5551c0,
    },
    Entry {
        opcode: 0x23,
        name: "ReplyLoadFriendList",
        address: 0x5949f0,
    },
    Entry {
        opcode: 0x24,
        name: "ReplyEstablishFriendship",
        address: 0x555440,
    },
    Entry {
        opcode: 0x25,
        name: "ReplyBreakFriendship",
        address: 0x555af0,
    },
    Entry {
        opcode: 0x26,
        name: "KickCharPacket",
        address: 0x576120,
    },
    Entry {
        opcode: 0x27,
        name: "UpdateSkillPacket",
        address: 0x576360,
    },
    Entry {
        opcode: 0x28,
        name: "UpdateQuestPacket",
        address: 0x576660,
    },
    Entry {
        opcode: 0x29,
        name: "UpdateItemPacket",
        address: 0x576ab0,
    },
    Entry {
        opcode: 0x2a,
        name: "UpdateCharPacket",
        address: 0x576eb0,
    },
    Entry {
        opcode: 0x2b,
        name: "UpdateChar2Packet",
        address: 0x545e30,
    },
    Entry {
        opcode: 0x2c,
        name: "UpdateCharPledgePacket",
        address: 0x577210,
    },
    Entry {
        opcode: 0x2d,
        name: "ReplyTrade",
        address: 0x5774e0,
    },
    Entry {
        opcode: 0x2e,
        name: "FriendRemoveInfo",
        address: 0x578e20,
    },
    Entry {
        opcode: 0x2f,
        name: "TeleportCharPacket",
        address: 0x5791e0,
    },
    Entry {
        opcode: 0x30,
        name: "GetPunishPacket",
        address: 0x579420,
    },
    Entry {
        opcode: 0x31,
        name: "GetLoginAnnouncePacket",
        address: 0x5796a0,
    },
    Entry {
        opcode: 0x32,
        name: "LoadSelectedCharacterPacket",
        address: 0x589c10,
    },
    Entry {
        opcode: 0x33,
        name: "ReplyUpdateUserPledge",
        address: 0x555de0,
    },
    Entry {
        opcode: 0x34,
        name: "ReplyDeletePledge",
        address: 0x556230,
    },
    Entry {
        opcode: 0x35,
        name: "ReplySetPledgeCrest",
        address: 0x556660,
    },
    Entry {
        opcode: 0x36,
        name: "ReplyStartPledgeWar",
        address: 0x545fb0,
    },
    Entry {
        opcode: 0x37,
        name: "ReplyStopPledgeWar",
        address: 0x546070,
    },
    Entry {
        opcode: 0x38,
        name: "ReplySurrenderPledgeWar",
        address: 0x546130,
    },
    Entry {
        opcode: 0x39,
        name: "ReplySetUserNickname",
        address: 0x556a20,
    },
    Entry {
        opcode: 0x3a,
        name: "ReplyPledgeExtendedInfo",
        address: 0x556e10,
    },
    Entry {
        opcode: 0x3b,
        name: "ReplyGetPledgeCrest",
        address: 0x58bbe0,
    },
    Entry {
        opcode: 0x3c,
        name: "ReplyFinishPledgeWar",
        address: 0x5461f0,
    },
    Entry {
        opcode: 0x3d,
        name: "ReplyLoadPledgeWar",
        address: 0x58c000,
    },
    Entry {
        opcode: 0x3e,
        name: "ReplyCreatePledge",
        address: 0x590ce0,
    },
    Entry {
        opcode: 0x3f,
        name: "ReplyDeletePledgeByTimer",
        address: 0x54b490,
    },
    Entry {
        opcode: 0x40,
        name: "ReplyResetUserNickname",
        address: 0x57a4f0,
    },
    Entry {
        opcode: 0x41,
        name: "ReplyLoadDismissReservedPledge",
        address: 0x5846f0,
    },
    Entry {
        opcode: 0x42,
        name: "ReplyCheckPreviousWarHistory",
        address: 0x545ef0,
    },
    Entry {
        opcode: 0x43,
        name: "ReplyPetiGetCharList",
        address: 0x5462b0,
    },
    Entry {
        opcode: 0x44,
        name: "ShowPetitionMsg",
        address: 0x57a730,
    },
    Entry {
        opcode: 0x45,
        name: "ReplyManageBattleCamp",
        address: 0x57a930,
    },
    Entry {
        opcode: 0x46,
        name: "ReplyLoadBattleCamp",
        address: 0x57afd0,
    },
    Entry {
        opcode: 0x47,
        name: "ReplyPrepareCastleWar",
        address: 0x557270,
    },
    Entry {
        opcode: 0x48,
        name: "ReplyViewSiegeList",
        address: 0x5463d0,
    },
    Entry {
        opcode: 0x49,
        name: "ReplyApproveBattle",
        address: 0x546490,
    },
    Entry {
        opcode: 0x4a,
        name: "ReplyConfirmCastleDefence",
        address: 0x557790,
    },
    Entry {
        opcode: 0x4b,
        name: "ReplyQueryCastleSiegeForRegister",
        address: 0x557b20,
    },
    Entry {
        opcode: 0x4c,
        name: "ReplyQueryCastleSiegeForUnregister",
        address: 0x558230,
    },
    Entry {
        opcode: 0x4d,
        name: "ReplyQueryCastleSiegeForInfo",
        address: 0x558850,
    },
    Entry {
        opcode: 0x4e,
        name: "ReplyQueryCastleSiegeForDismiss",
        address: 0x558df0,
    },
    Entry {
        opcode: 0x4f,
        name: "ReplyDelPledgeCrestPacket",
        address: 0x58c4b0,
    },
    Entry {
        opcode: 0x50,
        name: "ReplyModPledgeNamePacket",
        address: 0x592640,
    },
    Entry {
        opcode: 0x51,
        name: "PartyTelBookMarkPacket",
        address: 0x5879d0,
    },
    Entry {
        opcode: 0x52,
        name: "ReplyModPledgeNamePacket",
        address: 0x58c770,
    },
    Entry {
        opcode: 0x53,
        name: "BBSGetBoardList",
        address: 0x559320,
    },
    Entry {
        opcode: 0x55,
        name: "BBSWriteArticle",
        address: 0x5595f0,
    },
    Entry {
        opcode: 0x56,
        name: "BBSReadArticle",
        address: 0x559890,
    },
    Entry {
        opcode: 0x57,
        name: "BBSGetArticleList",
        address: 0x559b90,
    },
    Entry {
        opcode: 0x58,
        name: "BBSReadArticleThread",
        address: 0x559f90,
    },
    Entry {
        opcode: 0x59,
        name: "BBSGetComment",
        address: 0x55a270,
    },
    Entry {
        opcode: 0x5a,
        name: "BBSReplyForm",
        address: 0x55a6e0,
    },
    Entry {
        opcode: 0x5b,
        name: "BBSWriteComment",
        address: 0x55a9e0,
    },
    Entry {
        opcode: 0x5c,
        name: "BBSWriteForm",
        address: 0x55ad70,
    },
    Entry {
        opcode: 0x5d,
        name: "BBSGetSearch",
        address: 0x55b070,
    },
    Entry {
        opcode: 0x5e,
        name: "BBSModifyForm",
        address: 0x55b490,
    },
    Entry {
        opcode: 0x5f,
        name: "BBSModify",
        address: 0x55b790,
    },
    Entry {
        opcode: 0x60,
        name: "BBSDelete",
        address: 0x55ba30,
    },
    Entry {
        opcode: 0x61,
        name: "ReplyInstallAgitDeco",
        address: 0x546550,
    },
    Entry {
        opcode: 0x62,
        name: "ReplyLoadWarehouseItemList",
        address: 0x57b450,
    },
    Entry {
        opcode: 0x63,
        name: "ReplyCrystallizeItem",
        address: 0x55be00,
    },
    Entry {
        opcode: 0x64,
        name: "ReplyInstallAgitDeco",
        address: 0x546750,
    },
    Entry {
        opcode: 0x65,
        name: "ReplyContributionWinnerPledge",
        address: 0x57bb90,
    },
    Entry {
        opcode: 0x66,
        name: "ReplyGetContributionRelatedPledge",
        address: 0x57c040,
    },
    Entry {
        opcode: 0x67,
        name: "ReplyPrivateStoreCommit",
        address: 0x57c2b0,
    },
    Entry {
        opcode: 0x68,
        name: "BBSGetFavorite",
        address: 0x55c5d0,
    },
    Entry {
        opcode: 0x69,
        name: "BBSAddFavorite",
        address: 0x55c8b0,
    },
    Entry {
        opcode: 0x6a,
        name: "BBSDelFavorite",
        address: 0x55cb40,
    },
    Entry {
        opcode: 0x6b,
        name: "BBSGetAnnounce",
        address: 0x55cdd0,
    },
    Entry {
        opcode: 0x6c,
        name: "PingTest",
        address: 0x55d0a0,
    },
    Entry {
        opcode: 0x6d,
        name: "PingOneAdenaDrop",
        address: 0x55d5e0,
    },
    Entry {
        opcode: 0x6e,
        name: "PingNetwork",
        address: 0x55e200,
    },
    Entry {
        opcode: 0x6f,
        name: "ReplyLoadAbnormalStatus",
        address: 0x58c970,
    },
    Entry {
        opcode: 0x70,
        name: "ReplyCreateAllianceByNpc",
        address: 0x593270,
    },
    Entry {
        opcode: 0x71,
        name: "ReplyJoinAlliance",
        address: 0x55e530,
    },
    Entry {
        opcode: 0x72,
        name: "ReplyDismissAlliance",
        address: 0x593970,
    },
    Entry {
        opcode: 0x73,
        name: "ReplyOustAllianceMemberPledge",
        address: 0x55eb10,
    },
    Entry {
        opcode: 0x74,
        name: "ReplyWithdrawAlliance",
        address: 0x55f1e0,
    },
    Entry {
        opcode: 0x75,
        name: "ReplyCreatePet",
        address: 0x55f730,
    },
    Entry {
        opcode: 0x76,
        name: "ReplyDeletePet",
        address: 0x55fae0,
    },
    Entry {
        opcode: 0x77,
        name: "ReplyEvolvePet",
        address: 0x55fe80,
    },
    Entry {
        opcode: 0x78,
        name: "ReplyWithDrawPet",
        address: 0x560480,
    },
    Entry {
        opcode: 0x79,
        name: "ReplyLoadPetItems",
        address: 0x5721a0,
    },
    Entry {
        opcode: 0x7a,
        name: "ReplyDepositPet",
        address: 0x560d40,
    },
    Entry {
        opcode: 0x7b,
        name: "ReplyGiveItemToPet",
        address: 0x54b710,
    },
    Entry {
        opcode: 0x7c,
        name: "ReplyGetItemFromPet",
        address: 0x54c070,
    },
    Entry {
        opcode: 0x7d,
        name: "ReplyPetGetItem",
        address: 0x54c1a0,
    },
    Entry {
        opcode: 0x7e,
        name: "ReplyPetDropItem",
        address: 0x54c700,
    },
    Entry {
        opcode: 0x7f,
        name: "ReplyPetNameChange",
        address: 0x54cc60,
    },
    Entry {
        opcode: 0x80,
        name: "ReplyPetUseItem",
        address: 0x54cfd0,
    },
    Entry {
        opcode: 0x81,
        name: "ReplySetAllianceCrest",
        address: 0x58cf00,
    },
    Entry {
        opcode: 0x82,
        name: "ReplyGetAllianceCrest",
        address: 0x58d3a0,
    },
    Entry {
        opcode: 0x83,
        name: "ReplyDelAllianceCrest",
        address: 0x546950,
    },
    Entry {
        opcode: 0x84,
        name: "ReplyLoadAlliance",
        address: 0x594260,
    },
    Entry {
        opcode: 0x85,
        name: "JobFinishSignal",
        address: 0x546a10,
    },
    Entry {
        opcode: 0x86,
        name: "ReplyGetDbRelatedCounts",
        address: 0x546b80,
    },
    Entry {
        opcode: 0x87,
        name: "RecipeMakeItem",
        address: 0x560fa0,
    },
    Entry {
        opcode: 0x88,
        name: "PickItem",
        address: 0x5816b0,
    },
    Entry {
        opcode: 0x89,
        name: "ReplyCheckPreviousAllianceWarHistory",
        address: 0x546d10,
    },
    Entry {
        opcode: 0x8a,
        name: "ReplyStartAllianceWar",
        address: 0x546dd0,
    },
    Entry {
        opcode: 0x8b,
        name: "ReplyStopAllianceWar",
        address: 0x546e90,
    },
    Entry {
        opcode: 0x8c,
        name: "ReplySurrenderAllianceWar",
        address: 0x546f50,
    },
    Entry {
        opcode: 0x8d,
        name: "ReplyFinishAllianceWar",
        address: 0x547010,
    },
    Entry {
        opcode: 0x8e,
        name: "ReplyLoadAllianceWar",
        address: 0x5470d0,
    },
    Entry {
        opcode: 0x8f,
        name: "ReplyPackageLoadTargetList",
        address: 0x5625a0,
    },
    Entry {
        opcode: 0x90,
        name: "ReplyPackageSendToTarget",
        address: 0x562a80,
    },
    Entry {
        opcode: 0x91,
        name: "ReplyAddBlockList",
        address: 0x57e850,
    },
    Entry {
        opcode: 0x92,
        name: "ReplyDeleteBlockList",
        address: 0x563230,
    },
    Entry {
        opcode: 0x93,
        name: "ReplyBlockList",
        address: 0x563520,
    },
    Entry {
        opcode: 0x94,
        name: "ReplyWarehouseItemsEx",
        address: 0x563820,
    },
    Entry {
        opcode: 0x95,
        name: "ReplyWithdrawWarehouseItemsEx",
        address: 0x564160,
    },
    Entry {
        opcode: 0x96,
        name: "ReplyDepositWarehouseItemsEx",
        address: 0x564b50,
    },
    Entry {
        opcode: 0x97,
        name: "ReplySetNextCastleSiege",
        address: 0x565730,
    },
    Entry {
        opcode: 0x98,
        name: "ReplyCreateAgitAuction",
        address: 0x565a40,
    },
    Entry {
        opcode: 0x99,
        name: "ReplyCreateAgitBid",
        address: 0x565dc0,
    },
    Entry {
        opcode: 0x9a,
        name: "ReplySetAgitAuction",
        address: 0x547190,
    },
    Entry {
        opcode: 0x9b,
        name: "ReplyLoadCastleGuard",
        address: 0x586110,
    },
    Entry {
        opcode: 0x9c,
        name: "ReplyLoadAgitBid",
        address: 0x57ec20,
    },
    Entry {
        opcode: 0x9d,
        name: "ReplyLoadControlTower",
        address: 0x547380,
    },
    Entry {
        opcode: 0x9e,
        name: "ReplyLoadMercenary",
        address: 0x572c20,
    },
    Entry {
        opcode: 0x9f,
        name: "ReplySaveMercenary",
        address: 0x573270,
    },
    Entry {
        opcode: 0xa0,
        name: "ReplyAgitPledgeAdena",
        address: 0x5660f0,
    },
    Entry {
        opcode: 0xa1,
        name: "ReplyCancelAgitAuction",
        address: 0x566400,
    },
    Entry {
        opcode: 0xa2,
        name: "ReplyAgitCost",
        address: 0x547550,
    },
    Entry {
        opcode: 0xa3,
        name: "ReplyShowIntervalAnnounce",
        address: 0x5666f0,
    },
    Entry {
        opcode: 0xa4,
        name: "ReplySetIntervalAnnounce",
        address: 0x566ad0,
    },
    Entry {
        opcode: 0xa5,
        name: "ReplyDelIntervalAnnounce",
        address: 0x566e00,
    },
    Entry {
        opcode: 0xa6,
        name: "ReplyAgitAutoSell",
        address: 0x547720,
    },
    Entry {
        opcode: 0xa7,
        name: "ReplyAgitBidCancel",
        address: 0x567100,
    },
    Entry {
        opcode: 0xa8,
        name: "ReplyLoadIntervalAnnounce",
        address: 0x547900,
    },
    Entry {
        opcode: 0xa9,
        name: "ReplySurrenderPersonally",
        address: 0x547ae0,
    },
    Entry {
        opcode: 0xaa,
        name: "ReplyGetCharDBIDByName",
        address: 0x57eef0,
    },
    Entry {
        opcode: 0xab,
        name: "ReplyAdminTool",
        address: 0x57f210,
    },
    Entry {
        opcode: 0xac,
        name: "ReplyLoadLastChangeResidence",
        address: 0x547ba0,
    },
    Entry {
        opcode: 0xad,
        name: "ReplyMngComment",
        address: 0x567420,
    },
    Entry {
        opcode: 0xae,
        name: "ReplyLoadDayPlayTime",
        address: 0x547e20,
    },
    Entry {
        opcode: 0xaf,
        name: "ReplyBookMark",
        address: 0x582200,
    },
    Entry {
        opcode: 0xb0,
        name: "ReplySavePledgePower",
        address: 0x548150,
    },
    Entry {
        opcode: 0xb1,
        name: "ReplyLoadTeamBattleAgit",
        address: 0x586840,
    },
    Entry {
        opcode: 0xb2,
        name: "ReplyNewTeamBattleAgitPledge",
        address: 0x548370,
    },
    Entry {
        opcode: 0xb3,
        name: "ReplyNewTeamBattleAgitMember",
        address: 0x548720,
    },
    Entry {
        opcode: 0xb4,
        name: "ReplyTeamBattleAgitStatus",
        address: 0x548a10,
    },
    Entry {
        opcode: 0xb5,
        name: "ReplyChangeTimeLimit",
        address: 0x57f960,
    },
    Entry {
        opcode: 0xb6,
        name: "ReplyUnregisterTeamBattleAgitPledge",
        address: 0x548be0,
    },
    Entry {
        opcode: 0xb7,
        name: "ReplyUnregisterTeamBattleAgitMember",
        address: 0x548e20,
    },
    Entry {
        opcode: 0xb8,
        name: "ReplyMonRace",
        address: 0x549050,
    },
    Entry {
        opcode: 0xb9,
        name: "ReplyLoadSiegeAgit",
        address: 0x58d7c0,
    },
    Entry {
        opcode: 0xba,
        name: "ReplyRegisterSiegeAgitPledge",
        address: 0x58dcd0,
    },
    Entry {
        opcode: 0xbb,
        name: "ReplyUnregisterSiegeAgitPledge",
        address: 0x587e70,
    },
    Entry {
        opcode: 0xbc,
        name: "ReplySetTeamBattleStatus",
        address: 0x5491a0,
    },
    Entry {
        opcode: 0xbd,
        name: "ReplySetTeamBattleWinner",
        address: 0x549390,
    },
    Entry {
        opcode: 0xbe,
        name: "ReplyUseRecipeItem",
        address: 0x567850,
    },
    Entry {
        opcode: 0xbf,
        name: "ReplySaveRecipeBookInfo",
        address: 0x567c20,
    },
    Entry {
        opcode: 0xc0,
        name: "ReplyDeleteRecipeItem",
        address: 0x567e70,
    },
    Entry {
        opcode: 0xc1,
        name: "ReplyLoadRecipeItem",
        address: 0x568100,
    },
    Entry {
        opcode: 0xc2,
        name: "ReplyRecipeShopMakeItem",
        address: 0x568440,
    },
    Entry {
        opcode: 0xc3,
        name: "ReplyEquipHenna",
        address: 0x56b2d0,
    },
    Entry {
        opcode: 0xc4,
        name: "ReplyUnequipHenna",
        address: 0x56c000,
    },
    Entry {
        opcode: 0xc5,
        name: "ReplyManMacro",
        address: 0x54d310,
    },
    Entry {
        opcode: 0xc6,
        name: "ReplyManMemo",
        address: 0x56cf10,
    },
    Entry {
        opcode: 0xc7,
        name: "ReplyManPledgeBBS",
        address: 0x56d340,
    },
    Entry {
        opcode: 0xc8,
        name: "ReplyManorBuySeed",
        address: 0x56d700,
    },
    Entry {
        opcode: 0xc9,
        name: "ReplyManorSellCrop",
        address: 0x56e880,
    },
    Entry {
        opcode: 0xca,
        name: "ReplyManorInfoAndData",
        address: 0x549590,
    },
    Entry {
        opcode: 0xcb,
        name: "ReplyEventPoint",
        address: 0x549850,
    },
    Entry {
        opcode: 0xcc,
        name: "ReplyClanBBSList",
        address: 0x56f6e0,
    },
    Entry {
        opcode: 0xcd,
        name: "ReplyModAllianceNamePacket",
        address: 0x592c00,
    },
    Entry {
        opcode: 0xce,
        name: "ReplyManLoginMsgPacket",
        address: 0x56f9c0,
    },
    Entry {
        opcode: 0xcf,
        name: "ReplyCreateSubJob",
        address: 0x56fc50,
    },
    Entry {
        opcode: 0xd0,
        name: "ReplyDeleteSubJob",
        address: 0x56ffa0,
    },
    Entry {
        opcode: 0xd1,
        name: "ReplyChangeSubJob",
        address: 0x5702b0,
    },
    Entry {
        opcode: 0xd2,
        name: "ReplyLoadSubJob",
        address: 0x5707d0,
    },
    Entry {
        opcode: 0xd3,
        name: "ReplyEventAmount",
        address: 0x570ec0,
    },
    Entry {
        opcode: 0xd4,
        name: "ReplyReloadSkill",
        address: 0x571280,
    },
    Entry {
        opcode: 0xd5,
        name: "AdminToolAnnouncePacket",
        address: 0x57fd30,
    },
    Entry {
        opcode: 0xd6,
        name: "ReplyExPacket",
        address: 0x549910,
    },
    Entry {
        opcode: 0xd7,
        name: "ReplyDxPacket",
        address: 0x549a70,
    },
    Entry {
        opcode: 0xd8,
        name: "ReplyQueryPacket",
        address: 0x549bd0,
    },
];

pub const CACHE_VERSION_PACKET: u8 = 0x00;
pub const LOAD_CHARACTER_PACKET: u8 = 0x01;
pub const LOAD_ITEMS_PACKET: u8 = 0x02;
pub const CREATE_CHARACTER_SUCCESS_PACKET: u8 = 0x03;
pub const CREATE_CHARACTER_FAILURE_PACKET: u8 = 0x04;
pub const CREATE_INIT_ITEMS_PACKET: u8 = 0x05;
pub const DELETE_CHARACTER_SUCCESS_PACKET: u8 = 0x06;
pub const DELETE_CHARACTER_FAILURE_PACKET: u8 = 0x07;
pub const CREATE_ITEM_PACKET: u8 = 0x08;
pub const LIST_BOARD_PACKET: u8 = 0x09;
pub const READ_BOARD_PACKET: u8 = 0x0a;
pub const REPLY_CREATE_PLEDGE: u8 = 0x0b;
pub const LOAD_WAREHOUSE_ITEMS_PACKET: u8 = 0x0c;
pub const WITHDRAW_WAREHOUSE_ITEMS_PACKET: u8 = 0x0d;
pub const SHORT_CUT_INFO_PACKET: u8 = 0x0e;
pub const DEPOSIT_WAREHOUSE_ITEMS_PACKET: u8 = 0x0f;
pub const SELL_ITEMS_PACKET: u8 = 0x10;
pub const BUY_ITEMS_PACKET: u8 = 0x11;
pub const DROP_ITEM_PACKET: u8 = 0x13;
pub const USE_ITEM_PACKET: u8 = 0x14;
pub const REPLY_LOAD_PLEDGE: u8 = 0x15;
pub const REPLY_OPEN_PLEDGE_LIST_PACKET: u8 = 0x16;
pub const LOAD_QUEST_PACKET: u8 = 0x17;
pub const REPLY_LOAD_CASTLE_PACKET: u8 = 0x18;
pub const REPLY_LOAD_AGIT_PACKET: u8 = 0x19;
pub const MANIPULATE_ITEM_PACKET: u8 = 0x1a;
pub const REPLY_OUST_PLEDGE_MEMBER_PACKET: u8 = 0x1b;
pub const AQUIRED_SKILL_LIST: u8 = 0x1c;
pub const LIST_BOARD_PACKET_1D: u8 = 0x1d;
pub const DESTROY_ITEM_PACKET: u8 = 0x1e;
pub const REPLY_ENCHANT_ITEM: u8 = 0x1f;
pub const REPLY_ENCHANT_ITEM_FAIL: u8 = 0x20;
pub const INIT_BOARD_PACKET: u8 = 0x21;
pub const REPLY_LOAD_FRIEND_LIST: u8 = 0x23;
pub const REPLY_ESTABLISH_FRIENDSHIP: u8 = 0x24;
pub const REPLY_BREAK_FRIENDSHIP: u8 = 0x25;
pub const KICK_CHAR_PACKET: u8 = 0x26;
pub const UPDATE_SKILL_PACKET: u8 = 0x27;
pub const UPDATE_QUEST_PACKET: u8 = 0x28;
pub const UPDATE_ITEM_PACKET: u8 = 0x29;
pub const UPDATE_CHAR_PACKET: u8 = 0x2a;
pub const UPDATE_CHAR2_PACKET: u8 = 0x2b;
pub const UPDATE_CHAR_PLEDGE_PACKET: u8 = 0x2c;
pub const REPLY_TRADE: u8 = 0x2d;
pub const FRIEND_REMOVE_INFO: u8 = 0x2e;
pub const TELEPORT_CHAR_PACKET: u8 = 0x2f;
pub const GET_PUNISH_PACKET: u8 = 0x30;
pub const GET_LOGIN_ANNOUNCE_PACKET: u8 = 0x31;
pub const LOAD_SELECTED_CHARACTER_PACKET: u8 = 0x32;
pub const REPLY_UPDATE_USER_PLEDGE: u8 = 0x33;
pub const REPLY_DELETE_PLEDGE: u8 = 0x34;
pub const REPLY_SET_PLEDGE_CREST: u8 = 0x35;
pub const REPLY_START_PLEDGE_WAR: u8 = 0x36;
pub const REPLY_STOP_PLEDGE_WAR: u8 = 0x37;
pub const REPLY_SURRENDER_PLEDGE_WAR: u8 = 0x38;
pub const REPLY_SET_USER_NICKNAME: u8 = 0x39;
pub const REPLY_PLEDGE_EXTENDED_INFO: u8 = 0x3a;
pub const REPLY_GET_PLEDGE_CREST: u8 = 0x3b;
pub const REPLY_FINISH_PLEDGE_WAR: u8 = 0x3c;
pub const REPLY_LOAD_PLEDGE_WAR: u8 = 0x3d;
pub const REPLY_CREATE_PLEDGE_3E: u8 = 0x3e;
pub const REPLY_DELETE_PLEDGE_BY_TIMER: u8 = 0x3f;
pub const REPLY_RESET_USER_NICKNAME: u8 = 0x40;
pub const REPLY_LOAD_DISMISS_RESERVED_PLEDGE: u8 = 0x41;
pub const REPLY_CHECK_PREVIOUS_WAR_HISTORY: u8 = 0x42;
pub const REPLY_PETI_GET_CHAR_LIST: u8 = 0x43;
pub const SHOW_PETITION_MSG: u8 = 0x44;
pub const REPLY_MANAGE_BATTLE_CAMP: u8 = 0x45;
pub const REPLY_LOAD_BATTLE_CAMP: u8 = 0x46;
pub const REPLY_PREPARE_CASTLE_WAR: u8 = 0x47;
pub const REPLY_VIEW_SIEGE_LIST: u8 = 0x48;
pub const REPLY_APPROVE_BATTLE: u8 = 0x49;
pub const REPLY_CONFIRM_CASTLE_DEFENCE: u8 = 0x4a;
pub const REPLY_QUERY_CASTLE_SIEGE_FOR_REGISTER: u8 = 0x4b;
pub const REPLY_QUERY_CASTLE_SIEGE_FOR_UNREGISTER: u8 = 0x4c;
pub const REPLY_QUERY_CASTLE_SIEGE_FOR_INFO: u8 = 0x4d;
pub const REPLY_QUERY_CASTLE_SIEGE_FOR_DISMISS: u8 = 0x4e;
pub const REPLY_DEL_PLEDGE_CREST_PACKET: u8 = 0x4f;
pub const REPLY_MOD_PLEDGE_NAME_PACKET: u8 = 0x50;
pub const PARTY_TEL_BOOK_MARK_PACKET: u8 = 0x51;
pub const REPLY_MOD_PLEDGE_NAME_PACKET_52: u8 = 0x52;
pub const B_B_S_GET_BOARD_LIST: u8 = 0x53;
pub const B_B_S_WRITE_ARTICLE: u8 = 0x55;
pub const B_B_S_READ_ARTICLE: u8 = 0x56;
pub const B_B_S_GET_ARTICLE_LIST: u8 = 0x57;
pub const B_B_S_READ_ARTICLE_THREAD: u8 = 0x58;
pub const B_B_S_GET_COMMENT: u8 = 0x59;
pub const B_B_S_REPLY_FORM: u8 = 0x5a;
pub const B_B_S_WRITE_COMMENT: u8 = 0x5b;
pub const B_B_S_WRITE_FORM: u8 = 0x5c;
pub const B_B_S_GET_SEARCH: u8 = 0x5d;
pub const B_B_S_MODIFY_FORM: u8 = 0x5e;
pub const B_B_S_MODIFY: u8 = 0x5f;
pub const B_B_S_DELETE: u8 = 0x60;
pub const REPLY_INSTALL_AGIT_DECO: u8 = 0x61;
pub const REPLY_LOAD_WAREHOUSE_ITEM_LIST: u8 = 0x62;
pub const REPLY_CRYSTALLIZE_ITEM: u8 = 0x63;
pub const REPLY_INSTALL_AGIT_DECO_64: u8 = 0x64;
pub const REPLY_CONTRIBUTION_WINNER_PLEDGE: u8 = 0x65;
pub const REPLY_GET_CONTRIBUTION_RELATED_PLEDGE: u8 = 0x66;
pub const REPLY_PRIVATE_STORE_COMMIT: u8 = 0x67;
pub const B_B_S_GET_FAVORITE: u8 = 0x68;
pub const B_B_S_ADD_FAVORITE: u8 = 0x69;
pub const B_B_S_DEL_FAVORITE: u8 = 0x6a;
pub const B_B_S_GET_ANNOUNCE: u8 = 0x6b;
pub const PING_TEST: u8 = 0x6c;
pub const PING_ONE_ADENA_DROP: u8 = 0x6d;
pub const PING_NETWORK: u8 = 0x6e;
pub const REPLY_LOAD_ABNORMAL_STATUS: u8 = 0x6f;
pub const REPLY_CREATE_ALLIANCE_BY_NPC: u8 = 0x70;
pub const REPLY_JOIN_ALLIANCE: u8 = 0x71;
pub const REPLY_DISMISS_ALLIANCE: u8 = 0x72;
pub const REPLY_OUST_ALLIANCE_MEMBER_PLEDGE: u8 = 0x73;
pub const REPLY_WITHDRAW_ALLIANCE: u8 = 0x74;
pub const REPLY_CREATE_PET: u8 = 0x75;
pub const REPLY_DELETE_PET: u8 = 0x76;
pub const REPLY_EVOLVE_PET: u8 = 0x77;
pub const REPLY_WITH_DRAW_PET: u8 = 0x78;
pub const REPLY_LOAD_PET_ITEMS: u8 = 0x79;
pub const REPLY_DEPOSIT_PET: u8 = 0x7a;
pub const REPLY_GIVE_ITEM_TO_PET: u8 = 0x7b;
pub const REPLY_GET_ITEM_FROM_PET: u8 = 0x7c;
pub const REPLY_PET_GET_ITEM: u8 = 0x7d;
pub const REPLY_PET_DROP_ITEM: u8 = 0x7e;
pub const REPLY_PET_NAME_CHANGE: u8 = 0x7f;
pub const REPLY_PET_USE_ITEM: u8 = 0x80;
pub const REPLY_SET_ALLIANCE_CREST: u8 = 0x81;
pub const REPLY_GET_ALLIANCE_CREST: u8 = 0x82;
pub const REPLY_DEL_ALLIANCE_CREST: u8 = 0x83;
pub const REPLY_LOAD_ALLIANCE: u8 = 0x84;
pub const JOB_FINISH_SIGNAL: u8 = 0x85;
pub const REPLY_GET_DB_RELATED_COUNTS: u8 = 0x86;
pub const RECIPE_MAKE_ITEM: u8 = 0x87;
pub const PICK_ITEM: u8 = 0x88;
pub const REPLY_CHECK_PREVIOUS_ALLIANCE_WAR_HISTORY: u8 = 0x89;
pub const REPLY_START_ALLIANCE_WAR: u8 = 0x8a;
pub const REPLY_STOP_ALLIANCE_WAR: u8 = 0x8b;
pub const REPLY_SURRENDER_ALLIANCE_WAR: u8 = 0x8c;
pub const REPLY_FINISH_ALLIANCE_WAR: u8 = 0x8d;
pub const REPLY_LOAD_ALLIANCE_WAR: u8 = 0x8e;
pub const REPLY_PACKAGE_LOAD_TARGET_LIST: u8 = 0x8f;
pub const REPLY_PACKAGE_SEND_TO_TARGET: u8 = 0x90;
pub const REPLY_ADD_BLOCK_LIST: u8 = 0x91;
pub const REPLY_DELETE_BLOCK_LIST: u8 = 0x92;
pub const REPLY_BLOCK_LIST: u8 = 0x93;
pub const REPLY_WAREHOUSE_ITEMS_EX: u8 = 0x94;
pub const REPLY_WITHDRAW_WAREHOUSE_ITEMS_EX: u8 = 0x95;
pub const REPLY_DEPOSIT_WAREHOUSE_ITEMS_EX: u8 = 0x96;
pub const REPLY_SET_NEXT_CASTLE_SIEGE: u8 = 0x97;
pub const REPLY_CREATE_AGIT_AUCTION: u8 = 0x98;
pub const REPLY_CREATE_AGIT_BID: u8 = 0x99;
pub const REPLY_SET_AGIT_AUCTION: u8 = 0x9a;
pub const REPLY_LOAD_CASTLE_GUARD: u8 = 0x9b;
pub const REPLY_LOAD_AGIT_BID: u8 = 0x9c;
pub const REPLY_LOAD_CONTROL_TOWER: u8 = 0x9d;
pub const REPLY_LOAD_MERCENARY: u8 = 0x9e;
pub const REPLY_SAVE_MERCENARY: u8 = 0x9f;
pub const REPLY_AGIT_PLEDGE_ADENA: u8 = 0xa0;
pub const REPLY_CANCEL_AGIT_AUCTION: u8 = 0xa1;
pub const REPLY_AGIT_COST: u8 = 0xa2;
pub const REPLY_SHOW_INTERVAL_ANNOUNCE: u8 = 0xa3;
pub const REPLY_SET_INTERVAL_ANNOUNCE: u8 = 0xa4;
pub const REPLY_DEL_INTERVAL_ANNOUNCE: u8 = 0xa5;
pub const REPLY_AGIT_AUTO_SELL: u8 = 0xa6;
pub const REPLY_AGIT_BID_CANCEL: u8 = 0xa7;
pub const REPLY_LOAD_INTERVAL_ANNOUNCE: u8 = 0xa8;
pub const REPLY_SURRENDER_PERSONALLY: u8 = 0xa9;
pub const REPLY_GET_CHAR_D_B_I_D_BY_NAME: u8 = 0xaa;
pub const REPLY_ADMIN_TOOL: u8 = 0xab;
pub const REPLY_LOAD_LAST_CHANGE_RESIDENCE: u8 = 0xac;
pub const REPLY_MNG_COMMENT: u8 = 0xad;
pub const REPLY_LOAD_DAY_PLAY_TIME: u8 = 0xae;
pub const REPLY_BOOK_MARK: u8 = 0xaf;
pub const REPLY_SAVE_PLEDGE_POWER: u8 = 0xb0;
pub const REPLY_LOAD_TEAM_BATTLE_AGIT: u8 = 0xb1;
pub const REPLY_NEW_TEAM_BATTLE_AGIT_PLEDGE: u8 = 0xb2;
pub const REPLY_NEW_TEAM_BATTLE_AGIT_MEMBER: u8 = 0xb3;
pub const REPLY_TEAM_BATTLE_AGIT_STATUS: u8 = 0xb4;
pub const REPLY_CHANGE_TIME_LIMIT: u8 = 0xb5;
pub const REPLY_UNREGISTER_TEAM_BATTLE_AGIT_PLEDGE: u8 = 0xb6;
pub const REPLY_UNREGISTER_TEAM_BATTLE_AGIT_MEMBER: u8 = 0xb7;
pub const REPLY_MON_RACE: u8 = 0xb8;
pub const REPLY_LOAD_SIEGE_AGIT: u8 = 0xb9;
pub const REPLY_REGISTER_SIEGE_AGIT_PLEDGE: u8 = 0xba;
pub const REPLY_UNREGISTER_SIEGE_AGIT_PLEDGE: u8 = 0xbb;
pub const REPLY_SET_TEAM_BATTLE_STATUS: u8 = 0xbc;
pub const REPLY_SET_TEAM_BATTLE_WINNER: u8 = 0xbd;
pub const REPLY_USE_RECIPE_ITEM: u8 = 0xbe;
pub const REPLY_SAVE_RECIPE_BOOK_INFO: u8 = 0xbf;
pub const REPLY_DELETE_RECIPE_ITEM: u8 = 0xc0;
pub const REPLY_LOAD_RECIPE_ITEM: u8 = 0xc1;
pub const REPLY_RECIPE_SHOP_MAKE_ITEM: u8 = 0xc2;
pub const REPLY_EQUIP_HENNA: u8 = 0xc3;
pub const REPLY_UNEQUIP_HENNA: u8 = 0xc4;
pub const REPLY_MAN_MACRO: u8 = 0xc5;
pub const REPLY_MAN_MEMO: u8 = 0xc6;
pub const REPLY_MAN_PLEDGE_B_B_S: u8 = 0xc7;
pub const REPLY_MANOR_BUY_SEED: u8 = 0xc8;
pub const REPLY_MANOR_SELL_CROP: u8 = 0xc9;
pub const REPLY_MANOR_INFO_AND_DATA: u8 = 0xca;
pub const REPLY_EVENT_POINT: u8 = 0xcb;
pub const REPLY_CLAN_B_B_S_LIST: u8 = 0xcc;
pub const REPLY_MOD_ALLIANCE_NAME_PACKET: u8 = 0xcd;
pub const REPLY_MAN_LOGIN_MSG_PACKET: u8 = 0xce;
pub const REPLY_CREATE_SUB_JOB: u8 = 0xcf;
pub const REPLY_DELETE_SUB_JOB: u8 = 0xd0;
pub const REPLY_CHANGE_SUB_JOB: u8 = 0xd1;
pub const REPLY_LOAD_SUB_JOB: u8 = 0xd2;
pub const REPLY_EVENT_AMOUNT: u8 = 0xd3;
pub const REPLY_RELOAD_SKILL: u8 = 0xd4;
pub const ADMIN_TOOL_ANNOUNCE_PACKET: u8 = 0xd5;
pub const REPLY_EX_PACKET: u8 = 0xd6;
pub const REPLY_DX_PACKET: u8 = 0xd7;
pub const REPLY_QUERY_PACKET: u8 = 0xd8;

pub fn name_of(opcode: u8) -> &'static str {
    TABLE
        .iter()
        .find(|e| e.opcode == opcode)
        .map(|e| e.name)
        .unwrap_or("nao tratado pelo L2Server")
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn the_table_matches_what_the_server_registers() {
        assert_eq!(TABLE.len(), 214);
        for e in TABLE {
            assert!(!e.name.is_empty());
            assert!(e.address > 0x400000);
        }
        assert_eq!(name_of(CACHE_VERSION_PACKET), "CacheVersionPacket");
        assert_eq!(name_of(LOAD_CHARACTER_PACKET), "LoadCharacterPacket");
        assert_eq!(name_of(0x12), "nao tratado pelo L2Server");
    }
}
