# Decompilado de `L2NPC.exe`

Gerado por `scripts/ghidra/run.sh`. Nomes e assinaturas vêm de
`docs/evidence/symbols/L2NPC.tsv`, extraídos do próprio binário.

| Arquivo | Assinatura | Endereço |
|---|---|---|
| [CDBNPC__CDBNPC_44e1e0.c](CDBNPC__CDBNPC_44e1e0.c) | `CDBNPC::CDBNPC()` | `0x44e1e0` |
| [CDBNPC__Close_44e890.c](CDBNPC__Close_44e890.c) | `void CDBNPC::Close()` | `0x44e890` |
| [CDBNPC__Free_44ea00.c](CDBNPC__Free_44ea00.c) | `void CDBNPC::Free()` | `0x44ea00` |
| [CDBNPC__GetSocket_44eb70.c](CDBNPC__GetSocket_44eb70.c) | `CDBNPCSocket* CDBNPC::GetSocket() const` | `0x44eb70` |
| [CDBNPC__InitDBNPC_44e500.c](CDBNPC__InitDBNPC_44e500.c) | `bool CDBNPC::InitDBNPC()` | `0x44e500` |
| [CDBNPC__Init_44e3a0.c](CDBNPC__Init_44e3a0.c) | `bool CDBNPC::Init()` | `0x44e3a0` |
| [CDBNPC__LoadNpcInfo_44f1d0.c](CDBNPC__LoadNpcInfo_44f1d0.c) | `void CDBNPC::LoadNpcInfo(std::xwstring sDBName, class CNpcSpawnDefine* pSpawnDefine)` | `0x44f1d0` |
| [CDBNPC__Lotto_Drawing_44f8c0.c](CDBNPC__Lotto_Drawing_44f8c0.c) | `void CDBNPC::Lotto_Drawing(int Round, int ChoosenNumberFlag)` | `0x44f8c0` |
| [CDBNPC__Lotto_SaveRound_44fc30.c](CDBNPC__Lotto_SaveRound_44fc30.c) | `void CDBNPC::Lotto_SaveRound(CLottoRound Round)` | `0x44fc30` |
| [CDBNPC__Lotto_StartNextRound_44fa90.c](CDBNPC__Lotto_StartNextRound_44fa90.c) | `void CDBNPC::Lotto_StartNextRound(int NextRound, int LeftTime, int CarriedAdena)` | `0x44fa90` |
| [CDBNPC__SaveBossNpcValue_44f560.c](CDBNPC__SaveBossNpcValue_44f560.c) | `void CDBNPC::SaveBossNpcValue(std::xwstring sDBName, int nI0)` | `0x44f560` |
| [CDBNPC__SaveNpcInfo_44ee60.c](CDBNPC__SaveNpcInfo_44ee60.c) | `void CDBNPC::SaveNpcInfo(CNPC* pNPC)` | `0x44ee60` |
| [CDBNPC__SaveNpcInfo_44f040.c](CDBNPC__SaveNpcInfo_44f040.c) | `void CDBNPC::SaveNpcInfo(CNPC* pNPC)` | `0x44f040` |
| [CDBNPC__SendVersion_44eca0.c](CDBNPC__SendVersion_44eca0.c) | `void CDBNPC::SendVersion()` | `0x44eca0` |
| [CDesirePQ__AddValue_455270.c](CDesirePQ__AddValue_455270.c) | `BOOL CDesirePQ::AddValue(CDesire k, BOOL &bTopDesireChanged)` | `0x455270` |
| [CDesirePQ__BoostDown_4547f0.c](CDesirePQ__BoostDown_4547f0.c) | `BOOL CDesirePQ::BoostDown(const Cdesire& k)` | `0x4547f0` |
| [CDesirePQ__BoostUp_454d30.c](CDesirePQ__BoostUp_454d30.c) | `BOOL CDesirePQ::BoostUp(const CDesire& k)` | `0x454d30` |
| [CDesirePQ__ClearDesire_457cf0.c](CDesirePQ__ClearDesire_457cf0.c) | `BOOL CDesirePQ::ClearDesire()` | `0x457cf0` |
| [CDesirePQ__Decay_457e60.c](CDesirePQ__Decay_457e60.c) | `BOOL CDesirePQ::Decay()` | `0x457e60` |
| [CDesirePQ__GetDesire_456070.c](CDesirePQ__GetDesire_456070.c) | `BOOL CDesirePQ::GetDesire(const CDesire &k, CDesire&* pDesire)` | `0x456070` |
| [CDesirePQ__GetValue_454060.c](CDesirePQ__GetValue_454060.c) | `float CDesirePQ::GetValue(const CDesire &k)` | `0x454060` |
| [CDesirePQ__RandomizeDesire_456720.c](CDesirePQ__RandomizeDesire_456720.c) | `BOOL CDesirePQ::RandomizeDesire(int pState)` | `0x456720` |
| [CDesirePQ__RemoveAllDesire_457500.c](CDesirePQ__RemoveAllDesire_457500.c) | `BOOL CDesirePQ::RemoveAllDesire(int pState)` | `0x457500` |
| [CDesirePQ__RemoveAll_457900.c](CDesirePQ__RemoveAll_457900.c) | `BOOL CDesirePQ::RemoveAll()` | `0x457900` |
| [CDesirePQ__RemoveKey_4562b0.c](CDesirePQ__RemoveKey_4562b0.c) | `BOOL CDesirePQ::RemoveKey(CDesire k)` | `0x4562b0` |
| [CDesirePQ__Report_458b20.c](CDesirePQ__Report_458b20.c) | `void CDesirePQ::Report()` | `0x458b20` |
| [CDesirePQ__SendIntrruptEvent_4589e0.c](CDesirePQ__SendIntrruptEvent_4589e0.c) | `BOOL CDesirePQ::SendIntrruptEvent(CDesire& desire)` | `0x4589e0` |
| [CDesirePQ__SendNoDesireEvent_453e10.c](CDesirePQ__SendNoDesireEvent_453e10.c) | `BOOL CDesirePQ::SendNoDesireEvent()` | `0x453e10` |
| [CDesirePQ__SetActive_453cd0.c](CDesirePQ__SetActive_453cd0.c) | `BOOL CDesirePQ::SetActive(BOOL bActive)` | `0x453cd0` |
| [CDesirePQ__SetValue_4542a0.c](CDesirePQ__SetValue_4542a0.c) | `BOOL CDesirePQ::SetValue(CDesire k)` | `0x4542a0` |
| [CNPCEventFactory__CreateAttackFinishedEvent_534730.c](CNPCEventFactory__CreateAttackFinishedEvent_534730.c) | `CNPCEvent* CNPCEventFactory::CreateAttackFinishedEvent(CNPC* pNPC, CSharedCreatureData* spTarget)` | `0x534730` |
| [CNPCEventFactory__CreateAttackedByPledgeEvent_53e490.c](CNPCEventFactory__CreateAttackedByPledgeEvent_53e490.c) | `CNPCEvent* CNPCEventFactory::CreateAttackedByPledgeEvent(CNPC* pNPC, int nPledgeIndex)` | `0x53e490` |
| [CNPCEventFactory__CreateAttackedEvent_5340f0.c](CNPCEventFactory__CreateAttackedEvent_5340f0.c) | `CNPCEvent* CNPCEventFactory::CreateAttackedEvent(CNPC* pNPC, CSharedCreatureData* spAttacker , float damage, int nWeaponClassID, int nSkillNameID)` | `0x5340f0` |
| [CNPCEventFactory__CreateBuyRequestedEvent_539b10.c](CNPCEventFactory__CreateBuyRequestedEvent_539b10.c) | `CNPCEvent* CNPCEventFactory::CreateBuyRequestedEvent(CNPC* pNPC, CSharedCreatureData* spTalker)` | `0x539b10` |
| [CNPCEventFactory__CreateClanAttackedEvent_537870.c](CNPCEventFactory__CreateClanAttackedEvent_537870.c) | `CNPCEvent* CNPCEventFactory::CreateClanAttackedEvent(CNPC* pNPC, CSharedCreatureData* spAttacker, CSharedCreatureData* spVictim, int weapon_id, int nSkillNameID, int damage)` | `0x537870` |
| [CNPCEventFactory__CreateClanDiedEvent_541fa0.c](CNPCEventFactory__CreateClanDiedEvent_541fa0.c) | `CNPCEvent* CNPCEventFactory::CreateClanDiedEvent(CNPC* pNPC, CSharedCreatureData* spVictim)` | `0x541fa0` |
| [CNPCEventFactory__CreateClanSpelledEvent_537ef0.c](CNPCEventFactory__CreateClanSpelledEvent_537ef0.c) | `CNPCEvent* CNPCEventFactory::CreateClanSpelledEvent(CNPC* pNPC, CSharedCreatureData* spSpeller, CSharedCreatureData* spVictim, int nSkillID, int nSkillLevel)` | `0x537ef0` |
| [CNPCEventFactory__CreateClassChangeRequestedEvent_5368f0.c](CNPCEventFactory__CreateClassChangeRequestedEvent_5368f0.c) | `CNPCEvent* CNPCEventFactory::CreateClassChangeRequestedEvent(CNPC* pNPC, CSharedCreatureData* spCreature, int nOccupationNameID)` | `0x5368f0` |
| [CNPCEventFactory__CreateControlTowerLevelInformed_53f3e0.c](CNPCEventFactory__CreateControlTowerLevelInformed_53f3e0.c) | `CNPCEvent *CNPCEventFactory::CreateControlTowerLevelInformed(CNPC *pNPC, CSharedCreatureData *pTalker, int nLevel)` | `0x53f3e0` |
| [CNPCEventFactory__CreateCreateAllianceEvent_53d540.c](CNPCEventFactory__CreateCreateAllianceEvent_53d540.c) | `CNPCEvent* CNPCEventFactory::CreateCreateAllianceEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int nSuccess)` | `0x53d540` |
| [CNPCEventFactory__CreateCreatePledgeEvent_53d850.c](CNPCEventFactory__CreateCreatePledgeEvent_53d850.c) | `CNPCEvent* CNPCEventFactory::CreateCreatePledgeEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int nSuccess)` | `0x53d850` |
| [CNPCEventFactory__CreateCreatedEvent_53bfd0.c](CNPCEventFactory__CreateCreatedEvent_53bfd0.c) | `CNPCEvent* CNPCEventFactory::CreateCreatedEvent(CNPC* pNPC, int nReply)` | `0x53bfd0` |
| [CNPCEventFactory__CreateDeletePreviousOlympiadPointReturned_5428e0.c](CNPCEventFactory__CreateDeletePreviousOlympiadPointReturned_5428e0.c) | `CNPCEvent* CNPCEventFactory::CreateDeletePreviousOlympiadPointReturned(CNPC *pNPC, User *pTalker, int nPoint, int nReturn)` | `0x5428e0` |
| [CNPCEventFactory__CreateDesireManipulation_53cf10.c](CNPCEventFactory__CreateDesireManipulation_53cf10.c) | `CNPCEvent* CNPCEventFactory::CreateDesireManipulation(CNPC* pNPC)` | `0x53cf10` |
| [CNPCEventFactory__CreateDisappearCreatureEvent_53b6e0.c](CNPCEventFactory__CreateDisappearCreatureEvent_53b6e0.c) | `CNPCEvent* CNPCEventFactory::CreateDisappearCreatureEvent(CNPC* pNPC, CSharedCreatureData* spCreature)` | `0x53b6e0` |
| [CNPCEventFactory__CreateDismissPledgeEvent_53db60.c](CNPCEventFactory__CreateDismissPledgeEvent_53db60.c) | `CNPCEvent* CNPCEventFactory::CreateDismissPledgeEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int nSuccess)` | `0x53db60` |
| [CNPCEventFactory__CreateDoorHpLevelInformed_53f0d0.c](CNPCEventFactory__CreateDoorHpLevelInformed_53f0d0.c) | `CNPCEvent *CNPCEventFactory::CreateDoorHpLevelInformed(CNPC *pNPC, CSharedCreatureData *pTalker, int nHpLevel)` | `0x53f0d0` |
| [CNPCEventFactory__CreateEnchantSkillRequestedEvent_5365f0.c](CNPCEventFactory__CreateEnchantSkillRequestedEvent_5365f0.c) | `CNPCEvent* CNPCEventFactory::CreateEnchantSkillRequestedEvent(CNPC* pNPC, CSharedCreatureData* spCreature)` | `0x5365f0` |
| [CNPCEventFactory__CreateFleeFinishedEvent_534430.c](CNPCEventFactory__CreateFleeFinishedEvent_534430.c) | `CNPCEvent* CNPCEventFactory::CreateFleeFinishedEvent(CNPC* pNPC, CSharedCreatureData* spTarget)` | `0x534430` |
| [CNPCEventFactory__CreateFollowFinishedEvent_535070.c](CNPCEventFactory__CreateFollowFinishedEvent_535070.c) | `CNPCEvent* CNPCEventFactory::CreateFollowFinishedEvent(CNPC* pNPC, CSharedCreatureData* spTarget)` | `0x535070` |
| [CNPCEventFactory__CreateFriendAttackedEvent_537560.c](CNPCEventFactory__CreateFriendAttackedEvent_537560.c) | `CNPCEvent* CNPCEventFactory::CreateFriendAttackedEvent(CNPC* pNPC, CSharedCreatureData* spAttacker, CSharedCreatureData* spFriend)` | `0x537560` |
| [CNPCEventFactory__CreateGetItemFinishedEvent_535370.c](CNPCEventFactory__CreateGetItemFinishedEvent_535370.c) | `CNPCEvent* CNPCEventFactory::CreateGetItemFinishedEvent(CNPC* pNPC, CSharedItemData spItem, int bSuccess)` | `0x535370` |
| [CNPCEventFactory__CreateHolyThingSpelled_538570.c](CNPCEventFactory__CreateHolyThingSpelled_538570.c) | `CNPCEvent* CNPCEventFactory::CreateHolyThingSpelled(CNPC* pNPC, CSharedCreatureData* spSpeller, int nSkillID, int nSkillLevel)` | `0x538570` |
| [CNPCEventFactory__CreateLearnSkillRequestedEvent_5362f0.c](CNPCEventFactory__CreateLearnSkillRequestedEvent_5362f0.c) | `CNPCEvent* CNPCEventFactory::CreateLearnSkillRequestedEvent(CNPC* pNPC, CSharedCreatureData* spCreature)` | `0x5362f0` |
| [CNPCEventFactory__CreateLevelUpPledgeEvent_53e180.c](CNPCEventFactory__CreateLevelUpPledgeEvent_53e180.c) | `CNPCEvent* CNPCEventFactory::CreateLevelUpPledgeEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int nSuccess)` | `0x53e180` |
| [CNPCEventFactory__CreateManageCastleSiegeEvent_53d220.c](CNPCEventFactory__CreateManageCastleSiegeEvent_53d220.c) | `CNPCEvent* CNPCEventFactory::CreateManageCastleSiegeEvent(CNPC *pNPC, CSharedCreatureData *spTalker, int nAsk, int nReply)` | `0x53d220` |
| [CNPCEventFactory__CreateManorMenuSelectedEvent_53a760.c](CNPCEventFactory__CreateManorMenuSelectedEvent_53a760.c) | `CNPCEvent* CNPCEventFactory::CreateManorMenuSelectedEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int nAsk, int nState, int nTime)` | `0x53a760` |
| [CNPCEventFactory__CreateMasterAttackEvent_535680.c](CNPCEventFactory__CreateMasterAttackEvent_535680.c) | `CNPCEvent* CNPCEventFactory::CreateMasterAttackEvent(CNPC* pNPC, CSharedCreatureData* spMaster, CSharedCreatureData* spTarget, int nDamage, int nWeaponClassID, int nSkillNameID)` | `0x535680` |
| [CNPCEventFactory__CreateMenuSelectedEvent_53a420.c](CNPCEventFactory__CreateMenuSelectedEvent_53a420.c) | `CNPCEvent* CNPCEventFactory::CreateMenuSelectedEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int nAsk, int nReply, int nState, int ActionId)` | `0x53a420` |
| [CNPCEventFactory__CreateMoveToFinishedEvent_5391f0.c](CNPCEventFactory__CreateMoveToFinishedEvent_5391f0.c) | `CNPCEvent* CNPCEventFactory::CreateMoveToFinishedEvent(CNPC* pNPC, FVector vDest)` | `0x5391f0` |
| [CNPCEventFactory__CreateMoveToWayPointFinishedEvent_5388a0.c](CNPCEventFactory__CreateMoveToWayPointFinishedEvent_5388a0.c) | `CNPCEvent* CNPCEventFactory::CreateMoveToWayPointFinishedEvent(CNPC* pNPC, int way_point_index, int next_way_point_index)` | `0x5388a0` |
| [CNPCEventFactory__CreateMyDyingEvent_5359a0.c](CNPCEventFactory__CreateMyDyingEvent_5359a0.c) | `CNPCEvent* CNPCEventFactory::CreateMyDyingEvent(CNPC* pNPC)` | `0x5359a0` |
| [CNPCEventFactory__CreateNoDesireEvent_533e10.c](CNPCEventFactory__CreateNoDesireEvent_533e10.c) | `CNPCEvent* CNPCEventFactory::CreateNoDesireEvent(CNPC* pNPC)` | `0x533e10` |
| [CNPCEventFactory__CreateOneEnchantSkillSelectedEvent_535fe0.c](CNPCEventFactory__CreateOneEnchantSkillSelectedEvent_535fe0.c) | `CNPCEvent* CNPCEventFactory::CreateOneEnchantSkillSelectedEvent(CNPC* pNPC, CSharedCreatureData* spCreature, int nSkillNameID)` | `0x535fe0` |
| [CNPCEventFactory__CreateOneSkillSelectedEvent_535cc0.c](CNPCEventFactory__CreateOneSkillSelectedEvent_535cc0.c) | `CNPCEvent* CNPCEventFactory::CreateOneSkillSelectedEvent(CNPC* pNPC, CSharedCreatureData* spCreature, int nSkillNameID, BOOL bNeedQuest)` | `0x535cc0` |
| [CNPCEventFactory__CreateOutOfTerritoryEvent_53cc20.c](CNPCEventFactory__CreateOutOfTerritoryEvent_53cc20.c) | `CNPCEvent* CNPCEventFactory::CreateOutOfTerritoryEvent(CNPC* pNPC)` | `0x53cc20` |
| [CNPCEventFactory__CreatePartyAttackedEvent_536c00.c](CNPCEventFactory__CreatePartyAttackedEvent_536c00.c) | `CNPCEvent* CNPCEventFactory::CreatePartyAttackedEvent(CNPC* pNPC, CSharedCreatureData* spAttacker, CSharedCreatureData* spPrivate, int nDamage)` | `0x536c00` |
| [CNPCEventFactory__CreatePartyDiedEvent_537260.c](CNPCEventFactory__CreatePartyDiedEvent_537260.c) | `CNPCEvent* CNPCEventFactory::CreatePartyDiedEvent(CNPC* pNPC, CSharedCreatureData* spPrivate)` | `0x537260` |
| [CNPCEventFactory__CreatePartySpelledEvent_536f20.c](CNPCEventFactory__CreatePartySpelledEvent_536f20.c) | `CNPCEvent* CNPCEventFactory::CreatePartySpelledEvent(CNPC* pNPC, CSharedCreatureData* spSpeller, CSharedCreatureData* spPrivate, int nSkillID, int nSkillLevel)` | `0x536f20` |
| [CNPCEventFactory__CreateQuestAcceptedEvent_53a110.c](CNPCEventFactory__CreateQuestAcceptedEvent_53a110.c) | `CNPCEvent* CNPCEventFactory::CreateQuestAcceptedEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int nQuestID)` | `0x53a110` |
| [CNPCEventFactory__CreateQuestionMarkClickedEvent_53eab0.c](CNPCEventFactory__CreateQuestionMarkClickedEvent_53eab0.c) | `CNPCEvent* CNPCEventFactory::CreateQuestionMarkClickedEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int question_id)` | `0x53eab0` |
| [CNPCEventFactory__CreateResetAgitDecoReturned_541970.c](CNPCEventFactory__CreateResetAgitDecoReturned_541970.c) | `CNPCEvent *CNPCEventFactory::CreateResetAgitDecoReturned(CNPC *pNPC, CSharedCreatureData *pTalker, int nReply)` | `0x541970` |
| [CNPCEventFactory__CreateRevivePledgeEvent_53de70.c](CNPCEventFactory__CreateRevivePledgeEvent_53de70.c) | `CNPCEvent* CNPCEventFactory::CreateRevivePledgeEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int nSuccess)` | `0x53de70` |
| [CNPCEventFactory__CreateSSQSystemEvent_541c80.c](CNPCEventFactory__CreateSSQSystemEvent_541c80.c) | `CNPCEvent* CNPCEventFactory::CreateSSQSystemEvent(CNPC* pNPC, int nState, int nEnabled)` | `0x541c80` |
| [CNPCEventFactory__CreateScriptEvent_53aa90.c](CNPCEventFactory__CreateScriptEvent_53aa90.c) | `CNPCEvent* CNPCEventFactory::CreateScriptEvent(CNPC* pNPC, int arg1, int arg2)` | `0x53aa90` |
| [CNPCEventFactory__CreateSeeCreatureEvent_53b0e0.c](CNPCEventFactory__CreateSeeCreatureEvent_53b0e0.c) | `CNPCEvent* CNPCEventFactory::CreateSeeCreatureEvent(CNPC* pNPC, CSharedCreatureData* spCreature)` | `0x53b0e0` |
| [CNPCEventFactory__CreateSeeItemEvent_53b3e0.c](CNPCEventFactory__CreateSeeItemEvent_53b3e0.c) | `CNPCEvent* CNPCEventFactory::CreateSeeItemEvent(CNPC* pNPC, CSharedItemData spItem)` | `0x53b3e0` |
| [CNPCEventFactory__CreateSellRequestedEvent_539e10.c](CNPCEventFactory__CreateSellRequestedEvent_539e10.c) | `CNPCEvent* CNPCEventFactory::CreateSellRequestedEvent(CNPC* pNPC, CSharedCreatureData* spTalker)` | `0x539e10` |
| [CNPCEventFactory__CreateSetAgitDecoReturned_541660.c](CNPCEventFactory__CreateSetAgitDecoReturned_541660.c) | `CNPCEvent *CNPCEventFactory::CreateSetAgitDecoReturned(CNPC *pNPC, CSharedCreatureData *pTalker, int nReply)` | `0x541660` |
| [CNPCEventFactory__CreateSetHeroReturned_5425c0.c](CNPCEventFactory__CreateSetHeroReturned_5425c0.c) | `CNPCEvent* CNPCEventFactory::CreateSetHeroReturned(CNPC *pNPC, User *pTalker, int nHeroType)` | `0x5425c0` |
| [CNPCEventFactory__CreateSetNoblessReturned_5422a0.c](CNPCEventFactory__CreateSetNoblessReturned_5422a0.c) | `CNPCEvent* CNPCEventFactory::CreateSetNoblessReturned(CNPC *pNPC, User *pTalker, int nNoblessType)` | `0x5422a0` |
| [CNPCEventFactory__CreateSkillQuestAcceptedEvent_53c2d0.c](CNPCEventFactory__CreateSkillQuestAcceptedEvent_53c2d0.c) | `CNPCEvent* CNPCEventFactory::CreateSkillQuestAcceptedEvent(CNPC* pNPC, CSharedCreatureData* spCreature, int nQuestID)` | `0x53c2d0` |
| [CNPCEventFactory__CreateSpelledEvent_53adb0.c](CNPCEventFactory__CreateSpelledEvent_53adb0.c) | `CNPCEvent* CNPCEventFactory::CreateSpelledEvent(CNPC* pNPC, CSharedCreatureData* spSpeller, int nSkillID, int nSkillLevel)` | `0x53adb0` |
| [CNPCEventFactory__CreateStaticObjectClanAttackedEvent_537bb0.c](CNPCEventFactory__CreateStaticObjectClanAttackedEvent_537bb0.c) | `CNPCEvent* CNPCEventFactory::CreateStaticObjectClanAttackedEvent(CNPC* pNPC, CSharedCreatureData* spAttacker, CSharedStaticObjectData* spVictim, int nWeaponClassID, int nSkillNameID, int nDamage)` | `0x537bb0` |
| [CNPCEventFactory__CreateStaticObjectClanSpelledEvent_538230.c](CNPCEventFactory__CreateStaticObjectClanSpelledEvent_538230.c) | `CNPCEvent* CNPCEventFactory::CreateStaticObjectClanSpelledEvent(CNPC* pNPC, CSharedCreatureData* spSpeller, CSharedStaticObjectData* spVictim, int nSkillID, int nSkillLevel)` | `0x538230` |
| [CNPCEventFactory__CreateSubJobChanged_541030.c](CNPCEventFactory__CreateSubJobChanged_541030.c) | `CNPCEvent *CNPCEventFactory::CreateSubJobChanged(CNPC *pNPC, CSharedCreatureData *pTalker, int nChangedSubJobClass, int nChangedSubJobLevel)` | `0x541030` |
| [CNPCEventFactory__CreateSubJobCreated_540d20.c](CNPCEventFactory__CreateSubJobCreated_540d20.c) | `CNPCEvent *CNPCEventFactory::CreateSubJobCreated(CNPC *pNPC, CSharedCreatureData *pTalker, int nCreatedSubJobClass)` | `0x540d20` |
| [CNPCEventFactory__CreateSubJobListInformed_540990.c](CNPCEventFactory__CreateSubJobListInformed_540990.c) | `CNPCEvent *CNPCEventFactory::CreateSubJobListInformed(blablabla...)` | `0x540990` |
| [CNPCEventFactory__CreateSubJobRenewed_541350.c](CNPCEventFactory__CreateSubJobRenewed_541350.c) | `CNPCEvent *CNPCEventFactory::CreateSubJobRenewed(CNPC *pNPC, CSharedCreatureData *pTalker, int nCreatedSubJobClass)` | `0x541350` |
| [CNPCEventFactory__CreateTB_GetBattleRoyalPledgeListInformed_540640.c](CNPCEventFactory__CreateTB_GetBattleRoyalPledgeListInformed_540640.c) | `CNPCEvent *CNPCEventFactory::CreateTB_GetBattleRoyalPledgeListInformed(CNPC *pNPC, CSharedCreatureData *pTalker, int nPledgeIndex0, int nPledgeIndex1, int nPledgeIndex2, int nPledgeIndex3, int nPledgeIndex4)` | `0x540640` |
| [CNPCEventFactory__CreateTB_GetNpcTypeInformed_53fd10.c](CNPCEventFactory__CreateTB_GetNpcTypeInformed_53fd10.c) | `CNPCEvent *CNPCEventFactory::CreateTB_GetNpcTypeInformed(CNPC *pNPC, CSharedCreatureData *pTalker, int nNpcType)` | `0x53fd10` |
| [CNPCEventFactory__CreateTB_GetPledgeRegisterStatusInformed_540330.c](CNPCEventFactory__CreateTB_GetPledgeRegisterStatusInformed_540330.c) | `CNPCEvent *CNPCEventFactory::CreateTB_GetPledgeRegisterStatusInformed(CNPC *pNPC, CSharedCreatureData *pTalker, int nReturn)` | `0x540330` |
| [CNPCEventFactory__CreateTB_RegisterMemberReturned_53fa00.c](CNPCEventFactory__CreateTB_RegisterMemberReturned_53fa00.c) | `CNPCEvent *CNPCEventFactory::CreateTB_RegisterMemberReturned(CNPC *pNPC, CSharedCreatureData *pTalker, int nReply)` | `0x53fa00` |
| [CNPCEventFactory__CreateTB_RegisterPledgeReturned_53f6f0.c](CNPCEventFactory__CreateTB_RegisterPledgeReturned_53f6f0.c) | `CNPCEvent *CNPCEventFactory::CreateTB_RegisterPledgeReturned(CNPC *pNPC, CSharedCreatureData *pTalker, int nColor)` | `0x53f6f0` |
| [CNPCEventFactory__CreateTB_SetNpcTypeReturned_540020.c](CNPCEventFactory__CreateTB_SetNpcTypeReturned_540020.c) | `CNPCEvent *CNPCEventFactory::CreateTB_SetNpcTypeReturned(CNPC *pNPC, CSharedCreatureData *pTalker, int nNpcType)` | `0x540020` |
| [CNPCEventFactory__CreateTalkSelectedEvent_534d50.c](CNPCEventFactory__CreateTalkSelectedEvent_534d50.c) | `CNPCEvent* CNPCEventFactory::CreateTalkSelectedEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int nFromChoice, int nCode)` | `0x534d50` |
| [CNPCEventFactory__CreateTalkedEvent_534a30.c](CNPCEventFactory__CreateTalkedEvent_534a30.c) | `CNPCEvent* CNPCEventFactory::CreateTalkedEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int nFromChoice, int nCode)` | `0x534a30` |
| [CNPCEventFactory__CreateTeleportRequestedEvent_539810.c](CNPCEventFactory__CreateTeleportRequestedEvent_539810.c) | `CNPCEvent* CNPCEventFactory::CreateTeleportRequestedEvent(CNPC* pNPC, CSharedCreatureData* spTalker)` | `0x539810` |
| [CNPCEventFactory__CreateTimeEvent_539510.c](CNPCEventFactory__CreateTimeEvent_539510.c) | `CNPCEvent* CNPCEventFactory::CreateTimeEvent(CNPC* pNPC, int time)` | `0x539510` |
| [CNPCEventFactory__CreateTimerEventEx_53bcd0.c](CNPCEventFactory__CreateTimerEventEx_53bcd0.c) | `CNPCEvent* CNPCEventFactory::CreateTimerEventEx(CNPC* pNPC, int id)` | `0x53bcd0` |
| [CNPCEventFactory__CreateTimerEvent_53b9e0.c](CNPCEventFactory__CreateTimerEvent_53b9e0.c) | `CNPCEvent* CNPCEventFactory::CreateTimerEvent(CNPC* pNPC)` | `0x53b9e0` |
| [CNPCEventFactory__CreateTutorialEventEvent_53e790.c](CNPCEventFactory__CreateTutorialEventEvent_53e790.c) | `CNPCEvent* CNPCEventFactory::CreateTutorialEventEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int event_id)` | `0x53e790` |
| [CNPCEventFactory__CreateUserConnectedEvent_53edd0.c](CNPCEventFactory__CreateUserConnectedEvent_53edd0.c) | `CNPCEvent* CNPCEventFactory::CreateUserConnectedEvent(CNPC* pNPC, CSharedCreatureData* spTalker)` | `0x53edd0` |
| [CNpcMakerDB__AddNpcMakerEx_5582f0.c](CNpcMakerDB__AddNpcMakerEx_5582f0.c) | `void CNpcMakerDB::AddNpcMakerEx(const std::xwstring& key, NpcMakerEx *)` | `0x5582f0` |
| [CNpcMakerDB__CNpcMakerDB_550420.c](CNpcMakerDB__CNpcMakerDB_550420.c) | `CNpcMakerDB::CNpcMakerDB()` | `0x550420` |
| [CNpcMakerDB__CreateAllNPC_551e70.c](CNpcMakerDB__CreateAllNPC_551e70.c) | `void CNpcMakerDB::CreateAllNPC()` | `0x551e70` |
| [CNpcMakerDB__FindNpcMakerEx_5587c0.c](CNpcMakerDB__FindNpcMakerEx_5587c0.c) | `CNpcMaker *CNpcMakerDB::FindNpcMakerEx(const std::xwstring &key)` | `0x5587c0` |
| [CNpcMakerDB__GetTerritory_551530.c](CNpcMakerDB__GetTerritory_551530.c) | `CTerritory* CNpcMakerDB::GetTerritory(xwstring str)` | `0x551530` |
| [CNpcMakerDB__Load_551080.c](CNpcMakerDB__Load_551080.c) | `bool CNpcMakerDB::Load(char *pszFile)` | `0x551080` |
| [CNpcMakerDB__OnNpcPosEvent_557f20.c](CNpcMakerDB__OnNpcPosEvent_557f20.c) | `void CNpcMakerDB::OnNpcPosEvent(WCHAR *name, bool Enabled)` | `0x557f20` |
| [CNpcMakerDB__PrintContents_552000.c](CNpcMakerDB__PrintContents_552000.c) | `void CNpcMakerDB::PrintContents()` | `0x552000` |
| [CNpcMakerDB__ProcessOneNpcMakerEx_551bf0.c](CNpcMakerDB__ProcessOneNpcMakerEx_551bf0.c) | `bool CNpcMakerDB::ProcessOneNpcMakerEx()` | `0x551bf0` |
| [CNpcMakerDB__ProcessOneNpcMaker_5517d0.c](CNpcMakerDB__ProcessOneNpcMaker_5517d0.c) | `bool CNpcMakerDB::ProcessOneNpcMaker()` | `0x5517d0` |
| [CNpcMakerDB__RegisterNpcPosEvent_557520.c](CNpcMakerDB__RegisterNpcPosEvent_557520.c) | `void CNpcMakerDB::RegisterNpcPosEvent(const WCHAR *name, CNPCMaker *pNpcMaker)` | `0x557520` |
| [CNpcMakerDB__SiegeEvent_552da0.c](CNpcMakerDB__SiegeEvent_552da0.c) | `void CNpcMakerDB::SiegeEvent(int nResidenceID, int nEventID, bool bContinued)` | `0x552da0` |
| [CNpcMakerDB__TB_EndBattle_556b10.c](CNpcMakerDB__TB_EndBattle_556b10.c) | `void CNpcMakerDB::TB_EndBattle(int nAgitId, const WCHAR *sAgitName)` | `0x556b10` |
| [CNpcMakerDB__TB_StartBatleRoyal_554210.c](CNpcMakerDB__TB_StartBatleRoyal_554210.c) | `void CNpcMakerDB::TB_StartBatleRoyal(int nAgitId, const WCHAR *sAgitName, const std::xmap<int, pair<int, int> > &mapNpcInfo, bool bContinued)` | `0x554210` |
| [CNpcMakerDB__TB_StartFinal_555690.c](CNpcMakerDB__TB_StartFinal_555690.c) | `void CNpcMakerDB::TB_StartFinal(int nAgitId, const WCHAR *sAgitName, const std::xmap<int, pair<int, int> > &mapNpcInfo, bool bContinued)` | `0x555690` |
| [CNpcMakerDB__TimerExpired_551a10.c](CNpcMakerDB__TimerExpired_551a10.c) | `void CNpcMakerDB::TimerExpired(int id)` | `0x551a10` |
| [CNpcMaker__AddNpcSpawnDefine_54acf0.c](CNpcMaker__AddNpcSpawnDefine_54acf0.c) | `void CNpcMaker::AddNpcSpawnDefine(CNpcSpawnDefine* pNpcSpawnDefine)` | `0x54acf0` |
| [CNpcMaker__AgitEvent_54c080.c](CNpcMaker__AgitEvent_54c080.c) | `void CNpcMaker::AgitEvent(int nEventID, bool bContinued)` | `0x54c080` |
| [CNpcMaker__CNpcMaker_549ba0.c](CNpcMaker__CNpcMaker_549ba0.c) | `CNpcMaker::CNpcMaker(const CNpcMaker &other)` | `0x549ba0` |
| [CNpcMaker__CreateNPC_54b5d0.c](CNpcMaker__CreateNPC_54b5d0.c) | `void CNpcMaker::CreateNPC()` | `0x54b5d0` |
| [CNpcMaker__CreateNPC_54b980.c](CNpcMaker__CreateNPC_54b980.c) | `void CNpcMaker::CreateNPC(std::xwstring sNickName, int nRespawnTime)` | `0x54b980` |
| [CNpcMaker__DecreaseTotal_54b2b0.c](CNpcMaker__DecreaseTotal_54b2b0.c) | `int CNpcMaker::DecreaseTotal(int count)` | `0x54b2b0` |
| [CNpcMaker__DespawnAll_54d5b0.c](CNpcMaker__DespawnAll_54d5b0.c) | `void CNpcMaker::DespawnAll()` | `0x54d5b0` |
| [CNpcMaker__DoorEvent_54c230.c](CNpcMaker__DoorEvent_54c230.c) | `void CNpcMaker::DoorEvent(int nEventID)` | `0x54c230` |
| [CNpcMaker__EndTeamBattle_54bd90.c](CNpcMaker__EndTeamBattle_54bd90.c) | `void CNpcMaker::EndTeamBattle()` | `0x54bd90` |
| [CNpcMaker__IncreaseTotal_54b0a0.c](CNpcMaker__IncreaseTotal_54b0a0.c) | `bool CNpcMaker::IncreaseTotal(int count)` | `0x54b0a0` |
| [CNpcMaker__OnNpcDeleted_54cf50.c](CNpcMaker__OnNpcDeleted_54cf50.c) | `void CNpcMaker::OnNpcDeleted(CNPC* pNPC)` | `0x54cf50` |
| [CNpcMaker__OnNpcEnterWorld_54cdd0.c](CNpcMaker__OnNpcEnterWorld_54cdd0.c) | `void CNpcMaker::OnNpcEnterWorld(CNPC *pNPC)` | `0x54cdd0` |
| [CNpcMaker__OnNpcPosEvent_54d310.c](CNpcMaker__OnNpcPosEvent_54d310.c) | `void CNpcMaker::OnNpcPosEvent(bool Enabled)` | `0x54d310` |
| [CNpcMaker__OnStart_54b410.c](CNpcMaker__OnStart_54b410.c) | `void CNpcMaker::OnStart()` | `0x54b410` |
| [CNpcMaker__SetCastleID_54c3c0.c](CNpcMaker__SetCastleID_54c3c0.c) | `void CNpcMaker::SetCastleID(int id)` | `0x54c3c0` |
| [CNpcMaker__SetEventName_54d160.c](CNpcMaker__SetEventName_54d160.c) | `void CNpcMaker::SetEventName(const WCHAR *EventName)` | `0x54d160` |
| [CNpcMaker__SiegeEvent_54bbe0.c](CNpcMaker__SiegeEvent_54bbe0.c) | `void CNpcMaker::SiegeEvent(int nResidenceID, int nEventID, bool bContinued)` | `0x54bbe0` |
| [CNpcMaker__StartTeamBattle_54bf00.c](CNpcMaker__StartTeamBattle_54bf00.c) | `void CNpcMaker::StartTeamBattle(bool bContinued)` | `0x54bf00` |
| [CNpcMaker__UnregisterNpc_54cab0.c](CNpcMaker__UnregisterNpc_54cab0.c) | `void CNpcMaker::UnregisterNpc(CNPC *pNPC)` | `0x54cab0` |
| [CNpcSpawnDefineWorld__OnNpcCreated_58c440.c](CNpcSpawnDefineWorld__OnNpcCreated_58c440.c) | `void CNpcSpawnDefineWorld::OnNpcCreated(CNPC* pNPC)` | `0x58c440` |
| [CNpcSpawnDefineWorld__OnNpcDeleted_58c5e0.c](CNpcSpawnDefineWorld__OnNpcDeleted_58c5e0.c) | `void CNpcSpawnDefineWorld::OnNpcDeleted(CNPC *pNPC)` | `0x58c5e0` |
| [CNpcSpawnDefine_582f90.c](CNpcSpawnDefine_582f90.c) | `CNpcSpawnDefine()` | `0x582f90` |
| [CNpcSpawnDefine__CNpcSpawnDefine_548dc0.c](CNpcSpawnDefine__CNpcSpawnDefine_548dc0.c) | `CNpcSpawnDefine::CNpcSpawnDefine(const CNpcSpawnDefine &other)` | `0x548dc0` |
| [CNpcSpawnDefine__CheckZPos_589b40.c](CNpcSpawnDefine__CheckZPos_589b40.c) | `void CNpcSpawnDefine::CheckZPos(CNPC *pNPC)` | `0x589b40` |
| [CNpcSpawnDefine__CheckZPos_58a100.c](CNpcSpawnDefine__CheckZPos_58a100.c) | `void CNpcSpawnDefine::CheckZPos(CNPC *pNPC)` | `0x58a100` |
| [CNpcSpawnDefine__CreateMakerKey_58a3e0.c](CNpcSpawnDefine__CreateMakerKey_58a3e0.c) | `int CNpcSpawnDefine::CreateMakerKey()` | `0x58a3e0` |
| [CNpcSpawnDefine__GenerateSpawnPos_58aba0.c](CNpcSpawnDefine__GenerateSpawnPos_58aba0.c) | `FVector CNpcSpawnDefine::GenerateSpawnPos(int &Dir)` | `0x58aba0` |
| [CNpcSpawnDefine__GetNpcFromKey_58a550.c](CNpcSpawnDefine__GetNpcFromKey_58a550.c) | `CSharedCreatureData *CNpcSpawnDefine::GetNpcFromKey(int key)` | `0x58a550` |
| [CNpcSpawnDefine__GetRespawnTime_58a930.c](CNpcSpawnDefine__GetRespawnTime_58a930.c) | `int CNpcSpawnDefine::GetRespawnTime()` | `0x58a930` |
| [CNpcSpawnDefine__IsInTerritory_58a750.c](CNpcSpawnDefine__IsInTerritory_58a750.c) | `bool CNpcSpawnDefine::IsInTerritory(FVector vLocation)` | `0x58a750` |
| [CNpcSpawnDefine__OnNpcCreated_58baf0.c](CNpcSpawnDefine__OnNpcCreated_58baf0.c) | `void CNpcSpawnDefine::OnNpcCreated(CNPC* pNPC)` | `0x58baf0` |
| [CNpcSpawnDefine__OnNpcDeleted_58c000.c](CNpcSpawnDefine__OnNpcDeleted_58c000.c) | `void CNpcSpawnDefine::OnNpcDeleted()` | `0x58c000` |
| [CNpcSpawnDefine__OnNpcEnterWorld_58bd80.c](CNpcSpawnDefine__OnNpcEnterWorld_58bd80.c) | `void CNpcSpawnDefine::OnNpcEnterWorld(CNPC* pNPC)` | `0x58bd80` |
| [CNpcSpawnDefine__ReserveNPC_58b1d0.c](CNpcSpawnDefine__ReserveNPC_58b1d0.c) | `bool CNpcSpawnDefine::ReserveNPC()` | `0x58b1d0` |
| [CNpcSpawnDefine__SendCreateNpcPacket_58b370.c](CNpcSpawnDefine__SendCreateNpcPacket_58b370.c) | `void CNpcSpawnDefine::SendCreateNpcPacket()` | `0x58b370` |
| [CNpcSpawnDefine__SetAIParameter_58b570.c](CNpcSpawnDefine__SetAIParameter_58b570.c) | `bool CNpcSpawnDefine::SetAIParameter()` | `0x58b570` |
| [CNpcSpawnDefine__SpawnNpc_58c780.c](CNpcSpawnDefine__SpawnNpc_58c780.c) | `void CNpcSpawnDefine::SpawnNpc()` | `0x58c780` |
| [CNpcSpawnDefine__Spawn_587480.c](CNpcSpawnDefine__Spawn_587480.c) | `int CNpcSpawnDefine::Spawn(int nCount, int delay)` | `0x587480` |
| [CNpcSpawnDefine__TimerExpired_58c910.c](CNpcSpawnDefine__TimerExpired_58c910.c) | `void CNpcSpawnDefine::TimerExpired(int id)` | `0x58c910` |
| [CPrecompiledHeaderDB__Search_5b2250.c](CPrecompiledHeaderDB__Search_5b2250.c) | `int CPrecompiledHeaderDB::Search(const WCHAR *word)` | `0x5b2250` |
| [CPrecompiledHeaderDB__Skill_GetAbnormalLevel_5b5720.c](CPrecompiledHeaderDB__Skill_GetAbnormalLevel_5b5720.c) | `int CPrecompiledHeaderDB::Skill_GetAbnormalLevel(int nSkillNameID)` | `0x5b5720` |
| [CPrecompiledHeaderDB__Skill_GetAbnormalType_5b53b0.c](CPrecompiledHeaderDB__Skill_GetAbnormalType_5b53b0.c) | `int CPrecompiledHeaderDB::Skill_GetAbnormalType(int nSkillNameID)` | `0x5b53b0` |
| [CPrecompiledHeaderDB__Skill_GetAttribute_5b5040.c](CPrecompiledHeaderDB__Skill_GetAttribute_5b5040.c) | `int CPrecompiledHeaderDB::Skill_GetAttribute(int nSkillNameID)` | `0x5b5040` |
| [CPrecompiledHeaderDB__Skill_GetEffectPoint_5b4d00.c](CPrecompiledHeaderDB__Skill_GetEffectPoint_5b4d00.c) | `int CPrecompiledHeaderDB::Skill_GetEffectPoint(int nSkillNameID)` | `0x5b4d00` |
| [CPrecompiledHeaderDB__Skill_GetHitCoolTime_5b5d50.c](CPrecompiledHeaderDB__Skill_GetHitCoolTime_5b5d50.c) | `int CPrecompiledHeaderDB::Skill_GetHitCoolTime(int nSkillNameID)` | `0x5b5d50` |
| [CPrecompiledHeaderDB__Skill_GetIsMagic_5b6010.c](CPrecompiledHeaderDB__Skill_GetIsMagic_5b6010.c) | `int CPrecompiledHeaderDB::Skill_GetIsMagic(int nSkillNameID)` | `0x5b6010` |
| [CPrecompiledHeaderDB__Skill_GetReuseDelay_5b5a90.c](CPrecompiledHeaderDB__Skill_GetReuseDelay_5b5a90.c) | `int CPrecompiledHeaderDB::Skill_GetReuseDelay(int nSkillNameID)` | `0x5b5a90` |
| [CPrecompiledHeaderDB__Skill_GetTargetType_5b49c0.c](CPrecompiledHeaderDB__Skill_GetTargetType_5b49c0.c) | `int CPrecompiledHeaderDB::Skill_GetTargetType(int nSkillNameID)` | `0x5b49c0` |
| [CScriptAccessible__GetFuncCount_4250b0.c](CScriptAccessible__GetFuncCount_4250b0.c) | `CScriptAccessible::GetFuncCount()` | `0x4250b0` |
| [CScriptAccessible__GetFuncCount_425d10.c](CScriptAccessible__GetFuncCount_425d10.c) | `CScriptAccessible::GetFuncCount()` | `0x425d10` |
| [CScriptAccessible__GetFuncCount_4268b0.c](CScriptAccessible__GetFuncCount_4268b0.c) | `CScriptAccessible::GetFuncCount()` | `0x4268b0` |
| [CScriptAccessible__GetFuncCount_427320.c](CScriptAccessible__GetFuncCount_427320.c) | `CScriptAccessible::GetFuncCount()` | `0x427320` |
| [CScriptAccessible__GetFuncCount_427da0.c](CScriptAccessible__GetFuncCount_427da0.c) | `CScriptAccessible::GetFuncCount()` | `0x427da0` |
| [CScriptAccessible__GetFuncCount_4288c0.c](CScriptAccessible__GetFuncCount_4288c0.c) | `CScriptAccessible::GetFuncCount()` | `0x4288c0` |
| [CScriptAccessible__GetFuncCount_429420.c](CScriptAccessible__GetFuncCount_429420.c) | `CScriptAccessible::GetFuncCount()` | `0x429420` |
| [CScriptAccessible__GetFuncCount_429ed0.c](CScriptAccessible__GetFuncCount_429ed0.c) | `CScriptAccessible::GetFuncCount()` | `0x429ed0` |
| [CScriptAccessible__GetFuncCount_4c4c60.c](CScriptAccessible__GetFuncCount_4c4c60.c) | `CScriptAccessible::GetFuncCount()` | `0x4c4c60` |
| [CScriptAccessible__GetFuncCount_545a00.c](CScriptAccessible__GetFuncCount_545a00.c) | `CScriptAccessible::GetFuncCount()` | `0x545a00` |
| [CScriptAccessible__GetFuncCount_584850.c](CScriptAccessible__GetFuncCount_584850.c) | `CScriptAccessible::GetFuncCount()` | `0x584850` |
| [CScriptAccessible__Invoke_425220.c](CScriptAccessible__Invoke_425220.c) | `CScriptAccessible::Invoke()` | `0x425220` |
| [CScriptAccessible__Invoke_425e80.c](CScriptAccessible__Invoke_425e80.c) | `CScriptAccessible::Invoke()` | `0x425e80` |
| [CScriptAccessible__Invoke_426a20.c](CScriptAccessible__Invoke_426a20.c) | `CScriptAccessible::Invoke()` | `0x426a20` |
| [CScriptAccessible__Invoke_427490.c](CScriptAccessible__Invoke_427490.c) | `CScriptAccessible::Invoke()` | `0x427490` |
| [CScriptAccessible__Invoke_427f10.c](CScriptAccessible__Invoke_427f10.c) | `CScriptAccessible::Invoke()` | `0x427f10` |
| [CScriptAccessible__Invoke_428a30.c](CScriptAccessible__Invoke_428a30.c) | `CScriptAccessible::Invoke()` | `0x428a30` |
| [CScriptAccessible__Invoke_429590.c](CScriptAccessible__Invoke_429590.c) | `CScriptAccessible::Invoke()` | `0x429590` |
| [CScriptAccessible__Invoke_42a040.c](CScriptAccessible__Invoke_42a040.c) | `CScriptAccessible::Invoke()` | `0x42a040` |
| [CScriptAccessible__Invoke_4c4dd0.c](CScriptAccessible__Invoke_4c4dd0.c) | `CScriptAccessible::Invoke()` | `0x4c4dd0` |
| [CScriptAccessible__Invoke_545b70.c](CScriptAccessible__Invoke_545b70.c) | `CScriptAccessible::Invoke()` | `0x545b70` |
| [CScriptAccessible__Invoke_5849c0.c](CScriptAccessible__Invoke_5849c0.c) | `CScriptAccessible::Invoke()` | `0x5849c0` |
| [GlobalObject__AllocCodeInfoList_5212d0.c](GlobalObject__AllocCodeInfoList_5212d0.c) | `CodeInfoList *GlobalObject::AllocCodeInfoList()` | `0x5212d0` |
| [GlobalObject__Announce_51e6a0.c](GlobalObject__Announce_51e6a0.c) | `void GlobalObject::Announce(WCHAR *msg)` | `0x51e6a0` |
| [GlobalObject__CreateRoomInfoList_51e820.c](GlobalObject__CreateRoomInfoList_51e820.c) | `int GlobalObject::CreateRoomInfoList(WCHAR *id, int size)` | `0x51e820` |
| [GlobalObject__GetL2Time_51fe20.c](GlobalObject__GetL2Time_51fe20.c) | `int GlobalObject::GetL2Time(int nFieldType)` | `0x51fe20` |
| [GlobalObject__GetNpcMaker_5201f0.c](GlobalObject__GetNpcMaker_5201f0.c) | `NpcMakerEx *GlobalObject::GetNpcMaker(const WCHAR *name)` | `0x5201f0` |
| [GlobalObject__GetRoomInfoList_51edc0.c](GlobalObject__GetRoomInfoList_51edc0.c) | `RoomInfoList *GlobalObject::GetRoomInfoList(int id)` | `0x51edc0` |
| [GlobalObject__GetTimeOfDay_520000.c](GlobalObject__GetTimeOfDay_520000.c) | `int GlobalObject::GetTimeOfDay()` | `0x520000` |
| [GlobalObject__InstantTeleportEx_51e4b0.c](GlobalObject__InstantTeleportEx_51e4b0.c) | `void GlobalObject::InstantTeleportEx(CSharedCreatureData* c, int x, int y, int z, int dir)` | `0x51e4b0` |
| [GlobalObject__Rand_51f730.c](GlobalObject__Rand_51f730.c) | `int GlobalObject::Rand(int max)` | `0x51f730` |
| [GlobalObject__SendMakerScriptEvent_520e60.c](GlobalObject__SendMakerScriptEvent_520e60.c) | `void GlobalObject::SendMakerScriptEvent(NpcMakerEx *pReceiver, int arg1, int arg2, int arg3)` | `0x520e60` |
| [GlobalObject__SendScriptEventEx_520760.c](GlobalObject__SendScriptEventEx_520760.c) | `void GlobalObject::SendScriptEventEx(CSharedCreatureData *to, int arg1, int arg2, int arg3)` | `0x520760` |
| [GlobalObject__SendScriptEvent_520a60.c](GlobalObject__SendScriptEvent_520a60.c) | `void GlobalObject::SendScriptEvent(CSharedCreatureData* to, int arg1, int arg2)` | `0x520a60` |
| [NPCServer__CloseSocket_581340.c](NPCServer__CloseSocket_581340.c) | `void NPCServer::CloseSocket()` | `0x581340` |
| [NPCServer__Connect_5814d0.c](NPCServer__Connect_5814d0.c) | `CSocket* NPCServer::Connect(char* pszAddress,int nPort,CSocket* (*Allocator)(SOCKET))` | `0x5814d0` |
| [NPCServer__InitWinsock_581170.c](NPCServer__InitWinsock_581170.c) | `bool NPCServer::InitWinsock()` | `0x581170` |
| [NPCServer__Load_582540.c](NPCServer__Load_582540.c) | `bool NPCServer::Load()` | `0x582540` |
| [NPCServer__NPCServer_580e80.c](NPCServer__NPCServer_580e80.c) | `NPCServer::NPCServer()` | `0x580e80` |
| [NPCServer__PendingWrite_582410.c](NPCServer__PendingWrite_582410.c) | `int NPCServer::PendingWrite()` | `0x582410` |
| [NPCServer__Run_581860.c](NPCServer__Run_581860.c) | `void NPCServer::Run()` | `0x581860` |
| [NPCServer__SendBuffer_582270.c](NPCServer__SendBuffer_582270.c) | `void NPCServer::SendBuffer(unsigned char* pBuffer,int nLen)` | `0x582270` |
| [NPCServer__SendV_5820e0.c](NPCServer__SendV_5820e0.c) | `void NPCServer::SendV(const char* pszFormat, va_list va)` | `0x5820e0` |
| [NPCServer__Send_581f50.c](NPCServer__Send_581f50.c) | `void NPCServer::Send(const char* pszFormat, ...)` | `0x581f50` |
| [NPCServer__Shutdown_581e20.c](NPCServer__Shutdown_581e20.c) | `void NPCServer::Shutdown()` | `0x581e20` |
| [NPCServer__Start_582b60.c](NPCServer__Start_582b60.c) | `void NPCServer::Start()` | `0x582b60` |
| [NPCServer___NPCServer_581050.c](NPCServer___NPCServer_581050.c) | `NPCServer::~NPCServer()` | `0x581050` |
| [NpcSpawnDefineEx__AddSpawnPosition_588170.c](NpcSpawnDefineEx__AddSpawnPosition_588170.c) | `void NpcSpawnDefineEx::AddSpawnPosition(SpawnPos* pos)` | `0x588170` |
| [NpcSpawnDefineEx__CreateMakerKey_589e10.c](NpcSpawnDefineEx__CreateMakerKey_589e10.c) | `int NpcSpawnDefineEx::CreateMakerKey()` | `0x589e10` |
| [NpcSpawnDefineEx__Despawn_587de0.c](NpcSpawnDefineEx__Despawn_587de0.c) | `int NpcSpawnDefineEx::Despawn()` | `0x587de0` |
| [NpcSpawnDefineEx__GenerateSpawnPos_588330.c](NpcSpawnDefineEx__GenerateSpawnPos_588330.c) | `FVector NpcSpawnDefineEx::GenerateSpawnPos(int &Dir)` | `0x588330` |
| [NpcSpawnDefineEx__GetNpcFromKey_589f80.c](NpcSpawnDefineEx__GetNpcFromKey_589f80.c) | `CSharedCreatureData *NpcSpawnDefineEx::GetNpcFromKey(int key)` | `0x589f80` |
| [NpcSpawnDefineEx__LoadDBNpcInfo_5897c0.c](NpcSpawnDefineEx__LoadDBNpcInfo_5897c0.c) | `int NpcSpawnDefineEx::LoadDBNpcInfo(int arg1)` | `0x5897c0` |
| [NpcSpawnDefineEx__NpcSpawnDefineEx_585450.c](NpcSpawnDefineEx__NpcSpawnDefineEx_585450.c) | `NpcSpawnDefineEx::NpcSpawnDefineEx()` | `0x585450` |
| [NpcSpawnDefineEx__NpcSpawnDefineEx_585ac0.c](NpcSpawnDefineEx__NpcSpawnDefineEx_585ac0.c) | `NpcSpawnDefineEx::NpcSpawnDefineEx(const WCHAR *name)` | `0x585ac0` |
| [NpcSpawnDefineEx__OnDBNpcInfo_589980.c](NpcSpawnDefineEx__OnDBNpcInfo_589980.c) | `void NpcSpawnDefineEx::OnDBNpcInfo(const DBNpcInfo &aInfo)` | `0x589980` |
| [NpcSpawnDefineEx__OnNpcCreated_588bc0.c](NpcSpawnDefineEx__OnNpcCreated_588bc0.c) | `void NpcSpawnDefineEx::OnNpcCreated(CNPC* pNPC)` | `0x588bc0` |
| [NpcSpawnDefineEx__OnNpcDeleted_589230.c](NpcSpawnDefineEx__OnNpcDeleted_589230.c) | `void NpcSpawnDefineEx::OnNpcDeleted()` | `0x589230` |
| [NpcSpawnDefineEx__OnNpcEnterWorld_588e00.c](NpcSpawnDefineEx__OnNpcEnterWorld_588e00.c) | `void NpcSpawnDefineEx::OnNpcEnterWorld(CNPC* pNPC)` | `0x588e00` |
| [NpcSpawnDefineEx__RegToRespawnTimer_587150.c](NpcSpawnDefineEx__RegToRespawnTimer_587150.c) | `void NpcSpawnDefineEx::RegToRespawnTimer(int nAbsSpawnTime)` | `0x587150` |
| [NpcSpawnDefineEx__ReserveNPC_586650.c](NpcSpawnDefineEx__ReserveNPC_586650.c) | `bool NpcSpawnDefineEx::ReserveNPC()` | `0x586650` |
| [NpcSpawnDefineEx__SendScriptEvent_587a10.c](NpcSpawnDefineEx__SendScriptEvent_587a10.c) | `void NpcSpawnDefineEx::SendScriptEvent(int arg1, int arg2, int arg3)` | `0x587a10` |
| [NpcSpawnDefineEx__SetAIParameter_5886d0.c](NpcSpawnDefineEx__SetAIParameter_5886d0.c) | `bool NpcSpawnDefineEx::SetAIParameter()` | `0x5886d0` |
| [NpcSpawnDefineEx__SetAI_5861a0.c](NpcSpawnDefineEx__SetAI_5861a0.c) | `void NpcSpawnDefineEx::SetAI(const WCHAR* pszAI)` | `0x5861a0` |
| [NpcSpawnDefineEx__SetDBName_589650.c](NpcSpawnDefineEx__SetDBName_589650.c) | `void NpcSpawnDefineEx::SetDBName(const WCHAR *dbname)` | `0x589650` |
| [NpcSpawnDefineEx__SetNickName_586040.c](NpcSpawnDefineEx__SetNickName_586040.c) | `void NpcSpawnDefineEx::SetNickName(const WCHAR *pszNickName)` | `0x586040` |
| [NpcSpawnDefineEx__SetPrivates_586390.c](NpcSpawnDefineEx__SetPrivates_586390.c) | `void NpcSpawnDefineEx::SetPrivates(const WCHAR *privates)` | `0x586390` |
| [NpcSpawnDefineEx__SpawnEx_586d10.c](NpcSpawnDefineEx__SpawnEx_586d10.c) | `int NpcSpawnDefineEx::SpawnEx(int nCount...)` | `0x586d10` |
| [NpcSpawnDefineEx__SpawnEx_587630.c](NpcSpawnDefineEx__SpawnEx_587630.c) | `int NpcSpawnDefineEx::SpawnEx(int nCount...)` | `0x587630` |
| [NpcSpawnDefineEx__Spawn_586890.c](NpcSpawnDefineEx__Spawn_586890.c) | `int NpcSpawnDefineEx::Spawn(int nCount, int delay)` | `0x586890` |
