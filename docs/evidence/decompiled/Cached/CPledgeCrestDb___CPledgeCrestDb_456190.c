// CPledgeCrestDb::~CPledgeCrestDb() @ 0x456190 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeCrestDb::~CPledgeCrestDb() */

void __thiscall CPledgeCrestDb::_CPledgeCrestDb(CPledgeCrestDb *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f522e;
  local_c = ExceptionList;
  uVar3 = DAT_016937cc & 1;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_0051bb70;
  if (uVar3 == 0) {
    DAT_016937cc = DAT_016937cc | 1;
    local_4 = 0;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016937c8 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_0051bb78;
  ExceptionList = local_c;
  return;
}

