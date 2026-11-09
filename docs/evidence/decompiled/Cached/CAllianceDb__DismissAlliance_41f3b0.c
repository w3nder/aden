// bool CAllianceDb::DismissAlliance(unsigned int nAllianceDbId, unsigned int nMasterPledgeDbId, unsigned int nDismissTime) @ 0x41f3b0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAllianceDb::DismissAlliance(unsigned int nAllianceDbId, unsigned int nMasterPledgeDbId,
   unsigned int nDismissTime) */

bool __thiscall
CAllianceDb::DismissAlliance(void *this,uint nAllianceDbId,uint nMasterPledgeDbId,uint nDismissTime)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 extraout_EAX;
  int iVar4;
  uint uVar5;
  undefined1 auStack_44c [4];
  int local_448;
  undefined4 *puStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  undefined4 uStack_438;
  int local_434;
  undefined1 auStack_430 [4];
  int iStack_42c;
  int iStack_428;
  undefined4 uStack_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0305;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_44c;
  ExceptionList = &pvStack_c;
  if ((DAT_00570d8c & 1) == 0) {
    DAT_00570d8c = DAT_00570d8c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00570d88 = extraout_EAX;
  }
  local_434 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(local_434 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar1) * 4) = &PTR_DAT_0050bcf0;
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  local_448 = 0;
  FUN_0042a720(&local_448);
  cVar2 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_DismissAlliance__d___d__0056ae0c,nAllianceDbId,
                       nMasterPledgeDbId,nDismissTime);
  if (cVar2 != '\0') {
    FUN_0042a140();
  }
  if (local_448 == 0) {
    FUN_00447150(&DAT_008ff138,2,L"Cannot Dismiss Alliance[%d]",nAllianceDbId);
  }
  else {
    GetAlliance(&DAT_00570d04,&puStack_43c,nAllianceDbId);
    local_4._0_1_ = 3;
    if (puStack_43c != (undefined4 *)0x0) {
      iStack_42c = 0;
      iStack_428 = 0;
      uStack_424 = 0;
      local_4 = CONCAT31(local_4._1_3_,4);
      GetAllMemberPledgeId(auStack_430);
      uVar5 = 0;
      while( true ) {
        if (iStack_42c == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = iStack_428 - iStack_42c >> 2;
        }
        if (iVar4 <= (int)uVar5) break;
        if ((iStack_42c == 0) || ((uint)(iStack_428 - iStack_42c >> 2) <= uVar5)) {
          FUN_004d7275(0,0,0,0,0);
        }
        CPledgeDb::GetPledge
                  ((CPledgeDb *)&DAT_01693908,&puStack_444,*(undefined4 *)(iStack_42c + uVar5 * 4));
        if (puStack_444 != (undefined4 *)0x0) {
          puStack_444[0x1f] = 0;
          puStack_444[0x31] = nDismissTime;
        }
        local_4 = CONCAT31(local_4._1_3_,4);
        if (puStack_444 != (undefined4 *)0x0) {
          (**(code **)*puStack_444)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_440,0);
          puStack_444 = (undefined4 *)0x0;
        }
        uVar5 = uVar5 + 1;
      }
      local_4._0_1_ = 3;
      if (iStack_42c != 0) {
        FUN_0044ab90(iStack_42c);
      }
    }
    DeleteObject(nAllianceDbId,(char *)0x0,-1);
    local_4._0_1_ = 2;
    if (puStack_43c != (undefined4 *)0x0) {
      (**(code **)*puStack_43c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_438,0);
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(local_434 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_434 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar3 = FUN_004d7999();
  return (bool)uVar3;
}

