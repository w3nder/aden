// bool CUserDbHelper::IsDeletedChar() @ 0x4a7190 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUserDbHelper::IsDeletedChar() */

bool __thiscall CUserDbHelper::IsDeletedChar(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbb4e;
  local_c = ExceptionList;
  if ((DAT_01e95804 & 1) == 0) {
    DAT_01e95804 = DAT_01e95804 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e95800 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_0053c330;
  iVar2 = *(int *)((int)this + 0x470);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_c;
  return iVar2 == -1;
}

