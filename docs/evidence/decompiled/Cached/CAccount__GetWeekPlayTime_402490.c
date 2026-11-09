// CAccount::GetWeekPlayTime() @ 0x402490 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAccount::GetWeekPlayTime() */

void __thiscall CAccount::GetWeekPlayTime(CAccount *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004edeb6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_005707ec & 1) == 0) {
    DAT_005707ec = DAT_005707ec | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_005707e8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CAccount::GetWeekPlayTime()";
  local_4 = 1;
  if ((*(int *)(this + 0x88) == -1) && (0 < DAT_005729bc)) {
    GetWeekPlayTimeFromDB(this);
  }
  if ((*(int *)(this + 0x88) == -1) && (0 < DAT_005729bc)) {
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

