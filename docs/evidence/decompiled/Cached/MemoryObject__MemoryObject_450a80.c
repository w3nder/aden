// MemoryObject::MemoryObject() @ 0x450a80 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* MemoryObject::MemoryObject() */

void __thiscall MemoryObject::MemoryObject(MemoryObject *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_EAX;
  LONG LVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f497e;
  local_c = ExceptionList;
  uVar4 = DAT_01680688 & 1;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00503bac;
  if (uVar4 == 0) {
    DAT_01680688 = DAT_01680688 | 1;
    local_4 = 0;
    CastItem(this);
    _DAT_01680684 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051a3b4;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  LVar5 = InterlockedIncrement((LONG *)&DAT_0168067c);
  *(LONG *)(this + 8) = LVar5;
  *(undefined4 *)(this + 0x10) = 0;
  FUN_00452900(".\\obj.cpp",0x44,1);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

