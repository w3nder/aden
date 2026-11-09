// Gerado por scripts/cached/gen_opcodes.py a partir de
// docs/evidence/cached/opcodes.tsv. Nao editar a mao.

// A tabela inteira existe de proposito: nenhum opcode do oficial fica anonimo,
// mesmo os que ainda nao tem handler portado.
#![allow(dead_code)]

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct Entry {
    pub opcode: u8,
    pub name: &'static str,
    pub address: u32,
    pub request: &'static str,
}

pub const COUNT: usize = 251;

pub const TABLE: [Entry; COUNT] = [
    Entry {
        opcode: 0x00,
        name: "CacheVersionPacket",
        address: 0x490b40,
        request: "d",
    },
    Entry {
        opcode: 0x01,
        name: "LoadCharacterPacket",
        address: 0x4974a0,
        request: "dd",
    },
    Entry {
        opcode: 0x02,
        name: "CreateCharacterPacket",
        address: 0x4689a0,
        request: "SSddddddddffdddd",
    },
    Entry {
        opcode: 0x03,
        name: "CreateItemPacket",
        address: 0x468390,
        request: "ddddddddddd",
    },
    Entry {
        opcode: 0x04,
        name: "LoadItemsPacket",
        address: 0x4675f0,
        request: "dd",
    },
    Entry {
        opcode: 0x05,
        name: "CreateInitItems",
        address: 0x469300,
        request: "ddd,d,b",
    },
    Entry {
        opcode: 0x06,
        name: "DropItemPacket",
        address: 0x490ca0,
        request: "ddddddddh,dddddd",
    },
    Entry {
        opcode: 0x07,
        name: "GetItemPacket",
        address: 0x4686c0,
        request: "dddd",
    },
    Entry {
        opcode: 0x08,
        name: "SaveCharacterPacket",
        address: 0x469830,
        request: "ddddddddffffffddddddddddddddddddddddddddddddddd",
    },
    Entry {
        opcode: 0x09,
        name: "SaveItemsPacket",
        address: 0x4919c0,
        request: "d,dddddddddd,ddd",
    },
    Entry {
        opcode: 0x0a,
        name: "DeleteCharacterPacket",
        address: 0x468f40,
        request: "ddd",
    },
    Entry {
        opcode: 0x0b,
        name: "RequestUpdateUserPledge",
        address: 0x46a600,
        request: "ddddd",
    },
    Entry {
        opcode: 0x0c,
        name: "RequestDeletePledge",
        address: 0x46ab80,
        request: "ddd",
    },
    Entry {
        opcode: 0x0d,
        name: "LoadWarehouseItemsPacket",
        address: 0x4680f0,
        request: "dddddd",
    },
    Entry {
        opcode: 0x0e,
        name: "WithdrawWarehouseItemsPacket",
        address: 0x4678f0,
        request: "dd,d,d",
    },
    Entry {
        opcode: 0x0f,
        name: "RequestShortCutInfoPacket",
        address: 0x46b580,
        request: "ddd",
    },
    Entry {
        opcode: 0x10,
        name: "RequestSetShortCutPacket",
        address: 0x463470,
        request: "ddddddS",
    },
    Entry {
        opcode: 0x11,
        name: "DepositWarehouseItemsPacket",
        address: 0x467cf0,
        request: "dd,d,d",
    },
    Entry {
        opcode: 0x12,
        name: "SellItemsPacket",
        address: 0x46b7a0,
        request: "dd",
    },
    Entry {
        opcode: 0x13,
        name: "BuyItemsPacket",
        address: 0x46bd00,
        request: "dd",
    },
    Entry {
        opcode: 0x14,
        name: "UseItemPacket",
        address: 0x46ba20,
        request: "dddd,dddddd,dddddd",
    },
    Entry {
        opcode: 0x15,
        name: "RequestLoadPledge",
        address: 0x4950b0,
        request: "d",
    },
    Entry {
        opcode: 0x16,
        name: "RequestCharacterLogin",
        address: 0x46bf90,
        request: "ddddd",
    },
    Entry {
        opcode: 0x17,
        name: "RequestCharacterLogout",
        address: 0x46c130,
        request: "dddbdddd",
    },
    Entry {
        opcode: 0x18,
        name: "RequestQuestSet",
        address: 0x46c530,
        request: "d",
    },
    Entry {
        opcode: 0x19,
        name: "RequestSetAgitOwner",
        address: 0x46c670,
        request: "dd",
    },
    Entry {
        opcode: 0x1a,
        name: "RequestSetCastleOwner",
        address: 0x46c9e0,
        request: "dd",
    },
    Entry {
        opcode: 0x1b,
        name: "RequestLoadAllCastleData",
        address: 0x463650,
        request: "d,dS",
    },
    Entry {
        opcode: 0x1c,
        name: "RequestLoadAgit",
        address: 0x495eb0,
        request: "d,dS",
    },
    Entry {
        opcode: 0x1d,
        name: "RequestWriteCastleTax",
        address: 0x46d550,
        request: "dddddd",
    },
    Entry {
        opcode: 0x1e,
        name: "RequestSetSiegeTime",
        address: 0x463ac0,
        request: "dd",
    },
    Entry {
        opcode: 0x1f,
        name: "RequestManipulateItem",
        address: 0x46d900,
        request: "d,dd,dd",
    },
    Entry {
        opcode: 0x20,
        name: "RequestOustPledgeMember",
        address: 0x46dbd0,
        request: "dddS",
    },
    Entry {
        opcode: 0x21,
        name: "RequestTrade",
        address: 0x4720f0,
        request: "dd,d",
    },
    Entry {
        opcode: 0x22,
        name: "RequestSetPledgeCrest",
        address: 0x46df70,
        request: "dddd",
    },
    Entry {
        opcode: 0x23,
        name: "RequestStartPledgeWar",
        address: 0x463cd0,
        request: "",
    },
    Entry {
        opcode: 0x24,
        name: "RequestStopPledgeWar",
        address: 0x463d70,
        request: "",
    },
    Entry {
        opcode: 0x25,
        name: "RequestSurrenderPledgeWar",
        address: 0x463e10,
        request: "",
    },
    Entry {
        opcode: 0x26,
        name: "RequestSetUserNickname",
        address: 0x46e520,
        request: "dddS",
    },
    Entry {
        opcode: 0x27,
        name: "RequestAquireSkill",
        address: 0x470b30,
        request: "dddd",
    },
    Entry {
        opcode: 0x28,
        name: "RequestDestroyItem",
        address: 0x470fd0,
        request: "d,ddddd,ddddd",
    },
    Entry {
        opcode: 0x29,
        name: "RequestEnchantItem",
        address: 0x471290,
        request: "d,dddddddd,dddddddd",
    },
    Entry {
        opcode: 0x2a,
        name: "RequestEnchantItemFail",
        address: 0x471580,
        request: "d,ddddddd,ddddddd",
    },
    Entry {
        opcode: 0x2b,
        name: "RequestSetPrivateBankLimit",
        address: 0x464640,
        request: "",
    },
    Entry {
        opcode: 0x2c,
        name: "RequestCheckCachedPacket",
        address: 0x471a70,
        request: "",
    },
    Entry {
        opcode: 0x2d,
        name: "RequestLoadSkill",
        address: 0x4718a0,
        request: "dd",
    },
    Entry {
        opcode: 0x2e,
        name: "RequestLoadFriendList",
        address: 0x471d40,
        request: "dd",
    },
    Entry {
        opcode: 0x2f,
        name: "RequestEstablishFriendship",
        address: 0x471e80,
        request: "dSddSd",
    },
    Entry {
        opcode: 0x30,
        name: "RequestBreakFriendship",
        address: 0x471fe0,
        request: "ddd",
    },
    Entry {
        opcode: 0x31,
        name: "RequestChangeItemData",
        address: 0x472540,
        request: "d",
    },
    Entry {
        opcode: 0x32,
        name: "SetPunishPacket",
        address: 0x4646e0,
        request: "dddd",
    },
    Entry {
        opcode: 0x33,
        name: "GetPunishPacket",
        address: 0x472760,
        request: "d",
    },
    Entry {
        opcode: 0x34,
        name: "ChangePosPacket",
        address: 0x472aa0,
        request: "Sdddd",
    },
    Entry {
        opcode: 0x35,
        name: "GetLoginAnnouncePacket",
        address: 0x472c70,
        request: "d",
    },
    Entry {
        opcode: 0x36,
        name: "SetLoginAnnouncePacket",
        address: 0x464840,
        request: "dS",
    },
    Entry {
        opcode: 0x37,
        name: "DelLoginAnnouncePacket",
        address: 0x4649c0,
        request: "d",
    },
    Entry {
        opcode: 0x38,
        name: "SetBuilderPacket",
        address: 0x472e40,
        request: "Sd",
    },
    Entry {
        opcode: 0x39,
        name: "LoadSelectedCharacter",
        address: 0x473020,
        request: "ddh,ddd",
    },
    Entry {
        opcode: 0x3a,
        name: "RequestDeleteSkill",
        address: 0x474310,
        request: "dd",
    },
    Entry {
        opcode: 0x3b,
        name: "RequestRestoreCharacter",
        address: 0x4997d0,
        request: "d",
    },
    Entry {
        opcode: 0x3c,
        name: "RequestSetPledgeInfo",
        address: 0x46ec00,
        request: "ddd",
    },
    Entry {
        opcode: 0x3d,
        name: "RequestPledgeExtendedInfo",
        address: 0x46f1b0,
        request: "dS",
    },
    Entry {
        opcode: 0x3e,
        name: "RequestGetPledgeCrest",
        address: 0x46f390,
        request: "dd",
    },
    Entry {
        opcode: 0x3f,
        name: "RequestFinishPledgeWar",
        address: 0x463eb0,
        request: "",
    },
    Entry {
        opcode: 0x40,
        name: "RequestLoadPledgeWar",
        address: 0x463f50,
        request: "",
    },
    Entry {
        opcode: 0x41,
        name: "RequestCreatePledge",
        address: 0x46a340,
        request: "ddSd",
    },
    Entry {
        opcode: 0x42,
        name: "RequestDeletePledge",
        address: 0x46aec0,
        request: "dd",
    },
    Entry {
        opcode: 0x43,
        name: "RequestReserveDismissPenalty",
        address: 0x46b1f0,
        request: "dd",
    },
    Entry {
        opcode: 0x44,
        name: "RequestLoadDismissReservedPledge",
        address: 0x46b3a0,
        request: "",
    },
    Entry {
        opcode: 0x45,
        name: "RequestCheckPreviousWarHistory",
        address: 0x46e2e0,
        request: "ddddddd",
    },
    Entry {
        opcode: 0x46,
        name: "RequestPetiGetCharList",
        address: 0x495450,
        request: "d",
    },
    Entry {
        opcode: 0x47,
        name: "RequestPetiSaveMsg",
        address: 0x464b20,
        request: "dS",
    },
    Entry {
        opcode: 0x48,
        name: "RequestSetUserPledgeInfo",
        address: 0x46eee0,
        request: "ddd",
    },
    Entry {
        opcode: 0x49,
        name: "RequestLogCharInfo",
        address: 0x474740,
        request: "d",
    },
    Entry {
        opcode: 0x4a,
        name: "RequestChallengeRejected",
        address: 0x463c30,
        request: "",
    },
    Entry {
        opcode: 0x4b,
        name: "RequestResetUserNickname",
        address: 0x46e8c0,
        request: "d",
    },
    Entry {
        opcode: 0x4c,
        name: "RequestManageBattleCamp",
        address: 0x4990b0,
        request: "d,d,d,dddddd",
    },
    Entry {
        opcode: 0x4d,
        name: "RequestLoadBattleCamp",
        address: 0x46f4f0,
        request: "d",
    },
    Entry {
        opcode: 0x4e,
        name: "RequestPrepareCastleWar",
        address: 0x46f7a0,
        request: "dddddd",
    },
    Entry {
        opcode: 0x4f,
        name: "RequestViewSiegeList",
        address: 0x463ff0,
        request: "ddS",
    },
    Entry {
        opcode: 0x50,
        name: "RequestApproveBattle",
        address: 0x464130,
        request: "ddS",
    },
    Entry {
        opcode: 0x51,
        name: "RequestConfirmCastleDefence",
        address: 0x46fd50,
        request: "ddddd",
    },
    Entry {
        opcode: 0x52,
        name: "RequestQueryCastleSiegeForRegister",
        address: 0x4700c0,
        request: "dddddd",
    },
    Entry {
        opcode: 0x53,
        name: "RequestQueryCastleSiegeForUnregister",
        address: 0x4702f0,
        request: "dddd",
    },
    Entry {
        opcode: 0x54,
        name: "RequestQueryCastleSiegeForInfo",
        address: 0x470490,
        request: "ddddd",
    },
    Entry {
        opcode: 0x55,
        name: "RequestQueryCastleSiegeForDismiss",
        address: 0x470640,
        request: "dddd",
    },
    Entry {
        opcode: 0x56,
        name: "RequestDelPledgeCrest",
        address: 0x474920,
        request: "d",
    },
    Entry {
        opcode: 0x57,
        name: "RequestModPledgeName",
        address: 0x474a80,
        request: "dS",
    },
    Entry {
        opcode: 0x58,
        name: "ResetCastleSiegePledge",
        address: 0x4707e0,
        request: "dd,dd",
    },
    Entry {
        opcode: 0x59,
        name: "RequestPartyTelBookMarkPacket",
        address: 0x471b40,
        request: "ddS",
    },
    Entry {
        opcode: 0x5a,
        name: "RequestBuilderAccountList",
        address: 0x474d40,
        request: "",
    },
    Entry {
        opcode: 0x5b,
        name: "RequestLoadDoor",
        address: 0x474ef0,
        request: "Sd",
    },
    Entry {
        opcode: 0x5c,
        name: "RequestSaveCastleStatus",
        address: 0x464c70,
        request: "dd",
    },
    Entry {
        opcode: 0x5d,
        name: "RequestSaveDoorStatus",
        address: 0x464dc0,
        request: "Sdd",
    },
    Entry {
        opcode: 0x5e,
        name: "RequestBBSGetBoardList",
        address: 0x475110,
        request: "ddddddd",
    },
    Entry {
        opcode: 0x5f,
        name: "RequestBBSWriteArticle",
        address: 0x4755e0,
        request: "dddddSSSS",
    },
    Entry {
        opcode: 0x60,
        name: "RequestBBSReadArticle",
        address: 0x475b20,
        request: "ddddddddSdd",
    },
    Entry {
        opcode: 0x61,
        name: "RequestBBSGetArticleList",
        address: 0x476510,
        request: "ddddd",
    },
    Entry {
        opcode: 0x62,
        name: "RequestBBSReadArticleThread",
        address: 0x476fa0,
        request: "ddddddddSdd",
    },
    Entry {
        opcode: 0x63,
        name: "RequestBBSGetComment",
        address: 0x4776f0,
        request: "ddddddddSdd",
    },
    Entry {
        opcode: 0x64,
        name: "RequestBBSReplyForm",
        address: 0x477e50,
        request: "ddddd",
    },
    Entry {
        opcode: 0x65,
        name: "RequestBBSWriteComment",
        address: 0x478710,
        request: "dddddS",
    },
    Entry {
        opcode: 0x66,
        name: "RequestBBSWriteForm",
        address: 0x478b70,
        request: "dddd",
    },
    Entry {
        opcode: 0x67,
        name: "RequestBBSSearch",
        address: 0x478ed0,
        request: "ddddddS",
    },
    Entry {
        opcode: 0x68,
        name: "RequestBBSModifyForm",
        address: 0x479620,
        request: "ddddd",
    },
    Entry {
        opcode: 0x69,
        name: "RequestBBSModify",
        address: 0x479ef0,
        request: "dddddSSS",
    },
    Entry {
        opcode: 0x6a,
        name: "RequestBBSDelete",
        address: 0x47a210,
        request: "ddddddd",
    },
    Entry {
        opcode: 0x6b,
        name: "RequestLoadWarehouseItemList",
        address: 0x47a480,
        request: "ddd",
    },
    Entry {
        opcode: 0x6c,
        name: "RequestCrystallizeItem",
        address: 0x47a6d0,
        request: "d,dddd,dddd",
    },
    Entry {
        opcode: 0x6d,
        name: "RequestSaveCastleIncome",
        address: 0x464f60,
        request: "dddd",
    },
    Entry {
        opcode: 0x6e,
        name: "RequestInstallAgitDeco",
        address: 0x46cd50,
        request: "dddd",
    },
    Entry {
        opcode: 0x6f,
        name: "RequestSavePledgeContribution",
        address: 0x46cf80,
        request: "dddd,dd",
    },
    Entry {
        opcode: 0x70,
        name: "RequestGetContributionRelatedPledge",
        address: 0x46d360,
        request: "d",
    },
    Entry {
        opcode: 0x71,
        name: "RequestSetAgitInfo",
        address: 0x4637a0,
        request: "ddd",
    },
    Entry {
        opcode: 0x72,
        name: "RequestPrivateStoreCommit",
        address: 0x47a960,
        request: "dd",
    },
    Entry {
        opcode: 0x73,
        name: "RequestSaveDieDropExp",
        address: 0x47ae20,
        request: "dd",
    },
    Entry {
        opcode: 0x74,
        name: "RequestBBSGetFavorite",
        address: 0x47afe0,
        request: "dd",
    },
    Entry {
        opcode: 0x75,
        name: "RequestBBSAddFavorite",
        address: 0x47b510,
        request: "ddSSdddddS",
    },
    Entry {
        opcode: 0x76,
        name: "RequestBBSDelFavorite",
        address: 0x47b7f0,
        request: "ddd",
    },
    Entry {
        opcode: 0x77,
        name: "RequestResetContribution",
        address: 0x463970,
        request: "d",
    },
    Entry {
        opcode: 0x78,
        name: "RequestBBSGetAnnounce",
        address: 0x47b9e0,
        request: "ddd",
    },
    Entry {
        opcode: 0x79,
        name: "RequestSaveObjectHp",
        address: 0x4650e0,
        request: "dd",
    },
    Entry {
        opcode: 0x7a,
        name: "RequestSaveCastleSiegeElapsedTime",
        address: 0x465240,
        request: "dd",
    },
    Entry {
        opcode: 0x7b,
        name: "RequestSaveSkillUse",
        address: 0x47bd30,
        request: "dd,dd",
    },
    Entry {
        opcode: 0x7c,
        name: "RequestLoadPledge",
        address: 0x495250,
        request: "S",
    },
    Entry {
        opcode: 0x7d,
        name: "RequestPing",
        address: 0x47bf30,
        request: "ddddd",
    },
    Entry {
        opcode: 0x7e,
        name: "RequestPing",
        address: 0x491f50,
        request: "ddddddddddd",
    },
    Entry {
        opcode: 0x7f,
        name: "RequestPing",
        address: 0x47c240,
        request: "ddd",
    },
    Entry {
        opcode: 0x80,
        name: "RequestSaveAbnormalStatus",
        address: 0x47c340,
        request: "dd,dddd",
    },
    Entry {
        opcode: 0x81,
        name: "RequestLoadAbnormalStatus",
        address: 0x47cb30,
        request: "dd",
    },
    Entry {
        opcode: 0x82,
        name: "RequestCreateAllianceByNpc",
        address: 0x47cef0,
        request: "dddSd",
    },
    Entry {
        opcode: 0x83,
        name: "RequestJoinAlliance",
        address: 0x49a150,
        request: "ddddd",
    },
    Entry {
        opcode: 0x84,
        name: "RequestDismissAlliance",
        address: 0x47d230,
        request: "dddddd",
    },
    Entry {
        opcode: 0x85,
        name: "RequestOustAllianceMemberPledge",
        address: 0x47d5f0,
        request: "ddddddd",
    },
    Entry {
        opcode: 0x86,
        name: "RequestWithdrawAlliance",
        address: 0x47d990,
        request: "dddddd",
    },
    Entry {
        opcode: 0x87,
        name: "RequestCreatePet",
        address: 0x47dd20,
        request: "ddddddffd",
    },
    Entry {
        opcode: 0x88,
        name: "RequestDeletePet",
        address: 0x47e360,
        request: "dddd",
    },
    Entry {
        opcode: 0x89,
        name: "RequestEvolvePet",
        address: 0x47e8a0,
        request: "dddddddffddddd",
    },
    Entry {
        opcode: 0x8a,
        name: "RequestWithdrawPet",
        address: 0x492a10,
        request: "dddd",
    },
    Entry {
        opcode: 0x8b,
        name: "RequestLoadPetItems",
        address: 0x4931a0,
        request: "ddd",
    },
    Entry {
        opcode: 0x8c,
        name: "RequestDepositPet",
        address: 0x47f240,
        request: "dddd",
    },
    Entry {
        opcode: 0x8d,
        name: "RequestSavePet",
        address: 0x47f8a0,
        request: "d,ddddffdddd,dd,dd",
    },
    Entry {
        opcode: 0x8e,
        name: "RequestChangePetName",
        address: 0x47ff60,
        request: "ddSd",
    },
    Entry {
        opcode: 0x8f,
        name: "RequestDismissPet",
        address: 0x480360,
        request: "dd",
    },
    Entry {
        opcode: 0x90,
        name: "RequestPetGetItem",
        address: 0x493430,
        request: "ddd",
    },
    Entry {
        opcode: 0x91,
        name: "RequestPetDropItem",
        address: 0x493670,
        request: "dddd",
    },
    Entry {
        opcode: 0x92,
        name: "RequestGiveItemToPet",
        address: 0x493a30,
        request: "ddddddd",
    },
    Entry {
        opcode: 0x93,
        name: "RequestGetItemFromPet",
        address: 0x493f90,
        request: "ddddddd",
    },
    Entry {
        opcode: 0x94,
        name: "RequestPetUseItem",
        address: 0x4944f0,
        request: "ddddd",
    },
    Entry {
        opcode: 0x95,
        name: "RequestSetAllianceCrest",
        address: 0x480760,
        request: "ddd",
    },
    Entry {
        opcode: 0x96,
        name: "RequestGetAllianceCrest",
        address: 0x480880,
        request: "dd",
    },
    Entry {
        opcode: 0x97,
        name: "RequestDelAllianceCrest",
        address: 0x4653a0,
        request: "",
    },
    Entry {
        opcode: 0x98,
        name: "RequestLoadAllAlliance",
        address: 0x499920,
        request: "",
    },
    Entry {
        opcode: 0x99,
        name: "RequestSetAllianceInfo",
        address: 0x465440,
        request: "ddd",
    },
    Entry {
        opcode: 0x9a,
        name: "RequestGetDbRelatedCounts",
        address: 0x4809d0,
        request: "",
    },
    Entry {
        opcode: 0x9b,
        name: "RequestLoadAllPledgeWar",
        address: 0x480b60,
        request: "",
    },
    Entry {
        opcode: 0x9c,
        name: "RequestIncreaseUserPKCount",
        address: 0x480d40,
        request: "d",
    },
    Entry {
        opcode: 0x9d,
        name: "RequestIncreaseUserDuelCount",
        address: 0x480ed0,
        request: "d",
    },
    Entry {
        opcode: 0x9e,
        name: "RequestRecipeMakeItem",
        address: 0x481060,
        request: "d,dd,dd",
    },
    Entry {
        opcode: 0x9f,
        name: "RequestPickItem",
        address: 0x481340,
        request: "d,dddddddh,ddd",
    },
    Entry {
        opcode: 0xa0,
        name: "RequestPackageLoadTargetList",
        address: 0x4958e0,
        request: "dd",
    },
    Entry {
        opcode: 0xa1,
        name: "RequestPackageSendToTarget",
        address: 0x481720,
        request: "ddd",
    },
    Entry {
        opcode: 0xa2,
        name: "RequestAddBlockList",
        address: 0x481c50,
        request: "ddSd",
    },
    Entry {
        opcode: 0xa3,
        name: "RequestDeleteBlockList",
        address: 0x481f00,
        request: "ddS",
    },
    Entry {
        opcode: 0xa4,
        name: "RequestLoadWarehouseItemsEx",
        address: 0x4821c0,
        request: "ddddd",
    },
    Entry {
        opcode: 0xa5,
        name: "RequestWithdrawWarehouseItemsEx",
        address: 0x482610,
        request: "dddddd,d",
    },
    Entry {
        opcode: 0xa6,
        name: "RequestDepositWarehouseItemsEx",
        address: 0x483250,
        request: "dddd",
    },
    Entry {
        opcode: 0xa7,
        name: "RequestSetNextCastleSiege",
        address: 0x483b80,
        request: "dddd",
    },
    Entry {
        opcode: 0xa8,
        name: "RequestCreateAgitAuction",
        address: 0x483d20,
        request: "dddSdddd",
    },
    Entry {
        opcode: 0xa9,
        name: "RequestCreateAgitBid",
        address: 0x4842a0,
        request: "ddddddd",
    },
    Entry {
        opcode: 0xaa,
        name: "RequestSetAgitAuction",
        address: 0x4848c0,
        request: "dd",
    },
    Entry {
        opcode: 0xab,
        name: "RequestLoadCastleGuard",
        address: 0x484f70,
        request: "d",
    },
    Entry {
        opcode: 0xac,
        name: "RequestLoadAgitBid",
        address: 0x485220,
        request: "dd",
    },
    Entry {
        opcode: 0xad,
        name: "RequestLoadControlTower",
        address: 0x485470,
        request: "Sdddd",
    },
    Entry {
        opcode: 0xae,
        name: "RequestSaveControlTower",
        address: 0x465520,
        request: "Sddd",
    },
    Entry {
        opcode: 0xaf,
        name: "RequestSaveMercenary",
        address: 0x4856e0,
        request: "dddddddddd",
    },
    Entry {
        opcode: 0xb0,
        name: "RequestLoadMercenary",
        address: 0x485930,
        request: "d",
    },
    Entry {
        opcode: 0xb1,
        name: "RequestDeleteMercenary",
        address: 0x4656b0,
        request: "d",
    },
    Entry {
        opcode: 0xb2,
        name: "RequestUpdateMercenary",
        address: 0x465800,
        request: "ddddddd",
    },
    Entry {
        opcode: 0xb3,
        name: "RequestAgitPledgeAdena",
        address: 0x485bc0,
        request: "ddddd",
    },
    Entry {
        opcode: 0xb4,
        name: "RequestCancelAgitAuction",
        address: 0x485d70,
        request: "dddd",
    },
    Entry {
        opcode: 0xb5,
        name: "RequestAgitCost",
        address: 0x486110,
        request: "dddd",
    },
    Entry {
        opcode: 0xb6,
        name: "RequestShowIntervalAnnounce",
        address: 0x465980,
        request: "",
    },
    Entry {
        opcode: 0xb7,
        name: "RequestSetIntervalAnnounce",
        address: 0x465a40,
        request: "",
    },
    Entry {
        opcode: 0xb8,
        name: "RequestDelIntervalAnnounce",
        address: 0x465b00,
        request: "",
    },
    Entry {
        opcode: 0xb9,
        name: "RequestDeleteCastleGuard",
        address: 0x465bc0,
        request: "d",
    },
    Entry {
        opcode: 0xba,
        name: "RequestAgitAutoSell",
        address: 0x4864d0,
        request: "ddddd",
    },
    Entry {
        opcode: 0xbb,
        name: "RequestAgitBidCancel",
        address: 0x4866e0,
        request: "dddddd",
    },
    Entry {
        opcode: 0xbc,
        name: "RequestLoadIntervalAnnounce",
        address: 0x465d10,
        request: "",
    },
    Entry {
        opcode: 0xbd,
        name: "RequestSurrenderPersonally",
        address: 0x465dd0,
        request: "",
    },
    Entry {
        opcode: 0xbe,
        name: "RequestEndSiege",
        address: 0x499d80,
        request: "dd",
    },
    Entry {
        opcode: 0xbf,
        name: "RequestPetiSaveMsgForce",
        address: 0x486c40,
        request: "SdS",
    },
    Entry {
        opcode: 0xc0,
        name: "RequestAdminTool",
        address: 0x465e70,
        request: "d",
    },
    Entry {
        opcode: 0xc1,
        name: "RequestLoadLastResidenceTaxUpdate",
        address: 0x486e20,
        request: "",
    },
    Entry {
        opcode: 0xc2,
        name: "RequestSetLastResidenceTaxUpdate",
        address: 0x465f40,
        request: "ddd",
    },
    Entry {
        opcode: 0xc3,
        name: "RequestMngComment ",
        address: 0x487300,
        request: "dddSdS",
    },
    Entry {
        opcode: 0xc4,
        name: "RequestLoadPlayTime",
        address: 0x4877d0,
        request: "d",
    },
    Entry {
        opcode: 0xc5,
        name: "RequestBookMark",
        address: 0x487a10,
        request: "ddd,dSddd,d,d,d,S",
    },
    Entry {
        opcode: 0xc6,
        name: "RequestSavePledgePower",
        address: 0x488080,
        request: "ddb",
    },
    Entry {
        opcode: 0xc7,
        name: "RequestLoadTeamBattleAgit",
        address: 0x488220,
        request: "d",
    },
    Entry {
        opcode: 0xc8,
        name: "RequestNewTeamBattleAgitPledge",
        address: 0x4885a0,
        request: "ddddddd",
    },
    Entry {
        opcode: 0xc9,
        name: "RequestNewTeamBattleAgitMember",
        address: 0x488760,
        request: "ddddd",
    },
    Entry {
        opcode: 0xca,
        name: "RequestTeamBattleAgitStatus",
        address: 0x488900,
        request: "dddd",
    },
    Entry {
        opcode: 0xcb,
        name: "RequestChangeTimeLimit",
        address: 0x488b10,
        request: "Sddd",
    },
    Entry {
        opcode: 0xcc,
        name: "RequestSaveUsedTime",
        address: 0x488de0,
        request: "Sddb",
    },
    Entry {
        opcode: 0xcd,
        name: "RequestUnregisterTeamBattleAgitPledge",
        address: 0x488f90,
        request: "ddd",
    },
    Entry {
        opcode: 0xce,
        name: "RequestUnregisterTeamBattleAgitMember",
        address: 0x489120,
        request: "dddd",
    },
    Entry {
        opcode: 0xcf,
        name: "RequestMonrace",
        address: 0x4892b0,
        request: "d,dddd,ddddddddd,d,dffffffffffddff,dddd,ddd,ddd,ddddd,ddd",
    },
    Entry {
        opcode: 0xd0,
        name: "RequestLoadSiegeAgit",
        address: 0x48a670,
        request: "dd",
    },
    Entry {
        opcode: 0xd1,
        name: "RequestRegisterSiegeAgitPledge",
        address: 0x48a890,
        request: "dddd",
    },
    Entry {
        opcode: 0xd2,
        name: "RequestUnregisterSiegeAgitPledge",
        address: 0x48aa30,
        request: "ddd",
    },
    Entry {
        opcode: 0xd3,
        name: "RequstSetTeamBattleStatus",
        address: 0x48abc0,
        request: "ddd",
    },
    Entry {
        opcode: 0xd4,
        name: "RequestSetTeamBattleWinner",
        address: 0x48ad20,
        request: "ddddd",
    },
    Entry {
        opcode: 0xd5,
        name: "RequestUseRecipeItem",
        address: 0x48aea0,
        request: "d,dd,dd",
    },
    Entry {
        opcode: 0xd6,
        name: "RequestSaveRecipeBookInfo",
        address: 0x48b120,
        request: "ddd",
    },
    Entry {
        opcode: 0xd7,
        name: "RequestDeleteRecipeBookInfo",
        address: 0x48b290,
        request: "ddd",
    },
    Entry {
        opcode: 0xd8,
        name: "RequestLoadRecipeBookInfo",
        address: 0x48b400,
        request: "dd",
    },
    Entry {
        opcode: 0xd9,
        name: "RequestRecipeShopMakeItem",
        address: 0x48b590,
        request: "dddddd",
    },
    Entry {
        opcode: 0xda,
        name: "RequestUpdateSociality",
        address: 0x48bae0,
        request: "dddb",
    },
    Entry {
        opcode: 0xdb,
        name: "RequestSetTeamBattleNpcType",
        address: 0x466180,
        request: "ddd",
    },
    Entry {
        opcode: 0xdc,
        name: "RequestResetSiegeAgitPledge",
        address: 0x464270,
        request: "dd,dd",
    },
    Entry {
        opcode: 0xdd,
        name: "RequestResetTeamBattleAgitPledge",
        address: 0x464420,
        request: "dd,dddd,d,ddd",
    },
    Entry {
        opcode: 0xde,
        name: "RequestEquipHenna",
        address: 0x48bc50,
        request: "ddd",
    },
    Entry {
        opcode: 0xdf,
        name: "RequestUnequipHenna",
        address: 0x48be70,
        request: "ddd",
    },
    Entry {
        opcode: 0xe0,
        name: "RequestManageMacro",
        address: 0x496620,
        request: "ddd,d,dSSScc,ccdcS",
    },
    Entry {
        opcode: 0xe1,
        name: "RequestManageMemo",
        address: 0x48c090,
        request: "dddd,dS,ddS,d,dSdSSS,d,dSS",
    },
    Entry {
        opcode: 0xe2,
        name: "RequestManPledgeBBS",
        address: 0x48cc20,
        request: "ddd",
    },
    Entry {
        opcode: 0xe3,
        name: "RequestManorBuySeed",
        address: 0x48cd80,
        request: "dddddd",
    },
    Entry {
        opcode: 0xe4,
        name: "RequestManorSellCrop",
        address: 0x48d340,
        request: "ddddd",
    },
    Entry {
        opcode: 0xe5,
        name: "RequestManorMoveCrop",
        address: 0x48d8b0,
        request: "dddd",
    },
    Entry {
        opcode: 0xe6,
        name: "RequestSaveManorNextSeed",
        address: 0x48dae0,
        request: "dd",
    },
    Entry {
        opcode: 0xe7,
        name: "RequestSaveManorNowSeed",
        address: 0x48dd20,
        request: "dd",
    },
    Entry {
        opcode: 0xe8,
        name: "RequestSaveManorInfo",
        address: 0x48df60,
        request: "dd",
    },
    Entry {
        opcode: 0xe9,
        name: "RequestLoadAllManor",
        address: 0x48e1a0,
        request: "d,d",
    },
    Entry {
        opcode: 0xea,
        name: "RequestLoadEventPoint",
        address: 0x48e2f0,
        request: "d,d",
    },
    Entry {
        opcode: 0xeb,
        name: "RequestSaveEventPoint",
        address: 0x4662e0,
        request: "d,df",
    },
    Entry {
        opcode: 0xec,
        name: "RequestBBSClanAction",
        address: 0x48e510,
        request: "dddd,dddSd,ddSS,ddSdd",
    },
    Entry {
        opcode: 0xed,
        name: "RequestModAllianceName",
        address: 0x474be0,
        request: "dS",
    },
    Entry {
        opcode: 0xee,
        name: "RequestManLoginMsg",
        address: 0x48eab0,
        request: "ddd,dSdddd,d",
    },
    Entry {
        opcode: 0xef,
        name: "RequestCreateSubJob",
        address: 0x48eff0,
        request: "ddddddddffdddddd",
    },
    Entry {
        opcode: 0xf0,
        name: "RequestDeleteSubJob",
        address: 0x48f840,
        request: "ddd",
    },
    Entry {
        opcode: 0xf1,
        name: "RequestChangeSubJob",
        address: 0x48fc80,
        request: "dddddddffdddddd",
    },
    Entry {
        opcode: 0xf2,
        name: "RequestLoadSubJob",
        address: 0x490230,
        request: "ddddddd",
    },
    Entry {
        opcode: 0xf3,
        name: "EventAmountPacket",
        address: 0x466450,
        request: "",
    },
    Entry {
        opcode: 0xf4,
        name: "RequestSaveCharacterForSubJob",
        address: 0x490420,
        request: "dddffffffdddddd",
    },
    Entry {
        opcode: 0xf5,
        name: "RequestReloadSkill",
        address: 0x490770,
        request: "ddd",
    },
    Entry {
        opcode: 0xf6,
        name: "RequestSaveAcquiredSkills",
        address: 0x490910,
        request: "ddd",
    },
    Entry {
        opcode: 0xf7,
        name: "RequestExPacket",
        address: 0x4666a0,
        request: "h",
    },
    Entry {
        opcode: 0xf8,
        name: "RequestDxPacket",
        address: 0x466790,
        request: "h",
    },
    Entry {
        opcode: 0xf9,
        name: "RequestQueryPacket",
        address: 0x466880,
        request: "h",
    },
    Entry {
        opcode: 0xfa,
        name: "RequestSavePunishmentHistory",
        address: 0x4664f0,
        request: "ddSS",
    },
];

