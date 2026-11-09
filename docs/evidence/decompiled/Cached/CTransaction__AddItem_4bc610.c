// bool CTransaction::AddItem(CItemSP spItem) @ 0x4bc610 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CTransaction::AddItem(CItemSP spItem) */

undefined4 __thiscall CTransaction::AddItem(CTransaction *this,CItem *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  int *unaff_ESI;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [2];
  undefined1 auStack_2e [2];
  CTransaction *local_2c;
  CItem *pCStack_28;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fda16;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_2c = this;
  if ((DAT_01f4dca8 & 1) == 0) {
    DAT_01f4dca8 = DAT_01f4dca8 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dca4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00541b40;
  local_4 = CONCAT31(local_4._1_3_,2);
  if (param_2 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  CItem::SetTransation(param_2);
  if (local_20 != (undefined4 *)0x0) {
    (**(code **)*local_20)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_1c,0);
  }
  if (param_2 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  CItem::Copy(param_2);
  local_4 = CONCAT31(local_4._1_3_,3);
  if (pCStack_28 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  CItem::SetTrasactMode(pCStack_28,2);
  if (param_2 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  uVar5 = 0x19;
  puVar4 = (undefined4 *)0x9d;
  (**(code **)(*(int *)param_2 + 4))(".\\WareHouse.cpp",0x9d,0x19);
  if (unaff_ESI == (int *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  (**(code **)(*unaff_ESI + 4))(".\\WareHouse.cpp",0x9e,0x19);
  FUN_00497160(auStack_30,auStack_30 + -8);
  local_1c = CONCAT31(local_1c._1_3_,2);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uVar5,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  local_1c = 0xffffffff;
  (*(code *)**(undefined4 **)param_2)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_10,0);
  ExceptionList = param_2;
  return 1;
}

