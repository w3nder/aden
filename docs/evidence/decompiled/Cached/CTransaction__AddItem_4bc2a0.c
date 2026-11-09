// bool CTransaction::AddItem(CItemSP spItem) @ 0x4bc2a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CTransaction::AddItem(CItemSP spItem) */

undefined4 __thiscall CTransaction::AddItem(CTransaction *this,CItem *param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  CItem *pCVar3;
  CTransaction *pCVar4;
  void *pvVar5;
  undefined4 extraout_EAX;
  int iVar6;
  int iVar7;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 uStack_34;
  CTransaction *local_30;
  int local_2c;
  CItem *local_28;
  CTransaction *local_20;
  void *local_1c;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd9e6;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4dca0 & 1) == 0) {
    DAT_01f4dca0 = DAT_01f4dca0 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dc9c = extraout_EAX;
  }
  iVar6 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar7 = *(int *)(iVar6 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar7 * 4);
  *(int *)(&DAT_008ea678 + iVar7 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar7 * 1000 + iVar1) * 4) = &PTR_DAT_00541b40;
  local_4 = CONCAT31(local_4._1_3_,2);
  local_2c = iVar6;
  if (param_2 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  if (param_2[0x48] != (CItem)0x0) {
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00541b04);
    FUN_00430f10(2);
    *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) + -1;
    local_4 = 0xffffffff;
    (*(code *)**(undefined4 **)param_2)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,param_3,0);
    ExceptionList = local_1c;
    return 0;
  }
  local_30 = this + 8;
  local_1c = (void *)**(undefined4 **)(this + 0xc);
  local_20 = local_30;
  while( true ) {
    pvVar5 = local_1c;
    pCVar4 = local_20;
    pvVar2 = *(void **)(local_30 + 4);
    if ((local_20 == (CTransaction *)0x0) || (local_20 != local_30)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pvVar5 == pvVar2) break;
    if (pCVar4 == (CTransaction *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pvVar5 == *(void **)(pCVar4 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    pCVar3 = *(CItem **)((int)pvVar5 + 0x10);
    iVar6 = CItem::ItemID(pCVar3);
    if (iVar6 != 0) {
      iVar6 = CItem::ItemID(param_2);
      iVar7 = CItem::ItemID(pCVar3);
      if (iVar7 == iVar6) {
        *(int *)(&DAT_008ea678 + *(int *)(local_2c + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_2c + 8) * 4) + -1;
        local_4 = 0xffffffff;
        (*(code *)**(undefined4 **)param_2)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,param_3,0);
        ExceptionList = local_1c;
        return 0;
      }
    }
    FUN_004632b0();
  }
  CItem::SetTransation(param_2);
  if (local_20 != (CTransaction *)0x0) {
    (*(code *)**(undefined4 **)local_20)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_1c,0);
  }
  CItem::Copy(param_2);
  local_4 = CONCAT31(local_4._1_3_,3);
  if (local_28 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  CItem::SetTrasactMode(local_28,1);
  (**(code **)(*(int *)param_2 + 4))(".\\WareHouse.cpp",0x8d,0x19);
  if (uStack_34 == (int *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  (**(code **)(*uStack_34 + 4))(".\\WareHouse.cpp",0x8e,0x19);
  FUN_00497160(&local_30,(int)register0x00000010 + -0x38);
  local_1c = (void *)CONCAT31(local_1c._1_3_,2);
  if (unaff_EDI != (undefined4 *)0x0) {
    (**(code **)*unaff_EDI)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,unaff_ESI,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(unaff_EBP + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(unaff_EBP + 8) * 4) + -1;
  local_1c = (void *)0xffffffff;
  (*(code *)**(undefined4 **)param_2)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_10,0);
  ExceptionList = param_2;
  return 1;
}