pub const CACHE_VERSION_PACKET: u8 = 0x00;
pub const LOAD_CHARACTER_PACKET: u8 = 0x01;
pub const CREATE_CHARACTER_PACKET: u8 = 0x02;
pub const CREATE_ITEM_PACKET: u8 = 0x03;
pub const LOAD_ITEMS_PACKET: u8 = 0x04;
pub const CREATE_INIT_ITEMS: u8 = 0x05;
pub const DROP_ITEM_PACKET: u8 = 0x06;
pub const GET_ITEM_PACKET: u8 = 0x07;
pub const SAVE_CHARACTER_PACKET: u8 = 0x08;
pub const SAVE_ITEMS_PACKET: u8 = 0x09;
pub const DELETE_CHARACTER_PACKET: u8 = 0x0a;
pub const REQUEST_UPDATE_USER_PLEDGE: u8 = 0x0b;
pub const REQUEST_DELETE_PLEDGE: u8 = 0x0c;
pub const LOAD_WAREHOUSE_ITEMS_PACKET: u8 = 0x0d;
pub const WITHDRAW_WAREHOUSE_ITEMS_PACKET: u8 = 0x0e;
pub const REQUEST_SHORT_CUT_INFO_PACKET: u8 = 0x0f;
pub const REQUEST_SET_SHORT_CUT_PACKET: u8 = 0x10;
pub const DEPOSIT_WAREHOUSE_ITEMS_PACKET: u8 = 0x11;
pub const SELL_ITEMS_PACKET: u8 = 0x12;
pub const BUY_ITEMS_PACKET: u8 = 0x13;
pub const USE_ITEM_PACKET: u8 = 0x14;
pub const REQUEST_LOAD_PLEDGE: u8 = 0x15;
pub const REQUEST_CHARACTER_LOGIN: u8 = 0x16;
pub const REQUEST_CHARACTER_LOGOUT: u8 = 0x17;
pub const REQUEST_QUEST_SET: u8 = 0x18;
pub const REQUEST_SET_AGIT_OWNER: u8 = 0x19;
pub const REQUEST_SET_CASTLE_OWNER: u8 = 0x1a;
pub const REQUEST_LOAD_ALL_CASTLE_DATA: u8 = 0x1b;
pub const REQUEST_LOAD_AGIT: u8 = 0x1c;
pub const REQUEST_WRITE_CASTLE_TAX: u8 = 0x1d;
pub const REQUEST_SET_SIEGE_TIME: u8 = 0x1e;
pub const REQUEST_MANIPULATE_ITEM: u8 = 0x1f;
pub const REQUEST_OUST_PLEDGE_MEMBER: u8 = 0x20;
pub const REQUEST_TRADE: u8 = 0x21;
pub const REQUEST_SET_PLEDGE_CREST: u8 = 0x22;
pub const REQUEST_START_PLEDGE_WAR: u8 = 0x23;
pub const REQUEST_STOP_PLEDGE_WAR: u8 = 0x24;
pub const REQUEST_SURRENDER_PLEDGE_WAR: u8 = 0x25;
pub const REQUEST_SET_USER_NICKNAME: u8 = 0x26;
pub const REQUEST_AQUIRE_SKILL: u8 = 0x27;
pub const REQUEST_DESTROY_ITEM: u8 = 0x28;
pub const REQUEST_ENCHANT_ITEM: u8 = 0x29;
pub const REQUEST_ENCHANT_ITEM_FAIL: u8 = 0x2a;
pub const REQUEST_SET_PRIVATE_BANK_LIMIT: u8 = 0x2b;
pub const REQUEST_CHECK_CACHED_PACKET: u8 = 0x2c;
pub const REQUEST_LOAD_SKILL: u8 = 0x2d;
pub const REQUEST_LOAD_FRIEND_LIST: u8 = 0x2e;
pub const REQUEST_ESTABLISH_FRIENDSHIP: u8 = 0x2f;
pub const REQUEST_BREAK_FRIENDSHIP: u8 = 0x30;
pub const REQUEST_CHANGE_ITEM_DATA: u8 = 0x31;
pub const SET_PUNISH_PACKET: u8 = 0x32;
pub const GET_PUNISH_PACKET: u8 = 0x33;
pub const CHANGE_POS_PACKET: u8 = 0x34;
pub const GET_LOGIN_ANNOUNCE_PACKET: u8 = 0x35;
pub const SET_LOGIN_ANNOUNCE_PACKET: u8 = 0x36;
pub const DEL_LOGIN_ANNOUNCE_PACKET: u8 = 0x37;
pub const SET_BUILDER_PACKET: u8 = 0x38;
pub const LOAD_SELECTED_CHARACTER: u8 = 0x39;
pub const REQUEST_DELETE_SKILL: u8 = 0x3a;
pub const REQUEST_RESTORE_CHARACTER: u8 = 0x3b;
pub const REQUEST_SET_PLEDGE_INFO: u8 = 0x3c;
pub const REQUEST_PLEDGE_EXTENDED_INFO: u8 = 0x3d;
pub const REQUEST_GET_PLEDGE_CREST: u8 = 0x3e;
pub const REQUEST_FINISH_PLEDGE_WAR: u8 = 0x3f;
pub const REQUEST_LOAD_PLEDGE_WAR: u8 = 0x40;
pub const REQUEST_CREATE_PLEDGE: u8 = 0x41;
pub const REQUEST_DELETE_PLEDGE_42: u8 = 0x42;
pub const REQUEST_RESERVE_DISMISS_PENALTY: u8 = 0x43;
pub const REQUEST_LOAD_DISMISS_RESERVED_PLEDGE: u8 = 0x44;
pub const REQUEST_CHECK_PREVIOUS_WAR_HISTORY: u8 = 0x45;
pub const REQUEST_PETI_GET_CHAR_LIST: u8 = 0x46;
pub const REQUEST_PETI_SAVE_MSG: u8 = 0x47;
pub const REQUEST_SET_USER_PLEDGE_INFO: u8 = 0x48;
pub const REQUEST_LOG_CHAR_INFO: u8 = 0x49;
pub const REQUEST_CHALLENGE_REJECTED: u8 = 0x4a;
pub const REQUEST_RESET_USER_NICKNAME: u8 = 0x4b;
pub const REQUEST_MANAGE_BATTLE_CAMP: u8 = 0x4c;
pub const REQUEST_LOAD_BATTLE_CAMP: u8 = 0x4d;
pub const REQUEST_PREPARE_CASTLE_WAR: u8 = 0x4e;
pub const REQUEST_VIEW_SIEGE_LIST: u8 = 0x4f;
pub const REQUEST_APPROVE_BATTLE: u8 = 0x50;
pub const REQUEST_CONFIRM_CASTLE_DEFENCE: u8 = 0x51;
pub const REQUEST_QUERY_CASTLE_SIEGE_FOR_REGISTER: u8 = 0x52;
pub const REQUEST_QUERY_CASTLE_SIEGE_FOR_UNREGISTER: u8 = 0x53;
pub const REQUEST_QUERY_CASTLE_SIEGE_FOR_INFO: u8 = 0x54;
pub const REQUEST_QUERY_CASTLE_SIEGE_FOR_DISMISS: u8 = 0x55;
pub const REQUEST_DEL_PLEDGE_CREST: u8 = 0x56;
pub const REQUEST_MOD_PLEDGE_NAME: u8 = 0x57;
pub const RESET_CASTLE_SIEGE_PLEDGE: u8 = 0x58;
pub const REQUEST_PARTY_TEL_BOOK_MARK_PACKET: u8 = 0x59;
pub const REQUEST_BUILDER_ACCOUNT_LIST: u8 = 0x5a;
pub const REQUEST_LOAD_DOOR: u8 = 0x5b;
pub const REQUEST_SAVE_CASTLE_STATUS: u8 = 0x5c;
pub const REQUEST_SAVE_DOOR_STATUS: u8 = 0x5d;
pub const REQUEST_B_B_S_GET_BOARD_LIST: u8 = 0x5e;
pub const REQUEST_B_B_S_WRITE_ARTICLE: u8 = 0x5f;
pub const REQUEST_B_B_S_READ_ARTICLE: u8 = 0x60;
pub const REQUEST_B_B_S_GET_ARTICLE_LIST: u8 = 0x61;
pub const REQUEST_B_B_S_READ_ARTICLE_THREAD: u8 = 0x62;
pub const REQUEST_B_B_S_GET_COMMENT: u8 = 0x63;
pub const REQUEST_B_B_S_REPLY_FORM: u8 = 0x64;
pub const REQUEST_B_B_S_WRITE_COMMENT: u8 = 0x65;
pub const REQUEST_B_B_S_WRITE_FORM: u8 = 0x66;
pub const REQUEST_B_B_S_SEARCH: u8 = 0x67;
pub const REQUEST_B_B_S_MODIFY_FORM: u8 = 0x68;
pub const REQUEST_B_B_S_MODIFY: u8 = 0x69;
pub const REQUEST_B_B_S_DELETE: u8 = 0x6a;
pub const REQUEST_LOAD_WAREHOUSE_ITEM_LIST: u8 = 0x6b;
pub const REQUEST_CRYSTALLIZE_ITEM: u8 = 0x6c;
pub const REQUEST_SAVE_CASTLE_INCOME: u8 = 0x6d;
pub const REQUEST_INSTALL_AGIT_DECO: u8 = 0x6e;
pub const REQUEST_SAVE_PLEDGE_CONTRIBUTION: u8 = 0x6f;
pub const REQUEST_GET_CONTRIBUTION_RELATED_PLEDGE: u8 = 0x70;
pub const REQUEST_SET_AGIT_INFO: u8 = 0x71;
pub const REQUEST_PRIVATE_STORE_COMMIT: u8 = 0x72;
pub const REQUEST_SAVE_DIE_DROP_EXP: u8 = 0x73;
pub const REQUEST_B_B_S_GET_FAVORITE: u8 = 0x74;
pub const REQUEST_B_B_S_ADD_FAVORITE: u8 = 0x75;
pub const REQUEST_B_B_S_DEL_FAVORITE: u8 = 0x76;
pub const REQUEST_RESET_CONTRIBUTION: u8 = 0x77;
pub const REQUEST_B_B_S_GET_ANNOUNCE: u8 = 0x78;
pub const REQUEST_SAVE_OBJECT_HP: u8 = 0x79;
pub const REQUEST_SAVE_CASTLE_SIEGE_ELAPSED_TIME: u8 = 0x7a;
pub const REQUEST_SAVE_SKILL_USE: u8 = 0x7b;
pub const REQUEST_LOAD_PLEDGE_7C: u8 = 0x7c;
pub const REQUEST_PING: u8 = 0x7d;
pub const REQUEST_PING_7E: u8 = 0x7e;
pub const REQUEST_PING_7F: u8 = 0x7f;
pub const REQUEST_SAVE_ABNORMAL_STATUS: u8 = 0x80;
pub const REQUEST_LOAD_ABNORMAL_STATUS: u8 = 0x81;
pub const REQUEST_CREATE_ALLIANCE_BY_NPC: u8 = 0x82;
pub const REQUEST_JOIN_ALLIANCE: u8 = 0x83;
pub const REQUEST_DISMISS_ALLIANCE: u8 = 0x84;
pub const REQUEST_OUST_ALLIANCE_MEMBER_PLEDGE: u8 = 0x85;
pub const REQUEST_WITHDRAW_ALLIANCE: u8 = 0x86;
pub const REQUEST_CREATE_PET: u8 = 0x87;
pub const REQUEST_DELETE_PET: u8 = 0x88;
pub const REQUEST_EVOLVE_PET: u8 = 0x89;
pub const REQUEST_WITHDRAW_PET: u8 = 0x8a;
pub const REQUEST_LOAD_PET_ITEMS: u8 = 0x8b;
pub const REQUEST_DEPOSIT_PET: u8 = 0x8c;
pub const REQUEST_SAVE_PET: u8 = 0x8d;
pub const REQUEST_CHANGE_PET_NAME: u8 = 0x8e;
pub const REQUEST_DISMISS_PET: u8 = 0x8f;
pub const REQUEST_PET_GET_ITEM: u8 = 0x90;
pub const REQUEST_PET_DROP_ITEM: u8 = 0x91;
pub const REQUEST_GIVE_ITEM_TO_PET: u8 = 0x92;
pub const REQUEST_GET_ITEM_FROM_PET: u8 = 0x93;
pub const REQUEST_PET_USE_ITEM: u8 = 0x94;
pub const REQUEST_SET_ALLIANCE_CREST: u8 = 0x95;
pub const REQUEST_GET_ALLIANCE_CREST: u8 = 0x96;
pub const REQUEST_DEL_ALLIANCE_CREST: u8 = 0x97;
pub const REQUEST_LOAD_ALL_ALLIANCE: u8 = 0x98;
pub const REQUEST_SET_ALLIANCE_INFO: u8 = 0x99;
pub const REQUEST_GET_DB_RELATED_COUNTS: u8 = 0x9a;
pub const REQUEST_LOAD_ALL_PLEDGE_WAR: u8 = 0x9b;
pub const REQUEST_INCREASE_USER_P_K_COUNT: u8 = 0x9c;
pub const REQUEST_INCREASE_USER_DUEL_COUNT: u8 = 0x9d;
pub const REQUEST_RECIPE_MAKE_ITEM: u8 = 0x9e;
pub const REQUEST_PICK_ITEM: u8 = 0x9f;
pub const REQUEST_PACKAGE_LOAD_TARGET_LIST: u8 = 0xa0;
pub const REQUEST_PACKAGE_SEND_TO_TARGET: u8 = 0xa1;
pub const REQUEST_ADD_BLOCK_LIST: u8 = 0xa2;
pub const REQUEST_DELETE_BLOCK_LIST: u8 = 0xa3;
pub const REQUEST_LOAD_WAREHOUSE_ITEMS_EX: u8 = 0xa4;
pub const REQUEST_WITHDRAW_WAREHOUSE_ITEMS_EX: u8 = 0xa5;
pub const REQUEST_DEPOSIT_WAREHOUSE_ITEMS_EX: u8 = 0xa6;
pub const REQUEST_SET_NEXT_CASTLE_SIEGE: u8 = 0xa7;
pub const REQUEST_CREATE_AGIT_AUCTION: u8 = 0xa8;
pub const REQUEST_CREATE_AGIT_BID: u8 = 0xa9;
pub const REQUEST_SET_AGIT_AUCTION: u8 = 0xaa;
pub const REQUEST_LOAD_CASTLE_GUARD: u8 = 0xab;
pub const REQUEST_LOAD_AGIT_BID: u8 = 0xac;
pub const REQUEST_LOAD_CONTROL_TOWER: u8 = 0xad;
pub const REQUEST_SAVE_CONTROL_TOWER: u8 = 0xae;
pub const REQUEST_SAVE_MERCENARY: u8 = 0xaf;
pub const REQUEST_LOAD_MERCENARY: u8 = 0xb0;
pub const REQUEST_DELETE_MERCENARY: u8 = 0xb1;
pub const REQUEST_UPDATE_MERCENARY: u8 = 0xb2;
pub const REQUEST_AGIT_PLEDGE_ADENA: u8 = 0xb3;
pub const REQUEST_CANCEL_AGIT_AUCTION: u8 = 0xb4;
pub const REQUEST_AGIT_COST: u8 = 0xb5;
pub const REQUEST_SHOW_INTERVAL_ANNOUNCE: u8 = 0xb6;
pub const REQUEST_SET_INTERVAL_ANNOUNCE: u8 = 0xb7;
pub const REQUEST_DEL_INTERVAL_ANNOUNCE: u8 = 0xb8;
pub const REQUEST_DELETE_CASTLE_GUARD: u8 = 0xb9;
pub const REQUEST_AGIT_AUTO_SELL: u8 = 0xba;
pub const REQUEST_AGIT_BID_CANCEL: u8 = 0xbb;
pub const REQUEST_LOAD_INTERVAL_ANNOUNCE: u8 = 0xbc;
pub const REQUEST_SURRENDER_PERSONALLY: u8 = 0xbd;
pub const REQUEST_END_SIEGE: u8 = 0xbe;
pub const REQUEST_PETI_SAVE_MSG_FORCE: u8 = 0xbf;
pub const REQUEST_ADMIN_TOOL: u8 = 0xc0;
pub const REQUEST_LOAD_LAST_RESIDENCE_TAX_UPDATE: u8 = 0xc1;
pub const REQUEST_SET_LAST_RESIDENCE_TAX_UPDATE: u8 = 0xc2;
pub const REQUEST_MNG_COMMENT_: u8 = 0xc3;
pub const REQUEST_LOAD_PLAY_TIME: u8 = 0xc4;
pub const REQUEST_BOOK_MARK: u8 = 0xc5;
pub const REQUEST_SAVE_PLEDGE_POWER: u8 = 0xc6;
pub const REQUEST_LOAD_TEAM_BATTLE_AGIT: u8 = 0xc7;
pub const REQUEST_NEW_TEAM_BATTLE_AGIT_PLEDGE: u8 = 0xc8;
pub const REQUEST_NEW_TEAM_BATTLE_AGIT_MEMBER: u8 = 0xc9;
pub const REQUEST_TEAM_BATTLE_AGIT_STATUS: u8 = 0xca;
pub const REQUEST_CHANGE_TIME_LIMIT: u8 = 0xcb;
pub const REQUEST_SAVE_USED_TIME: u8 = 0xcc;
pub const REQUEST_UNREGISTER_TEAM_BATTLE_AGIT_PLEDGE: u8 = 0xcd;
pub const REQUEST_UNREGISTER_TEAM_BATTLE_AGIT_MEMBER: u8 = 0xce;
pub const REQUEST_MONRACE: u8 = 0xcf;
pub const REQUEST_LOAD_SIEGE_AGIT: u8 = 0xd0;
pub const REQUEST_REGISTER_SIEGE_AGIT_PLEDGE: u8 = 0xd1;
pub const REQUEST_UNREGISTER_SIEGE_AGIT_PLEDGE: u8 = 0xd2;
pub const REQUST_SET_TEAM_BATTLE_STATUS: u8 = 0xd3;
pub const REQUEST_SET_TEAM_BATTLE_WINNER: u8 = 0xd4;
pub const REQUEST_USE_RECIPE_ITEM: u8 = 0xd5;
pub const REQUEST_SAVE_RECIPE_BOOK_INFO: u8 = 0xd6;
pub const REQUEST_DELETE_RECIPE_BOOK_INFO: u8 = 0xd7;
pub const REQUEST_LOAD_RECIPE_BOOK_INFO: u8 = 0xd8;
pub const REQUEST_RECIPE_SHOP_MAKE_ITEM: u8 = 0xd9;
pub const REQUEST_UPDATE_SOCIALITY: u8 = 0xda;
pub const REQUEST_SET_TEAM_BATTLE_NPC_TYPE: u8 = 0xdb;
pub const REQUEST_RESET_SIEGE_AGIT_PLEDGE: u8 = 0xdc;
pub const REQUEST_RESET_TEAM_BATTLE_AGIT_PLEDGE: u8 = 0xdd;
pub const REQUEST_EQUIP_HENNA: u8 = 0xde;
pub const REQUEST_UNEQUIP_HENNA: u8 = 0xdf;
pub const REQUEST_MANAGE_MACRO: u8 = 0xe0;
pub const REQUEST_MANAGE_MEMO: u8 = 0xe1;
pub const REQUEST_MAN_PLEDGE_B_B_S: u8 = 0xe2;
pub const REQUEST_MANOR_BUY_SEED: u8 = 0xe3;
pub const REQUEST_MANOR_SELL_CROP: u8 = 0xe4;
pub const REQUEST_MANOR_MOVE_CROP: u8 = 0xe5;
pub const REQUEST_SAVE_MANOR_NEXT_SEED: u8 = 0xe6;
pub const REQUEST_SAVE_MANOR_NOW_SEED: u8 = 0xe7;
pub const REQUEST_SAVE_MANOR_INFO: u8 = 0xe8;
pub const REQUEST_LOAD_ALL_MANOR: u8 = 0xe9;
pub const REQUEST_LOAD_EVENT_POINT: u8 = 0xea;
pub const REQUEST_SAVE_EVENT_POINT: u8 = 0xeb;
pub const REQUEST_B_B_S_CLAN_ACTION: u8 = 0xec;
pub const REQUEST_MOD_ALLIANCE_NAME: u8 = 0xed;
pub const REQUEST_MAN_LOGIN_MSG: u8 = 0xee;
pub const REQUEST_CREATE_SUB_JOB: u8 = 0xef;
pub const REQUEST_DELETE_SUB_JOB: u8 = 0xf0;
pub const REQUEST_CHANGE_SUB_JOB: u8 = 0xf1;
pub const REQUEST_LOAD_SUB_JOB: u8 = 0xf2;
pub const EVENT_AMOUNT_PACKET: u8 = 0xf3;
pub const REQUEST_SAVE_CHARACTER_FOR_SUB_JOB: u8 = 0xf4;
pub const REQUEST_RELOAD_SKILL: u8 = 0xf5;
pub const REQUEST_SAVE_ACQUIRED_SKILLS: u8 = 0xf6;
pub const REQUEST_EX_PACKET: u8 = 0xf7;
pub const REQUEST_DX_PACKET: u8 = 0xf8;
pub const REQUEST_QUERY_PACKET: u8 = 0xf9;
pub const REQUEST_SAVE_PUNISHMENT_HISTORY: u8 = 0xfa;

pub fn entry(opcode: u8) -> Option<&'static Entry> {
    TABLE.iter().find(|e| e.opcode == opcode)
}

pub fn name_of(opcode: u8) -> &'static str {
    entry(opcode).map(|e| e.name).unwrap_or("desconhecido")
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn the_table_holds_every_opcode_the_binary_registers() {
        assert_eq!(TABLE.len(), 251);
        for (i, e) in TABLE.iter().enumerate() {
            assert!(!e.name.is_empty(), "opcode {:#04x} sem nome", e.opcode);
            assert!(e.address > 0x400000);
            if i > 0 {
                assert!(e.opcode > TABLE[i - 1].opcode, "fora de ordem");
            }
        }
    }

    #[test]
    fn lookup_answers_for_a_known_opcode_and_refuses_the_rest() {
        assert_eq!(name_of(LOAD_CHARACTER_PACKET), "LoadCharacterPacket");
        assert_eq!(entry(0xff), None);
        assert_eq!(name_of(0xff), "desconhecido");
    }
}
