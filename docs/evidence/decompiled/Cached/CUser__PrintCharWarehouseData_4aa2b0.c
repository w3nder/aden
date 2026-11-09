// void CUser::PrintCharWarehouseData() @ 0x4aa2b0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::PrintCharWarehouseData() */

void __thiscall CUser::PrintCharWarehouseData(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc066;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01e958ec & 1) == 0) {
    DAT_01e958ec = DAT_01e958ec | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e958e8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053d2d8;
  local_4 = 1;
  FUN_004a9d30(&local_14,0,1);
  local_4._0_1_ = 2;
  if (local_14 == (undefined4 *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  FUN_004ba610();
  local_4._0_1_ = 1;
  if (local_14 != (undefined4 *)0x0) {
    (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  }
  FUN_004a9d30(&local_14,1,1);
  local_4._0_1_ = 3;
  if (local_14 == (undefined4 *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  FUN_004ba610();
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_14 != (undefined4 *)0x0) {
    (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return;
}

