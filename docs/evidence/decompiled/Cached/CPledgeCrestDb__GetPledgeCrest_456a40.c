// CPledgeCrestSP CPledgeCrestDb::GetPledgeCrest(unsigned int nPledgeCrestId) @ 0x456a40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeCrestSP CPledgeCrestDb::GetPledgeCrest(unsigned int nPledgeCrestId) */

undefined4 * __thiscall
CPledgeCrestDb::GetPledgeCrest(CPledgeCrestDb *this,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  int *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5357;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_016937f4 & 1) == 0) {
    DAT_016937f4 = DAT_016937f4 | 1;
    local_4 = 1;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016937f0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051bd28;
  local_4 = 2;
  FUN_0041d7f0(&local_14,param_3);
  local_4 = CONCAT31(local_4._1_3_,3);
  if (local_14 == (int *)0x0) {
    LoadPledgeCrest(this,param_2,param_3);
    local_4 = 2;
    if (local_14 != (int *)0x0) {
      (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
    }
  }
  else {
    param_2[1] = local_10;
    *param_2 = local_14;
    (**(code **)(*local_14 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_10);
    local_4 = 2;
    if (local_14 != (int *)0x0) {
      (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return param_2;
}

