// CUserDb::CUserDb() @ 0x4af470 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserDb::CUserDb() */

void __thiscall CUserDb::CUserDb(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  MemoryObject *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004fc8e2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CObjectMap();
  local_4 = 0;
  CObjectStringMap();
  local_4._0_1_ = 1;
  RWLock::RWLock((void *)((int)this + 0xb0004));
  if ((DAT_01e95a0c & 1) == 0) {
    DAT_01e95a0c = DAT_01e95a0c | 1;
    local_4 = CONCAT31(local_4._1_3_,3);
    MemoryObject::CastItem(this_00);
    _DAT_01e95a08 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CUserDb::CUserDb()";
  ExceptionList = local_c;
  return;
}

