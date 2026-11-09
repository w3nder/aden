// CPledgeSP CPledgeDb::GetPledge(int nPledgeId) @ 0x458ab0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeSP CPledgeDb::GetPledge(int nPledgeId) */

int * __thiscall CPledgeDb::GetPledge(CPledgeDb *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  undefined4 *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5787;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_016938b4 & 1) == 0) {
    DAT_016938b4 = DAT_016938b4 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016938b0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CPledgeSP CPledgeDb::GetPledge(int nPledgeId)";
  local_4 = 2;
  FUN_0045d000(0,0);
  FUN_0041d7f0(param_2,param_3);
  local_4 = 0;
  if (*param_2 == 0) {
    uVar4 = LoadPledge(this,&local_14,param_3);
    local_4._0_1_ = 3;
    FUN_00443900(uVar4);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (local_14 != (undefined4 *)0x0) {
      (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
    }
  }
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return param_2;
}

