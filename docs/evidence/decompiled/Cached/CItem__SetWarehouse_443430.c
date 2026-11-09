// CItem::SetWarehouse(...) @ 0x443430 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem::SetWarehouse(...) */

void __thiscall CItem::SetWarehouse(CItem *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 in_stack_00000004;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f33de;
  local_c = ExceptionList;
  if ((DAT_008fef98 & 1) == 0) {
    DAT_008fef98 = DAT_008fef98 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fef94 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CItem::SetWarehouse(...)";
  *(undefined4 *)(this + 0x3c) = in_stack_00000004;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

