// CItem::SetTransation() @ 0x443820 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem::SetTransation() */

void __thiscall CItem::SetTransation(CItem *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *unaff_EBX;
  undefined4 *in_stack_00000004;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f34bf;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008fefc0 & 1) == 0) {
    DAT_008fefc0 = DAT_008fefc0 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fefbc = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CItem::SetTransation()";
  *(int *)(this + 0x44) = *(int *)(this + 0x44) + 1;
  this[0x48] = (CItem)0x0;
  *in_stack_00000004 = this;
  in_stack_00000004[1] = 0x1a;
  local_4 = 0;
  (**(code **)(*(int *)this + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,0x1a);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = unaff_EBX;
  return;
}

