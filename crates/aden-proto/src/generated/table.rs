#![allow(dead_code)]

pub struct Entry {
    pub opcode: u8,
    pub name: &'static str,
    pub format: &'static str,
}

pub const SERVER_TO_CLIENT: [Entry; 201] = [
    Entry {
        opcode: 0x01,
        name: "MoveToLocationPacket",
        format: "ddddddd",
    },
    Entry {
        opcode: 0x02,
        name: "NpcSayPacket",
        format: "dddS",
    },
    Entry {
        opcode: 0x03,
        name: "CharInfoPacket",
        format: "dddddSddddddddddddddddddddddddddddffffdddSdddddccccccch",
    },
    Entry {
        opcode: 0x04,
        name: "UserInfoPacket",
        format: "h",
    },
    Entry {
        opcode: 0x05,
        name: "AttackPacket",
        format: "dddcdddh",
    },
    Entry {
        opcode: 0x06,
        name: "DiePacket",
        format: "ddddddd",
    },
    Entry {
        opcode: 0x07,
        name: "RevivePacket",
        format: "d",
    },
    Entry {
        opcode: 0x0b,
        name: "SpawnItemPacket",
        format: "dddddddd",
    },
    Entry {
        opcode: 0x0c,
        name: "DropItemPacket",
        format: "ddddddddd",
    },
    Entry {
        opcode: 0x0d,
        name: "GetItemPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0x0e,
        name: "StatusUpdatePacket",
        format: "dd",
    },
    Entry {
        opcode: 0x0f,
        name: "NpcHtmlMessagePacket",
        format: "dSd",
    },
    Entry {
        opcode: 0x10,
        name: "SellListPacket",
        format: "ddh",
    },
    Entry {
        opcode: 0x11,
        name: "BuyListPacket",
        format: "ddh",
    },
    Entry {
        opcode: 0x12,
        name: "DeleteObjectPacket",
        format: "dd",
    },
    Entry {
        opcode: 0x15,
        name: "CharacterSelectedPacket",
        format: "SdSddddddddddffddddddddddddddddddddddddddddddddddddddddddddd",
    },
    Entry {
        opcode: 0x16,
        name: "NpcInfoPacket",
        format: "ddddddddddddddddddffffdddcccccSSddd",
    },
    Entry {
        opcode: 0x17,
        name: "NewCharacterSuccessPacket",
        format: "dddddddddddddddddddd",
    },
    Entry {
        opcode: 0x1a,
        name: "CharacterCreateFailPacket",
        format: "d",
    },
    Entry {
        opcode: 0x1b,
        name: "ItemListPacket",
        format: "hh",
    },
    Entry {
        opcode: 0x1e,
        name: "TradeStartPacket",
        format: "d",
    },
    Entry {
        opcode: 0x20,
        name: "TradeOwnAddPacket",
        format: "h",
    },
    Entry {
        opcode: 0x21,
        name: "TradeOtherAddPacket",
        format: "h",
    },
    Entry {
        opcode: 0x22,
        name: "TradeDonePacket",
        format: "d",
    },
    Entry {
        opcode: 0x24,
        name: "CharacterDeleteFailPacket",
        format: "d",
    },
    Entry {
        opcode: 0x27,
        name: "InventoryUpdatePacket",
        format: "h",
    },
    Entry {
        opcode: 0x28,
        name: "TeleportToLocationPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0x29,
        name: "TargetSelectedPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0x2a,
        name: "TargetUnselectedPacket",
        format: "dddd",
    },
    Entry {
        opcode: 0x2b,
        name: "AutoAttackStartPacket",
        format: "d",
    },
    Entry {
        opcode: 0x2c,
        name: "AutoAttackStopPacket",
        format: "d",
    },
    Entry {
        opcode: 0x2d,
        name: "SocialActionPacket",
        format: "dd",
    },
    Entry {
        opcode: 0x2e,
        name: "ChangeMoveTypePacket",
        format: "ddd",
    },
    Entry {
        opcode: 0x2f,
        name: "ChangeWaitTypePacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0x30,
        name: "ManagePledgePowerPacket",
        format: "dd",
    },
    Entry {
        opcode: 0x31,
        name: "CreatePledgePacket",
        format: "d",
    },
    Entry {
        opcode: 0x32,
        name: "AskJoinPledgePacket",
        format: "dS",
    },
    Entry {
        opcode: 0x33,
        name: "JoinPledgePacket",
        format: "d",
    },
    Entry {
        opcode: 0x34,
        name: "WithdrawalPledgePacket",
        format: "d",
    },
    Entry {
        opcode: 0x35,
        name: "OustPledgeMemberPacket",
        format: "d",
    },
    Entry {
        opcode: 0x37,
        name: "DismissPledgePacket",
        format: "d",
    },
    Entry {
        opcode: 0x39,
        name: "AskJoinPartyPacket",
        format: "Sd",
    },
    Entry {
        opcode: 0x3a,
        name: "JoinPartyPacket",
        format: "d",
    },
    Entry {
        opcode: 0x3b,
        name: "WithdrawalPartyPacket",
        format: "d",
    },
    Entry {
        opcode: 0x3c,
        name: "OustPartyMemberPacket",
        format: "d",
    },
    Entry {
        opcode: 0x3e,
        name: "DismissPartyPacket",
        format: "d",
    },
    Entry {
        opcode: 0x40,
        name: "MagicAndSkillList",
        format: "ddd",
    },
    Entry {
        opcode: 0x41,
        name: "WareHouseDepositListPacket",
        format: "hdh",
    },
    Entry {
        opcode: 0x42,
        name: "WareHouseWithdrawListPacket",
        format: "hdh",
    },
    Entry {
        opcode: 0x43,
        name: "WareHouseDonePacket",
        format: "d",
    },
    Entry {
        opcode: 0x44,
        name: "ShortCutRegisterPacket",
        format: "dd",
    },
    Entry {
        opcode: 0x45,
        name: "ShortCutInitPacket",
        format: "d",
    },
    Entry {
        opcode: 0x46,
        name: "ShortCutDeletePacket",
        format: "d",
    },
    Entry {
        opcode: 0x47,
        name: "StopMovePacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0x48,
        name: "MagicSkillUse",
        format: "dddddddddh",
    },
    Entry {
        opcode: 0x49,
        name: "MagicSkillCanceled",
        format: "d",
    },
    Entry {
        opcode: 0x4a,
        name: "SayPacket2",
        format: "dd",
    },
    Entry {
        opcode: 0x4b,
        name: "EquipUpdatePacket",
        format: "ddd",
    },
    Entry {
        opcode: 0x4c,
        name: "DoorInfoPacket",
        format: "dd",
    },
    Entry {
        opcode: 0x4d,
        name: "DoorStatusUpdatePacket",
        format: "ddddddd",
    },
    Entry {
        opcode: 0x4e,
        name: "PartySmallWindowAllPacket",
        format: "ddd",
    },
    Entry {
        opcode: 0x4f,
        name: "PartySmallWindowAddPacket",
        format: "dddSdddddddddd",
    },
    Entry {
        opcode: 0x51,
        name: "PartySmallWindowDeletePacket",
        format: "dS",
    },
    Entry {
        opcode: 0x52,
        name: "PartySmallWindowUpdatePacket",
        format: "dSdddddddd",
    },
    Entry {
        opcode: 0x53,
        name: "PledgeShowMemberListAllPacket",
        format: "dSS",
    },
    Entry {
        opcode: 0x54,
        name: "PledgeShowMemberListUpdatePacket",
        format: "Sddddd",
    },
    Entry {
        opcode: 0x55,
        name: "PledgeShowMemberListAddPacket",
        format: "Sddddd",
    },
    Entry {
        opcode: 0x56,
        name: "PledgeShowMemberListDeletePacket",
        format: "S",
    },
    Entry {
        opcode: 0x58,
        name: "SkillListPacket",
        format: "d",
    },
    Entry {
        opcode: 0x59,
        name: "VehicleInfoPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0x5a,
        name: "VehicleDeparturePacket",
        format: "dddddd",
    },
    Entry {
        opcode: 0x5b,
        name: "VehicleCheckLocationPacket",
        format: "dddd",
    },
    Entry {
        opcode: 0x5c,
        name: "GetOnVehiclePacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0x5d,
        name: "GetOffVehiclePacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0x5e,
        name: "TradeRequestPacket",
        format: "d",
    },
    Entry {
        opcode: 0x5f,
        name: "RestartResponsePacket",
        format: "dS",
    },
    Entry {
        opcode: 0x60,
        name: "MoveToPawnPacket",
        format: "dddddd",
    },
    Entry {
        opcode: 0x61,
        name: "ValidateLocationPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0x62,
        name: "StartRotatingPacket",
        format: "dddd",
    },
    Entry {
        opcode: 0x63,
        name: "FinishRotatingPacket",
        format: "ddd",
    },
    Entry {
        opcode: 0x64,
        name: "SystemMessagePacket",
        format: "d",
    },
    Entry {
        opcode: 0x6c,
        name: "PledgeCrestPacket",
        format: "dd",
    },
    Entry {
        opcode: 0x6d,
        name: "SetupGaugePacket",
        format: "ddd",
    },
    Entry {
        opcode: 0x6e,
        name: "ShowBoardPacket",
        format: "c",
    },
    Entry {
        opcode: 0x6f,
        name: "ChooseInventoryItemPacket",
        format: "d",
    },
    Entry {
        opcode: 0x71,
        name: "MoveToLocationInVehiclePacket",
        format: "dddddddd",
    },
    Entry {
        opcode: 0x72,
        name: "StopMoveInVehiclePacket",
        format: "dddddd",
    },
    Entry {
        opcode: 0x73,
        name: "ValidateLocationInVehiclePacket",
        format: "dddddd",
    },
    Entry {
        opcode: 0x74,
        name: "TradeUpdatePacket",
        format: "h",
    },
    Entry {
        opcode: 0x76,
        name: "MagicSkillLaunchedPacket",
        format: "dddd",
    },
    Entry {
        opcode: 0x77,
        name: "FriendAddRequestResult",
        format: "d",
    },
    Entry {
        opcode: 0x7d,
        name: "FriendAddRequest",
        format: "S",
    },
    Entry {
        opcode: 0x7f,
        name: "AbnormalStatusUpdatePacket",
        format: "h",
    },
    Entry {
        opcode: 0x80,
        name: "QuestListPacket",
        format: "h",
    },
    Entry {
        opcode: 0x81,
        name: "EnchantResultPacket",
        format: "d",
    },
    Entry {
        opcode: 0x83,
        name: "PledgeInfoPacket",
        format: "dSS",
    },
    Entry {
        opcode: 0x84,
        name: "PledgeExtendedInfoPacket",
        format: "SddSddddddddSd",
    },
    Entry {
        opcode: 0x86,
        name: "RidePacket",
        format: "dddd",
    },
    Entry {
        opcode: 0x88,
        name: "PledgeShowInfoUpdatePacket",
        format: "ddddddddddSdd",
    },
    Entry {
        opcode: 0x89,
        name: "ClientActionPacket",
        format: "d",
    },
    Entry {
        opcode: 0x8a,
        name: "AcquireSkillListPacket",
        format: "dd",
    },
    Entry {
        opcode: 0x8b,
        name: "AcquireSkillInfoPacket",
        format: "dddd",
    },
    Entry {
        opcode: 0x8c,
        name: "ServerObjectInfoPacket",
        format: "ddSdddddffffdddd",
    },
    Entry {
        opcode: 0x8d,
        name: "GMHidePacket",
        format: "d",
    },
    Entry {
        opcode: 0x90,
        name: "GMViewPledgeInfoPacket",
        format: "SdSS",
    },
    Entry {
        opcode: 0x91,
        name: "GMViewSkillInfoPacket",
        format: "Sd",
    },
    Entry {
        opcode: 0x92,
        name: "GMViewMagicInfoPacket",
        format: "Sd",
    },
    Entry {
        opcode: 0x93,
        name: "GMViewQuestInfoPacket",
        format: "Sh",
    },
    Entry {
        opcode: 0x94,
        name: "GMViewItemListPacket",
        format: "Sdhh",
    },
    Entry {
        opcode: 0x95,
        name: "GMViewWarehouseWithdrawListPacket",
        format: "Sdh",
    },
    Entry {
        opcode: 0x96,
        name: "ListPartyWatingPacket",
        format: "dd",
    },
    Entry {
        opcode: 0x97,
        name: "PartyRoomInfoPacket",
        format: "ddddddS",
    },
    Entry {
        opcode: 0x98,
        name: "PlaySoundPacket",
        format: "dSdddddd",
    },
    Entry {
        opcode: 0x99,
        name: "StaticObjectPacket",
        format: "dd",
    },
    Entry {
        opcode: 0x9a,
        name: "PrivateStoreManageList",
        format: "dddd",
    },
    Entry {
        opcode: 0x9b,
        name: "PrivateStoreList",
        format: "dddd",
    },
    Entry {
        opcode: 0x9c,
        name: "PrivateStoreMsg",
        format: "dS",
    },
    Entry {
        opcode: 0x9d,
        name: "ShowMinimapPacket",
        format: "dc",
    },
    Entry {
        opcode: 0xa0,
        name: "TutorialShowHtmlPacket",
        format: "S",
    },
    Entry {
        opcode: 0xa1,
        name: "TutorialShowQuestionMarkPacket",
        format: "d",
    },
    Entry {
        opcode: 0xa2,
        name: "TutorialEnableClientEventPacket",
        format: "d",
    },
    Entry {
        opcode: 0xa4,
        name: "ShowRadarPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0xa5,
        name: "DeleteRadarPacket",
        format: "ddd",
    },
    Entry {
        opcode: 0xa6,
        name: "MyTargetSelectedPacket",
        format: "dh",
    },
    Entry {
        opcode: 0xa7,
        name: "PartyMemberPositionPacket",
        format: "d",
    },
    Entry {
        opcode: 0xa8,
        name: "AskJoinAlliancePacket",
        format: "dSSS",
    },
    Entry {
        opcode: 0xa9,
        name: "JoinAlliancePacket",
        format: "d",
    },
    Entry {
        opcode: 0xaa,
        name: "WithdrawAlliancePacket",
        format: "d",
    },
    Entry {
        opcode: 0xab,
        name: "OustAllianceMemberPledgePacket",
        format: "d",
    },
    Entry {
        opcode: 0xac,
        name: "DismissAlliancePacket",
        format: "d",
    },
    Entry {
        opcode: 0xae,
        name: "AllianceCrestPacket",
        format: "dd",
    },
    Entry {
        opcode: 0xb0,
        name: "PetStatusShowPacket",
        format: "d",
    },
    Entry {
        opcode: 0xb2,
        name: "PetItemListPacket",
        format: "h",
    },
    Entry {
        opcode: 0xb3,
        name: "PetInventoryUpdatePacket",
        format: "h",
    },
    Entry {
        opcode: 0xb5,
        name: "PetStatusUpdatePacket",
        format: "dddddSdddddddddd",
    },
    Entry {
        opcode: 0xb6,
        name: "PetDeletePacket",
        format: "dd",
    },
    Entry {
        opcode: 0xb7,
        name: "PrivateStoreBuyManageList",
        format: "ddd",
    },
    Entry {
        opcode: 0xb8,
        name: "PrivateStoreBuyList",
        format: "ddd",
    },
    Entry {
        opcode: 0xb9,
        name: "PrivateStoreBuyMsg",
        format: "dS",
    },
    Entry {
        opcode: 0xba,
        name: "VehicleStartPacket",
        format: "dd",
    },
    Entry {
        opcode: 0xbb,
        name: "RequestTimeCheckPacket",
        format: "d",
    },
    Entry {
        opcode: 0xbc,
        name: "StartAllianceWarPacket",
        format: "SS",
    },
    Entry {
        opcode: 0xbe,
        name: "StopAllianceWarPacket",
        format: "SS",
    },
    Entry {
        opcode: 0xc1,
        name: "SkillCoolTimePacket",
        format: "d",
    },
    Entry {
        opcode: 0xc2,
        name: "PackageToListPacket",
        format: "d",
    },
    Entry {
        opcode: 0xc3,
        name: "PackageSendableListPacket",
        format: "ddd",
    },
    Entry {
        opcode: 0xc4,
        name: "EarthQuakePacket",
        format: "dddddd",
    },
    Entry {
        opcode: 0xc5,
        name: "FlyToLoactionPacket",
        format: "ddddddd",
    },
    Entry {
        opcode: 0xc7,
        name: "SpecialCameraPacket",
        format: "dddddddddd",
    },
    Entry {
        opcode: 0xc9,
        name: "CastleSiegeInfoPacket",
        format: "dddSSdSdd",
    },
    Entry {
        opcode: 0xca,
        name: "CastleSiegeAttackerListPacket",
        format: "dddddd",
    },
    Entry {
        opcode: 0xcb,
        name: "CastleSiegeDefenderListPacket",
        format: "dddddd",
    },
    Entry {
        opcode: 0xcc,
        name: "NickNameChangedPacket",
        format: "dS",
    },
    Entry {
        opcode: 0xcd,
        name: "PledgeStatusChangedPacket",
        format: "dddddd",
    },
    Entry {
        opcode: 0xce,
        name: "RelationChangedPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0xcf,
        name: "EventTriggerPacket",
        format: "dc",
    },
    Entry {
        opcode: 0xd0,
        name: "MultiSellListPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0xd1,
        name: "SetSummonRemainTimePacket",
        format: "dd",
    },
    Entry {
        opcode: 0xd2,
        name: "SkillRemainSecPacket",
        format: "ddddddd",
    },
    Entry {
        opcode: 0xd3,
        name: "NetPingPacket",
        format: "d",
    },
    Entry {
        opcode: 0xd4,
        name: "DicePacket",
        format: "dddddd",
    },
    Entry {
        opcode: 0xd5,
        name: "SnoopPacket",
        format: "dSddSS",
    },
    Entry {
        opcode: 0xd6,
        name: "RecipeBookItemListPacket",
        format: "ddd",
    },
    Entry {
        opcode: 0xd7,
        name: "RecipeItemMakeInfoPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0xd8,
        name: "RecipeShopManageListPacket",
        format: "dddd",
    },
    Entry {
        opcode: 0xd9,
        name: "RecipeShopSellListPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0xda,
        name: "RecipeShopItemInfoPacket",
        format: "dddddd",
    },
    Entry {
        opcode: 0xdb,
        name: "RecipeShopMsgPacket",
        format: "dS",
    },
    Entry {
        opcode: 0xdc,
        name: "ShowCalcPacket",
        format: "d",
    },
    Entry {
        opcode: 0xdd,
        name: "MonRaceInfoPacket",
        format: "dd",
    },
    Entry {
        opcode: 0xde,
        name: "ShowTownMapPacket",
        format: "Sdd",
    },
    Entry {
        opcode: 0xdf,
        name: "ObserverStartPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0xe0,
        name: "ObserverEndPacket",
        format: "ddd",
    },
    Entry {
        opcode: 0xe1,
        name: "ChairSitPacket",
        format: "dd",
    },
    Entry {
        opcode: 0xe2,
        name: "HennaEquipListPacket",
        format: "ddd",
    },
    Entry {
        opcode: 0xe3,
        name: "HennaItemInfoPacket",
        format: "dddddddcdcdcdcdcdc",
    },
    Entry {
        opcode: 0xe4,
        name: "HennaInfoPacket",
        format: "dd",
    },
    Entry {
        opcode: 0xe5,
        name: "HennaUnequipListPacket",
        format: "ddd",
    },
    Entry {
        opcode: 0xe6,
        name: "HennaUnequipInfoPacket",
        format: "dddddddcdcdcdcdcdc",
    },
    Entry {
        opcode: 0xe7,
        name: "MacroListPacket",
        format: "dSSScc",
    },
    Entry {
        opcode: 0xe8,
        name: "BuyListSeedPacket",
        format: "ddh",
    },
    Entry {
        opcode: 0xe9,
        name: "SellListProcurePacket",
        format: "ddh",
    },
    Entry {
        opcode: 0xea,
        name: "GMHennaInfoPacket",
        format: "dd",
    },
    Entry {
        opcode: 0xeb,
        name: "RadarControlPacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0xec,
        name: "ClientSetTimePacket",
        format: "dd",
    },
    Entry {
        opcode: 0xed,
        name: "ConfirmDlgPacket",
        format: "d",
    },
    Entry {
        opcode: 0xee,
        name: "PartySpelledPacket",
        format: "ddd",
    },
    Entry {
        opcode: 0xef,
        name: "ShopPreviewListPacket",
        format: "dddh",
    },
    Entry {
        opcode: 0xf0,
        name: "ShopPreviewInfoPacket",
        format: "dddddddddddddddd",
    },
    Entry {
        opcode: 0xf1,
        name: "CameraModePacket",
        format: "d",
    },
    Entry {
        opcode: 0xf2,
        name: "ShowXMasSealPacket",
        format: "d",
    },
    Entry {
        opcode: 0xf3,
        name: "EtcStatusUpdatePacket",
        format: "ddddd",
    },
    Entry {
        opcode: 0xf4,
        name: "ShortBuffStatusUpdatePacket",
        format: "ddd",
    },
    Entry {
        opcode: 0xf5,
        name: "SSQStatusPacket",
        format: "c",
    },
    Entry {
        opcode: 0xf7,
        name: "AgitDecoInfoPacket",
        format: "d",
    },
    Entry {
        opcode: 0xf8,
        name: "SSQInfoPacket",
        format: "cc",
    },
    Entry {
        opcode: 0xf9,
        name: "GameGuardQueryPacket",
        format: "dddd",
    },
    Entry {
        opcode: 0xfa,
        name: "L2FriendListPacket",
        format: "d",
    },
    Entry {
        opcode: 0xfb,
        name: "L2FriendPacket",
        format: "ddSdd",
    },
    Entry {
        opcode: 0xfc,
        name: "L2FriendStatusPacket",
        format: "dSd",
    },
    Entry {
        opcode: 0xfd,
        name: "L2FriendSayPacket",
        format: "dSSS",
    },
];

