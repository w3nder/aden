// int CAllianceDb::CreateAlliance(const WCHAR *sAllianceName, unsigned int nPledgeDbId) @ 0x41eb00 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CAllianceDb::CreateAlliance(const WCHAR *sAllianceName, unsigned int nPledgeDbId) */

void __thiscall CAllianceDb::CreateAlliance(void *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_438 [4];
  int local_434;
  undefined4 *puStack_430;
  undefined4 uStack_42c;
  undefined4 *puStack_428;
  undefined4 uStack_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f01ba;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_438;
  ExceptionList = &pvStack_c;
  if ((DAT_00570d6c & 1) == 0) {
    DAT_00570d6c = DAT_00570d6c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00570d68 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"int CAllianceDb::CreateAlliance(const WCHAR *sAllianceName, unsigned int nPledgeDbId)";
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_434 = 0;
  FUN_0042a660(&local_434);
  cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056adfc,param_2,param_3);
  if (cVar4 != '\0') {
    FUN_0042a140();
  }
  if (local_434 == 0) {
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_0050b844,param_2);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    GetAlliance(&DAT_00570d04,&puStack_428,local_434);
    local_4._0_1_ = 3;
    if (puStack_428 == (undefined4 *)0x0) {
      FUN_00447150(&DAT_008ff138,2,L"failed in loading alliance[%d] restart cached -_-;;",local_434)
      ;
    }
    CPledgeDb::GetPledge((CPledgeDb *)&DAT_01693908,&puStack_430,param_3);
    if (puStack_430 != (undefined4 *)0x0) {
      puStack_430[0x1f] = local_434;
    }
    local_4._0_1_ = 3;
    if (puStack_430 != (undefined4 *)0x0) {
      (**(code **)*puStack_430)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_42c,0);
      puStack_430 = (undefined4 *)0x0;
    }
    local_4._0_1_ = 2;
    if (puStack_428 != (undefined4 *)0x0) {
      (**(code **)*puStack_428)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_424,0);
      puStack_428 = (undefined4 *)0x0;
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

