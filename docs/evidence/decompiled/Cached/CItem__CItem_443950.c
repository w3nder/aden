// CItem::CItem(...) @ 0x443950 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem::CItem(...) */

void __thiscall CItem::CItem(CItem *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_EAX;
  MemoryObject *this_00;
  undefined4 in_stack_00000004;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f34ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  MemoryObject::MemoryObject((MemoryObject *)this);
  uVar4 = DAT_008fefc8 & 1;
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_00515484;
  if (uVar4 == 0) {
    DAT_008fefc8 = DAT_008fefc8 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_008fefc4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CItem::CItem(...)";
  *(undefined4 *)(this + 0x18) = in_stack_00000004;
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  this[0x40] = (CItem)0x1;
  this[0x48] = (CItem)0x0;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x41] = (CItem)0x0;
  Set(this);
  if (local_14 != (undefined4 *)0x0) {
    (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

