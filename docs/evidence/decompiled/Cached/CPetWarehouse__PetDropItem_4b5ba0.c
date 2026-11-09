// bool CPetWarehouse::PetDropItem(CItemSP spItemIn) @ 0x4b5ba0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPetWarehouse::PetDropItem(CItemSP spItemIn) */

undefined4 __thiscall CPetWarehouse::PetDropItem(CPetWarehouse *this,CItem *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  int *piVar5;
  CItem *extraout_ECX;
  CItem *extraout_ECX_00;
  CItem *this_00;
  undefined4 *unaff_EBP;
  void *unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 uStack_18;
  void *local_14 [2];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd1ce;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4db68 & 1) == 0) {
    DAT_01f4db68 = DAT_01f4db68 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db64 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_005406f0;
  local_4 = CONCAT31(local_4._1_3_,2);
  if (param_2 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  iVar2 = *(int *)this;
  uVar4 = CItem::ItemID(param_2);
  piVar5 = (int *)(**(code **)(iVar2 + 0x44))(local_14,uVar4);
  iVar2 = *piVar5;
  if (unaff_EBP != (undefined4 *)0x0) {
    (**(code **)*unaff_EBP)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_18,0);
  }
  if (iVar2 == 0) {
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    pvStack_c = (void *)0xffffffff;
    if (param_2 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)param_2)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,unaff_retaddr,0);
    }
    ExceptionList = local_14[0];
    return 0;
  }
  if (param_2 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  CItem::SetWarehouse(param_2);
  this_00 = extraout_ECX;
  if (param_2 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
    this_00 = extraout_ECX_00;
  }
  *(undefined4 *)(param_2 + 0x1c) = 0;
  CItem::CacheItem(this_00);
  CItem::Save(param_2,true);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  pvStack_c = (void *)0xffffffff;
  (*(code *)**(undefined4 **)param_2)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,unaff_retaddr,0);
  ExceptionList = unaff_EDI;
  return 1;
}

