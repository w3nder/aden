// CItem* CItem::Set(...) @ 0x443700 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem* CItem::Set(...) */

CItem * __thiscall CItem::Set(CItem *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *unaff_EBX;
  CItem *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f347f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008fefb8 & 1) == 0) {
    DAT_008fefb8 = DAT_008fefb8 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fefb4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CItem* CItem::Set(...)";
  *(undefined4 *)(this + 0x1c) = in_stack_00000008;
  *(undefined4 *)(this + 0x20) = in_stack_0000000c;
  *(undefined4 *)(this + 0x24) = in_stack_00000010;
  *(undefined4 *)(this + 0x28) = in_stack_00000014;
  *(undefined4 *)(this + 0x2c) = in_stack_00000018;
  *(undefined4 *)(this + 0x30) = in_stack_0000001c;
  *(undefined4 *)(this + 0x34) = in_stack_00000020;
  *(undefined4 *)(this + 0x38) = in_stack_00000024;
  *(undefined4 *)(this + 0x3c) = in_stack_00000028;
  *(CItem **)in_stack_00000004 = this;
  *(undefined4 *)(in_stack_00000004 + 4) = 0x1a;
  local_4 = 0;
  (**(code **)(*(int *)this + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,0x1a);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = unaff_EBX;
  return in_stack_00000004;
}

