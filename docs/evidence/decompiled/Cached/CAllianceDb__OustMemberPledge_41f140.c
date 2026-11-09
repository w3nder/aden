// bool CAllianceDb::OustMemberPledge(unsigned int nAllianceDbId, unsigned int nMemberPledgeDbId, unsigned int nOustTime) @ 0x41f140 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAllianceDb::OustMemberPledge(unsigned int nAllianceDbId, unsigned int nMemberPledgeDbId,
   unsigned int nOustTime) */

bool __thiscall
CAllianceDb::OustMemberPledge(void *this,uint nAllianceDbId,uint nMemberPledgeDbId,uint nOustTime)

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
  undefined4 *puStack_42c;
  undefined4 uStack_428;
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f02aa;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_438;
  ExceptionList = &pvStack_c;
  if ((DAT_00570d84 & 1) == 0) {
    DAT_00570d84 = DAT_00570d84 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00570d80 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0050bbc8;
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_424 = 0;
  FUN_0042a720(&local_424);
  cVar4 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_OustMemberPledge__d___d_0056ae08,nAllianceDbId,
                       nMemberPledgeDbId,nOustTime);
  if (cVar4 != '\0') {
    FUN_0042a140();
  }
  if (local_424 == 0) {
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_0050baa0,nAllianceDbId,nMemberPledgeDbId);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    GetAlliance(&DAT_00570d04,&puStack_434,nAllianceDbId);
    local_4._0_1_ = 3;
    if (puStack_434 != (undefined4 *)0x0) {
      RemoveMemberPledge(nMemberPledgeDbId);
      if (puStack_434 == (undefined4 *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      puStack_434[0x14] = nOustTime;
    }
    CPledgeDb::GetPledge((CPledgeDb *)&DAT_01693908,&puStack_42c,nMemberPledgeDbId);
    if (puStack_42c != (undefined4 *)0x0) {
      puStack_42c[0x1f] = 0;
      puStack_42c[0x2f] = nOustTime;
    }
    local_4._0_1_ = 3;
    if (puStack_42c != (undefined4 *)0x0) {
      (**(code **)*puStack_42c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_428,0);
      puStack_42c = (undefined4 *)0x0;
    }
    local_4._0_1_ = 2;
    if (puStack_434 != (undefined4 *)0x0) {
      (**(code **)*puStack_434)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_430,0);
      puStack_434 = (undefined4 *)0x0;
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

