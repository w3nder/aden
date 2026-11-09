// bool CPledgeDb::WithdrawPledgeMember(unsigned int nPledgeDbId, unsigned int nUserDbId) @ 0x45a130 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPledgeDb::WithdrawPledgeMember(unsigned int nPledgeDbId, unsigned int nUserDbId) */

bool __thiscall CPledgeDb::WithdrawPledgeMember(CPledgeDb *this,uint nPledgeDbId,uint nUserDbId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined1 auStack_438 [4];
  undefined4 *puStack_434;
  undefined4 uStack_430;
  CPledge *pCStack_42c;
  undefined4 uStack_428;
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f598a;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_438;
  ExceptionList = &pvStack_c;
  if ((DAT_016938e4 & 1) == 0) {
    DAT_016938e4 = DAT_016938e4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016938e0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051c9b0;
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_424);
  cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056ade8,nPledgeDbId,nUserDbId);
  if (cVar4 != '\0') {
    FUN_0042a140();
  }
  if (local_424 == 0) {
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    GetPledge(this,&pCStack_42c,nPledgeDbId);
    local_4._0_1_ = 3;
    if (pCStack_42c != (CPledge *)0x0) {
      CPledge::RemoveMember(pCStack_42c,nUserDbId);
    }
    CUserDb::GetUser(&DAT_01e95a58,&puStack_434,nUserDbId,1);
    local_4._0_1_ = 4;
    if (puStack_434 != (undefined4 *)0x0) {
      FUN_0049e240(0);
    }
    local_4._0_1_ = 3;
    if (puStack_434 != (undefined4 *)0x0) {
      (**(code **)*puStack_434)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_430,0);
      puStack_434 = (undefined4 *)0x0;
    }
    local_4._0_1_ = 2;
    if (pCStack_42c != (CPledge *)0x0) {
      (*(code *)**(undefined4 **)pCStack_42c)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_428,0);
      pCStack_42c = (CPledge *)0x0;
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

