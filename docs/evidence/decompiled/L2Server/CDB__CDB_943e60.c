// CDB::CDB() @ 0x943e60 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CDB::CDB() */

void __thiscall CDB::CDB(CDB *this)

{
  int iVar1;
  longlong lVar2;
  
  MemoryObject::MemoryObject((MemoryObject *)&DAT_010488e0);
  _DAT_010488e0 = &PTR_FUN_009ba328;
  if ((DAT_01110d84 & 1) == 0) {
    DAT_01110d84 = DAT_01110d84 | 1;
    _DAT_01110d80 = FUN_00401500(u_CDB__CDB___009ba308);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) = u_CDB__CDB___009ba308;
  DAT_01048908 = 0;
  _DAT_01048910 = 0;
  DAT_01048918 = 0;
  DAT_01048920 = 0;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  FUN_00915db0(&LAB_0096e5b0);
  return;
}

