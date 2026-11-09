// CNPCEvent *CNPCEventFactory::CreateTB_GetBattleRoyalPledgeListInformed(CNPC *pNPC, CSharedCreatureData *pTalker, int nPledgeIndex0, int nPledgeIndex1, int nPledgeIndex2, int nPledgeIndex3, int nPledgeIndex4) @ 0x540640 (L2NPC.exe)

/* CNPCEvent *CNPCEventFactory::CreateTB_GetBattleRoyalPledgeListInformed(CNPC *pNPC,
   CSharedCreatureData *pTalker, int nPledgeIndex0, int nPledgeIndex1, int nPledgeIndex2, int
   nPledgeIndex3, int nPledgeIndex4) */

undefined8 * __thiscall
CNPCEventFactory::CreateTB_GetBattleRoyalPledgeListInformed
          (void *this,undefined8 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d51be4 & 1) == 0) {
    DAT_09d51be4 = DAT_09d51be4 | 1;
    DAT_09d51be0 = FUN_0041abd0(
                               L"CNPCEvent *CNPCEventFactory::CreateTB_GetBattleRoyalPledgeListInformed(CNPC *pNPC, CSharedCreatureData *pTalker, int nPledgeIndex0, int nPledgeIndex1, int nPledgeIndex2, int nPledgeIndex3, int nPledgeIndex4)"
                               );
    uVar5 = (undefined2)DAT_09d51be0;
  }
  else {
    uVar5 = (undefined2)DAT_09d51be0;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"CNPCEvent *CNPCEventFactory::CreateTB_GetBattleRoyalPledgeListInformed(CNPC *pNPC, CSharedCreatureData *pTalker, int nPledgeIndex0, int nPledgeIndex1, int nPledgeIndex2, int nPledgeIndex3, int nPledgeIndex4)"
  ;
  lVar3 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) = (char)iVar1;
  if (DAT_020fc788 == 0) {
    lVar3 = FUN_00619790(0x201d8);
    if (lVar3 == 0) {
      DAT_020fc788 = 0;
    }
    else {
      DAT_020fc788 = FUN_004ba1c0(lVar3);
    }
  }
  puVar2 = (undefined8 *)FUN_004ba430(DAT_020fc788,0x2d0,1,L"ScriptEvent",uVar6);
  LOCK();
  (&DAT_020fc790)[DAT_0638dc40] = (&DAT_020fc790)[DAT_0638dc40] + 1;
  UNLOCK();
  lVar3 = (longlong)DAT_0638dc40;
  (&DAT_0213c790)[lVar3] = "ScriptEvent";
  (&DAT_021bc790)[lVar3] = 0x288;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    FUN_00590b80(puVar2);
    FUN_006234b0((longlong)puVar2 + 0x24,0,0x260);
    *(undefined4 *)(puVar2 + 0x50) = 0;
    *(undefined4 *)((longlong)puVar2 + 0x24) = 0;
    puVar2[0x4f] = &PTR_PTR_0077e200;
    *puVar2 = &PTR_FUN_0067e238;
    puVar2[3] = &PTR_FUN_0067e2d8;
    FUN_006234b0(puVar2 + 0x51,0,0x44);
    *(undefined4 *)(puVar2 + 0x59) = 0;
    *(undefined4 *)(puVar2 + 0x51) = 0;
  }
  (**(code **)(*(longlong *)this + 8))(this,".\\NPCEvent.cpp",0x409,0x1b);
  puVar2[0x58] = this;
  *(undefined4 *)(puVar2 + 4) = 0x55;
  puVar2[5] = param_2;
  *(undefined4 *)((longlong)puVar2 + 0x104) = param_3;
  *(undefined4 *)(puVar2 + 0x21) = param_4;
  *(undefined4 *)((longlong)puVar2 + 0x10c) = param_5;
  *(undefined4 *)(puVar2 + 0x22) = param_6;
  *(undefined4 *)((longlong)puVar2 + 0x114) = param_7;
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return puVar2;
}

