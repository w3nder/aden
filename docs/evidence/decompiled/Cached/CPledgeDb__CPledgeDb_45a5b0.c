// CPledgeDb::CPledgeDb() @ 0x45a5b0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeDb::CPledgeDb() */

void __thiscall CPledgeDb::CPledgeDb(CPledgeDb *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  MemoryObject *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f5a3f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_0051ca94;
  RWLock::RWLock(this + 4);
  local_4 = 0;
  CObjectMap();
  local_4._0_1_ = 1;
  CObjectStringMap();
  if ((DAT_016938fc & 1) == 0) {
    DAT_016938fc = DAT_016938fc | 1;
    local_4 = CONCAT31(local_4._1_3_,3);
    MemoryObject::CastItem(this_00);
    _DAT_016938f8 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CPledgeDb::CPledgeDb()";
  ExceptionList = local_c;
  return;
}

