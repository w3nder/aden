// void CItem::Init() @ 0x442800 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::Init() */

void __thiscall CItem::Init(CItem *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f31e4;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &local_c;
  if ((DAT_008fef20 & 1) == 0) {
    DAT_008fef20 = DAT_008fef20 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fef1c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00515454;
  local_4 = 1;
  if (DAT_0057297e != '\0') {
    FUN_00447150(&DAT_008ff138,0,&PTR_DAT_00515420);
    FUN_00428a80();
    local_4._0_1_ = 2;
    FUN_0042aff0(local_420,PTR_u_EXEC_lin_DeleteNotOwnedItem_0056b15c);
    DAT_0057297e = '\0';
    FUN_00447150(&DAT_008ff138,0,L"Unowned items are cleared.");
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

