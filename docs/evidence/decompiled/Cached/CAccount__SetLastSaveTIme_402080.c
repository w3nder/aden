// bool CAccount::SetLastSaveTIme(SYSTEMTIME *ptmLastSaveTime) @ 0x402080 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAccount::SetLastSaveTIme(SYSTEMTIME *ptmLastSaveTime) */

bool __thiscall CAccount::SetLastSaveTIme(CAccount *this,SYSTEMTIME *ptmLastSaveTime)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ede3e;
  local_c = ExceptionList;
  if ((DAT_005707d4 & 1) == 0) {
    DAT_005707d4 = DAT_005707d4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_005707d0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00504438;
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)ptmLastSaveTime;
  *(undefined4 *)(this + 0x90) = *(undefined4 *)&ptmLastSaveTime->wDayOfWeek;
  *(undefined4 *)(this + 0x94) = *(undefined4 *)&ptmLastSaveTime->wHour;
  *(undefined4 *)(this + 0x98) = *(undefined4 *)&ptmLastSaveTime->wSecond;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}

