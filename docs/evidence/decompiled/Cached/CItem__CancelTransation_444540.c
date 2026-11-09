// CItem::CancelTransation() @ 0x444540 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem::CancelTransation() */

void __thiscall CItem::CancelTransation(CItem *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  int extraout_EAX_00;
  undefined4 uVar5;
  uint nItemID;
  CItem *in_stack_00000004;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3686;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008ff008 & 1) == 0) {
    DAT_008ff008 = DAT_008ff008 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008ff004 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CItem::CancelTransation()";
  local_4 = 1;
  if (*(int *)(this + 0x44) == 0) {
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00515cd0,*(undefined4 *)(this + 0x18),
                 *(undefined4 *)(this + 0x1c));
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  GetTrasactMode(in_stack_00000004);
  if (extraout_EAX_00 == 0) {
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00515be8,&PTR_DAT_00515cb4,0x27d);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  if (extraout_EAX_00 == 1) {
    nItemID = ItemID(in_stack_00000004);
    SetDBID(this,nItemID);
    uVar5 = WareHouse(in_stack_00000004);
    uVar5 = Wished(in_stack_00000004,uVar5);
    uVar5 = Ident(in_stack_00000004,uVar5);
    uVar5 = Bless(in_stack_00000004,uVar5);
    uVar5 = Damaged(in_stack_00000004,uVar5);
    uVar5 = Enchant(in_stack_00000004,uVar5);
    uVar5 = Amount(in_stack_00000004,uVar5);
    uVar5 = ItemType(in_stack_00000004,uVar5);
    OwnerID(in_stack_00000004,uVar5);
    Set(this);
    if (local_14 != (undefined4 *)0x0) {
      (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
    }
    this[0x48] = (CItem)0x0;
  }
  else {
    if (extraout_EAX_00 != 2) {
      FUN_00447150(&DAT_008ff138,2,L"[%s][%d] Rollback ERROR",&PTR_DAT_00515cb4,0x2a0);
      this[0x48] = (CItem)0x0;
      *(int *)(this + 0x44) = *(int *)(this + 0x44) + -1;
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      ExceptionList = local_c;
      return;
    }
    bVar4 = Delete(in_stack_00000004);
    if (!bVar4) {
      FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00515c28,*(undefined4 *)(this + 0x18),
                   *(undefined4 *)(this + 0x1c));
    }
    bVar4 = Delete(this);
    if (!bVar4) {
      uVar5 = ItemID(this);
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d] item delete fail[%d]",".\\Item.cpp",0x29b,uVar5);
    }
  }
  *(int *)(this + 0x44) = *(int *)(this + 0x44) + -1;
  this[0x48] = (CItem)0x0;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

