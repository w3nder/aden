// User::CalcKarma() @ 0x4a2810 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::CalcKarma() */

void __thiscall User::CalcKarma(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004fb35e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e9567c & 1) == 0) {
    DAT_01e9567c = DAT_01e9567c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e95678 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"User::CalcKarma()";
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  FUN_004d8690();
  ExceptionList = local_c;
  return;
}

