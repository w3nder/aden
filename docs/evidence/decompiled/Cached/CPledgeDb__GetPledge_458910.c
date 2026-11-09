// CPledgeSP CPledgeDb::GetPledge(WCHAR* sPledgeName) @ 0x458910 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeSP CPledgeDb::GetPledge(WCHAR* sPledgeName) */

void __thiscall CPledgeDb::GetPledge(CPledgeDb *this,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  short *psVar4;
  undefined1 auStack_60 [4];
  undefined4 *local_5c;
  CPledgeDb *local_54;
  int local_50;
  undefined4 local_4c;
  int *local_48;
  short local_44;
  undefined4 local_42 [12];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5737;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_60;
  local_4c = 0;
  local_48 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_016938ac & 1) == 0) {
    DAT_016938ac = DAT_016938ac | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016938a8 = extraout_EAX;
  }
  local_50 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(local_50 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CPledgeSP CPledgeDb::GetPledge(WCHAR* sPledgeName)";
  local_4 = 2;
  FUN_004b0430();
  local_54 = this + 4;
  FUN_0045d000();
  psVar4 = &local_44;
  local_5c = local_42;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  FUN_00423570(&local_44,(int)psVar4 - (int)local_5c >> 1);
  FUN_004abc90(param_2);
  local_4 = 0;
  local_4c = 1;
  if (*param_2 == 0) {
    LoadPledge(this);
    local_4._0_1_ = 3;
    FUN_00443900();
    local_4 = CONCAT31(local_4._1_3_,2);
    if (local_5c != (undefined4 *)0x0) {
      (**(code **)*local_5c)();
    }
  }
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(local_50 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_50 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