pub const CLIENT_TO_SERVER: [Entry; 182] = [
    Entry {
        opcode: 0x00,
        name: "RequestLogin",
        format: "cxddddddhc",
    },
    Entry {
        opcode: 0x01,
        name: "MoveBackwardToLocation",
        format: "cdddddd",
    },
    Entry {
        opcode: 0x02,
        name: "RequestServerLogin",
        format: "cddc",
    },
    Entry {
        opcode: 0x03,
        name: "RequestEnterWorldPacket",
        format: "cbdddd",
    },
    Entry {
        opcode: 0x04,
        name: "Action",
        format: "cddddc",
    },
    Entry {
        opcode: 0x05,
        name: "RequestServerList",
        format: "cddc",
    },
    Entry {
        opcode: 0x06,
        name: "RequestSCCheck",
        format: "cdx",
    },
    Entry {
        opcode: 0x07,
        name: "ResponseAuthGameGuard",
        format: "cddddd",
    },
    Entry {
        opcode: 0x08,
        name: "LoginPkt::VersionCheck",
        format: "cddd",
    },
    Entry {
        opcode: 0x09,
        name: "SendLogOutPacket",
        format: "c",
    },
    Entry {
        opcode: 0x0a,
        name: "Attack",
        format: "cddddc",
    },
    Entry {
        opcode: 0x0b,
        name: "RequestCharacterCreate",
        format: "cSdddddddddddd",
    },
    Entry {
        opcode: 0x0c,
        name: "RequestCharacterDelete",
        format: "cd",
    },
    Entry {
        opcode: 0x0d,
        name: "RequestGameStart",
        format: "cdhddd",
    },
    Entry {
        opcode: 0x0e,
        name: "RequestNewCharacter",
        format: "c",
    },
    Entry {
        opcode: 0x0f,
        name: "RequestItemList",
        format: "c",
    },
    Entry {
        opcode: 0x10,
        name: "RequestEquipItem",
        format: "cdd",
    },
    Entry {
        opcode: 0x11,
        name: "RequestUnEquipItem",
        format: "cd",
    },
    Entry {
        opcode: 0x12,
        name: "RequestDropItem",
        format: "cddddd",
    },
    Entry {
        opcode: 0x14,
        name: "RequestUseItem",
        format: "cdd",
    },
    Entry {
        opcode: 0x15,
        name: "RequestTrade",
        format: "cd",
    },
    Entry {
        opcode: 0x16,
        name: "RequestAddTradeItem",
        format: "cddd",
    },
    Entry {
        opcode: 0x17,
        name: "RequestTradeDone",
        format: "cd",
    },
    Entry {
        opcode: 0x1a,
        name: "RequestTeleport",
        format: "cddddd",
    },
    Entry {
        opcode: 0x1b,
        name: "SocialAction",
        format: "cd",
    },
    Entry {
        opcode: 0x1c,
        name: "ChangeMoveType",
        format: "cd",
    },
    Entry {
        opcode: 0x1d,
        name: "ChangeWaitType",
        format: "cd",
    },
    Entry {
        opcode: 0x1e,
        name: "RequestSellItem",
        format: "ddd",
    },
    Entry {
        opcode: 0x1f,
        name: "RequestBuyItem",
        format: "dd",
    },
    Entry {
        opcode: 0x20,
        name: "RequestLinkHtml",
        format: "cS",
    },
    Entry {
        opcode: 0x21,
        name: "RequestBypassToServer",
        format: "cS",
    },
    Entry {
        opcode: 0x22,
        name: "RequestBBSWrite",
        format: "cSSSSSS",
    },
    Entry {
        opcode: 0x23,
        name: "RequestCreatePledge",
        format: "cS",
    },
    Entry {
        opcode: 0x24,
        name: "RequestJoinPledge",
        format: "cd",
    },
    Entry {
        opcode: 0x25,
        name: "RequestAnswerJoinPledge",
        format: "cd",
    },
    Entry {
        opcode: 0x26,
        name: "RequestWithDrawalPledge",
        format: "c",
    },
    Entry {
        opcode: 0x27,
        name: "RequestOustPledgeMember",
        format: "cS",
    },
    Entry {
        opcode: 0x28,
        name: "RequestDismissPledge",
        format: "c",
    },
    Entry {
        opcode: 0x29,
        name: "RequestJoinParty",
        format: "cSd",
    },
    Entry {
        opcode: 0x2a,
        name: "RequestAnswerJoinParty",
        format: "cd",
    },
    Entry {
        opcode: 0x2b,
        name: "RequestWithDrawalParty",
        format: "c",
    },
    Entry {
        opcode: 0x2c,
        name: "RequestOustPartyMember",
        format: "cS",
    },
    Entry {
        opcode: 0x2d,
        name: "RequestDismissParty",
        format: "c",
    },
    Entry {
        opcode: 0x2e,
        name: "RequestMagicSkillList",
        format: "ddd",
    },
    Entry {
        opcode: 0x2f,
        name: "RequestMagicSkillUse",
        format: "cddc",
    },
    Entry {
        opcode: 0x30,
        name: "SendAppearingPacket",
        format: "c",
    },
    Entry {
        opcode: 0x31,
        name: "SendWareHouseDepositList",
        format: "dd",
    },
    Entry {
        opcode: 0x32,
        name: "SendWareHouseWithdrawList",
        format: "dd",
    },
    Entry {
        opcode: 0x33,
        name: "RequestShortCutReg",
        format: "cdddd",
    },
    Entry {
        opcode: 0x34,
        name: "RequestShortCutUse",
        format: "cddc",
    },
    Entry {
        opcode: 0x35,
        name: "RequestShortCutDel",
        format: "cd",
    },
    Entry {
        opcode: 0x36,
        name: "CanNotMoveAnymore",
        format: "cdddd",
    },
    Entry {
        opcode: 0x37,
        name: "RequestTargetCancel",
        format: "ch",
    },
    Entry {
        opcode: 0x38,
        name: "Say2",
        format: "cSdS",
    },
    Entry {
        opcode: 0x39,
        name: "SendCharacterInfo",
        format: "ccS",
    },
    Entry {
        opcode: 0x3c,
        name: "RequestPledgeMemberList",
        format: "c",
    },
    Entry {
        opcode: 0x3e,
        name: "RequestMagicItem",
        format: "c",
    },
    Entry {
        opcode: 0x3f,
        name: "RequestSkillItem",
        format: "c",
    },
    Entry {
        opcode: 0x41,
        name: "MoveWithDelta",
        format: "cddd",
    },
    Entry {
        opcode: 0x42,
        name: "GetOnVehicle",
        format: "cdddd",
    },
    Entry {
        opcode: 0x43,
        name: "GetOffVehicle",
        format: "cdddd",
    },
    Entry {
        opcode: 0x44,
        name: "AnswerTradeRequest",
        format: "cd",
    },
    Entry {
        opcode: 0x45,
        name: "RequestActionUse",
        format: "cddc",
    },
    Entry {
        opcode: 0x46,
        name: "RequestRestart",
        format: "c",
    },
    Entry {
        opcode: 0x47,
        name: "RequestSiegeInfo",
        format: "c",
    },
    Entry {
        opcode: 0x48,
        name: "ValidatePosition",
        format: "cddddd",
    },
    Entry {
        opcode: 0x49,
        name: "RequestSEKCustom",
        format: "cdd",
    },
    Entry {
        opcode: 0x4a,
        name: "StartRotating",
        format: "cdd",
    },
    Entry {
        opcode: 0x4b,
        name: "FinishRotating",
        format: "cdd",
    },
    Entry {
        opcode: 0x4d,
        name: "RequestStartPledgeWar",
        format: "cS",
    },
    Entry {
        opcode: 0x4f,
        name: "RequestStopPledgeWar",
        format: "cS",
    },
    Entry {
        opcode: 0x53,
        name: "RequestSetPledgeCrest",
        format: "cdb",
    },
    Entry {
        opcode: 0x55,
        name: "RequestGiveNickName",
        format: "cSS",
    },
    Entry {
        opcode: 0x57,
        name: "RequestShowboard",
        format: "cd",
    },
    Entry {
        opcode: 0x58,
        name: "RequestEnchantItem",
        format: "cd",
    },
    Entry {
        opcode: 0x59,
        name: "SendDestroyItem",
        format: "cdd",
    },
    Entry {
        opcode: 0x5b,
        name: "SendBypassBuildCmd",
        format: "cS",
    },
    Entry {
        opcode: 0x5c,
        name: "MoveToLocation",
        format: "cddddddd",
    },
    Entry {
        opcode: 0x5d,
        name: "CanNotMoveAnymore",
        format: "cddddd",
    },
    Entry {
        opcode: 0x5e,
        name: "RequestFriendInvite",
        format: "cS",
    },
    Entry {
        opcode: 0x5f,
        name: "RequestFriendAddReply",
        format: "cd",
    },
    Entry {
        opcode: 0x60,
        name: "RequestFriendList",
        format: "c",
    },
    Entry {
        opcode: 0x61,
        name: "RequestFriendDel",
        format: "cS",
    },
    Entry {
        opcode: 0x62,
        name: "RequestCharacterRestore",
        format: "cd",
    },
    Entry {
        opcode: 0x63,
        name: "RequestQuestList",
        format: "c",
    },
    Entry {
        opcode: 0x64,
        name: "RequestDestroyQuest",
        format: "cd",
    },
    Entry {
        opcode: 0x66,
        name: "RequestPledgeInfo",
        format: "cd",
    },
    Entry {
        opcode: 0x67,
        name: "RequestPledgeExtendedInfo",
        format: "cS",
    },
    Entry {
        opcode: 0x68,
        name: "RequestPledgeCrest",
        format: "cd",
    },
    Entry {
        opcode: 0x6b,
        name: "RequestAcquireSkillInfo",
        format: "cddd",
    },
    Entry {
        opcode: 0x6c,
        name: "RequestAcquireSkill",
        format: "cddd",
    },
    Entry {
        opcode: 0x6d,
        name: "RequestRestartPoint",
        format: "cd",
    },
    Entry {
        opcode: 0x6e,
        name: "RequestGMCommand",
        format: "cSdd",
    },
    Entry {
        opcode: 0x6f,
        name: "RequestListPartyWating",
        format: "cddd",
    },
    Entry {
        opcode: 0x70,
        name: "RequestManagePartyRoom",
        format: "cdddddS",
    },
    Entry {
        opcode: 0x71,
        name: "RequestJoinPartyRoom",
        format: "cdd",
    },
    Entry {
        opcode: 0x72,
        name: "RequestCrystallizeItem",
        format: "cdd",
    },
    Entry {
        opcode: 0x73,
        name: "RequestPrivateStoreManage",
        format: "c",
    },
    Entry {
        opcode: 0x74,
        name: "SetPrivateStoreList",
        format: "ddd",
    },
    Entry {
        opcode: 0x75,
        name: "RequestPrivateStoreManageCancel",
        format: "c",
    },
    Entry {
        opcode: 0x76,
        name: "RequestPrivateStoreQuit",
        format: "c",
    },
    Entry {
        opcode: 0x77,
        name: "SetPrivateStoreMsg",
        format: "cS",
    },
    Entry {
        opcode: 0x78,
        name: "RequestPrivateStoreList",
        format: "cd",
    },
    Entry {
        opcode: 0x79,
        name: "SendPrivateStoreBuyList",
        format: "ddd",
    },
    Entry {
        opcode: 0x7a,
        name: "ReviveReply",
        format: "cd",
    },
    Entry {
        opcode: 0x7b,
        name: "RequestTutorialLinkHtml",
        format: "cS",
    },
    Entry {
        opcode: 0x7c,
        name: "RequestTutorialPassCmdToServer",
        format: "cS",
    },
    Entry {
        opcode: 0x7d,
        name: "RequestTutorialQuestionMarkPressed",
        format: "cd",
    },
    Entry {
        opcode: 0x7e,
        name: "RequestTutorialClientEvent",
        format: "cd",
    },
    Entry {
        opcode: 0x7f,
        name: "RequestPetition",
        format: "cSd",
    },
    Entry {
        opcode: 0x80,
        name: "RequestPetitionCancel",
        format: "cS",
    },
    Entry {
        opcode: 0x81,
        name: "RequestGMList",
        format: "c",
    },
    Entry {
        opcode: 0x82,
        name: "RequestJoinAlly",
        format: "cd",
    },
    Entry {
        opcode: 0x83,
        name: "RequestAnswerJoinAlly",
        format: "cd",
    },
    Entry {
        opcode: 0x84,
        name: "RequestWithdrawAlly",
        format: "c",
    },
    Entry {
        opcode: 0x85,
        name: "RequestOustAlly",
        format: "cS",
    },
    Entry {
        opcode: 0x86,
        name: "RequestDismissAlly",
        format: "c",
    },
    Entry {
        opcode: 0x87,
        name: "RequestSetAllyCrest",
        format: "cdb",
    },
    Entry {
        opcode: 0x88,
        name: "RequestAllyCrest",
        format: "cd",
    },
    Entry {
        opcode: 0x89,
        name: "RequestChangePetName",
        format: "cS",
    },
    Entry {
        opcode: 0x8a,
        name: "RequestPetUseItem",
        format: "cd",
    },
    Entry {
        opcode: 0x8b,
        name: "RequestGiveItemToPet",
        format: "cdd",
    },
    Entry {
        opcode: 0x8c,
        name: "RequestGetItemFromPet",
        format: "cddd",
    },
    Entry {
        opcode: 0x8e,
        name: "RequestAllyInfo",
        format: "c",
    },
    Entry {
        opcode: 0x8f,
        name: "RequestPetGetItem",
        format: "cd",
    },
    Entry {
        opcode: 0x90,
        name: "RequestPrivateStoreBuyManage",
        format: "c",
    },
    Entry {
        opcode: 0x91,
        name: "SetPrivateStoreBuyList",
        format: "dhhdd",
    },
    Entry {
        opcode: 0x92,
        name: "RequestPrivateStoreBuyManageCancel",
        format: "c",
    },
    Entry {
        opcode: 0x93,
        name: "RequestPrivateStoreBuyQuit",
        format: "c",
    },
    Entry {
        opcode: 0x94,
        name: "SetPrivateStoreBuyMsg",
        format: "cS",
    },
    Entry {
        opcode: 0x95,
        name: "RequestPrivateStoreBuyList",
        format: "cd",
    },
    Entry {
        opcode: 0x96,
        name: "SendPrivateStoreBuyBuyList",
        format: "ddhhdd",
    },
    Entry {
        opcode: 0x97,
        name: "SendTimeCheckPacket",
        format: "cdd",
    },
    Entry {
        opcode: 0x9d,
        name: "RequestSkillCoolTime",
        format: "c",
    },
    Entry {
        opcode: 0x9e,
        name: "RequestPackageSendableItemList",
        format: "cd",
    },
    Entry {
        opcode: 0x9f,
        name: "RequestPackageSend",
        format: "dd",
    },
    Entry {
        opcode: 0xa0,
        name: "RequestBlock",
        format: "cd",
    },
    Entry {
        opcode: 0xa1,
        name: "RequestCastleSiegeInfo",
        format: "cd",
    },
    Entry {
        opcode: 0xa2,
        name: "RequestCastleSiegeAttackerList",
        format: "cd",
    },
    Entry {
        opcode: 0xa3,
        name: "RequestCastleSiegeDefenderList",
        format: "cd",
    },
    Entry {
        opcode: 0xa4,
        name: "RequestJoinCastleSiege",
        format: "cddd",
    },
    Entry {
        opcode: 0xa5,
        name: "RequestConfirmCastleSiegeWaitingList",
        format: "cddd",
    },
    Entry {
        opcode: 0xa6,
        name: "RequestSetCastleSiegeTime",
        format: "cdd",
    },
    Entry {
        opcode: 0xa7,
        name: "RequestMultiSellChoose",
        format: "cddd",
    },
    Entry {
        opcode: 0xa8,
        name: "NetPing",
        format: "cddd",
    },
    Entry {
        opcode: 0xa9,
        name: "RequestRemainTime",
        format: "c",
    },
    Entry {
        opcode: 0xaa,
        name: "BypassUserCmd",
        format: "cd",
    },
    Entry {
        opcode: 0xab,
        name: "GMSnoopEnd",
        format: "cd",
    },
    Entry {
        opcode: 0xac,
        name: "RequestRecipeBookOpen",
        format: "cd",
    },
    Entry {
        opcode: 0xad,
        name: "RequestRecipeItemDelete",
        format: "cd",
    },
    Entry {
        opcode: 0xae,
        name: "RequestRecipeItemMakeInfo",
        format: "cd",
    },
    Entry {
        opcode: 0xaf,
        name: "RequestRecipeItemMakeSelf",
        format: "cd",
    },
    Entry {
        opcode: 0xb0,
        name: "RequestRecipeShopManageList",
        format: "c",
    },
    Entry {
        opcode: 0xb1,
        name: "RequestRecipeShopMessageSet",
        format: "cS",
    },
    Entry {
        opcode: 0xb2,
        name: "RequestRecipeShopListSet",
        format: "dd",
    },
    Entry {
        opcode: 0xb3,
        name: "RequestRecipeShopManageQuit",
        format: "c",
    },
    Entry {
        opcode: 0xb4,
        name: "RequestRecipeShopManageCancel",
        format: "c",
    },
    Entry {
        opcode: 0xb5,
        name: "RequestRecipeShopMakeInfo",
        format: "cdd",
    },
    Entry {
        opcode: 0xb6,
        name: "RequestRecipeShopMakeDo",
        format: "cddd",
    },
    Entry {
        opcode: 0xb7,
        name: "RequestRecipeShopSellList",
        format: "cd",
    },
    Entry {
        opcode: 0xb8,
        name: "RequestObserverEndPacket",
        format: "c",
    },
    Entry {
        opcode: 0xb9,
        name: "VoteSociality",
        format: "cd",
    },
    Entry {
        opcode: 0xba,
        name: "RequestHennaItemList",
        format: "cd",
    },
    Entry {
        opcode: 0xbb,
        name: "RequestHennaItemInfo",
        format: "cd",
    },
    Entry {
        opcode: 0xbc,
        name: "RequestHennaEquip",
        format: "cd",
    },
    Entry {
        opcode: 0xbd,
        name: "RequestHennaUnequipList",
        format: "cd",
    },
    Entry {
        opcode: 0xbe,
        name: "RequestHennaUnequipInfo",
        format: "cd",
    },
    Entry {
        opcode: 0xbf,
        name: "RequestHennaUnequip",
        format: "cd",
    },
    Entry {
        opcode: 0xc0,
        name: "RequestPledgePower",
        format: "cdd",
    },
    Entry {
        opcode: 0xc1,
        name: "RequestMakeMacro",
        format: "ccdcS",
    },
    Entry {
        opcode: 0xc2,
        name: "RequestDeleteMacro",
        format: "cd",
    },
    Entry {
        opcode: 0xc3,
        name: "RequestProcureCrop",
        format: "ddd",
    },
    Entry {
        opcode: 0xc4,
        name: "RequestBuySeed",
        format: "dd",
    },
    Entry {
        opcode: 0xc5,
        name: "ConfirmDlg",
        format: "cdd",
    },
    Entry {
        opcode: 0xc6,
        name: "RequestPreviewItem",
        format: "cdddb",
    },
    Entry {
        opcode: 0xc7,
        name: "RequestSSQStatus",
        format: "cc",
    },
    Entry {
        opcode: 0xc8,
        name: "PetitionVote",
        format: "cddS",
    },
    Entry {
        opcode: 0xca,
        name: "ReplyGameGuardQuery",
        format: "cdddd",
    },
    Entry {
        opcode: 0xcc,
        name: "RequestSendL2FriendSay",
        format: "cSS",
    },
    Entry {
        opcode: 0xcd,
        name: "RequestOpenMinimap",
        format: "c",
    },
    Entry {
        opcode: 0xce,
        name: "RequestSendMsnChatLog",
        format: "cSSd",
    },
    Entry {
        opcode: 0xcf,
        name: "RequestReload",
        format: "c",
    },
];

pub fn server_to_client(opcode: u8) -> Option<&'static Entry> {
    SERVER_TO_CLIENT.iter().find(|e| e.opcode == opcode)
}

pub fn client_to_server(opcode: u8) -> Option<&'static Entry> {
    CLIENT_TO_SERVER.iter().find(|e| e.opcode == opcode)
}
