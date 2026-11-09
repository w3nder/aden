// SYSTEMTIME CAccount::GetWeekPlayTimeLastChanged() @ 0x402590 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* SYSTEMTIME CAccount::GetWeekPlayTimeLastChanged() */

SYSTEMTIME * __thiscall
CAccount::GetWeekPlayTimeLastChanged(CAccount *this,SYSTEMTIME *__return_storage_ptr__)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EAX;
  undefined4 uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004eded6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_005707f4 & 1) == 0) {
    DAT_005707f4 = DAT_005707f4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_005707f0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"SYSTEMTIME CAccount::GetWeekPlayTimeLastChanged()";
  local_4 = 1;
  if (*(int *)(this + 0x88) == -1) {
    if (0 < DAT_005729bc) {
      GetWeekPlayTimeFromDB(this);
    }
    if ((*(int *)(this + 0x88) == -1) && (0 < DAT_005729bc)) {
      uVar5 = FUN_00401320();
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Error. Cannot load Week play time, account id [%d]",
                   ".\\Account.cpp",0x16f,uVar5);
    }
  }
  uVar5 = *(undefined4 *)(this + 0x8c);
  uVar4 = *(undefined4 *)(this + 0x90);
  __return_storage_ptr__->wYear = (short)uVar5;
  __return_storage_ptr__->wMonth = (short)((uint)uVar5 >> 0x10);
  uVar5 = *(undefined4 *)(this + 0x94);
  __return_storage_ptr__->wDayOfWeek = (short)uVar4;
  __return_storage_ptr__->wDay = (short)((uint)uVar4 >> 0x10);
  uVar4 = *(undefined4 *)(this + 0x98);
  __return_storage_ptr__->wHour = (short)uVar5;
  __return_storage_ptr__->wMinute = (short)((uint)uVar5 >> 0x10);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  __return_storage_ptr__->wSecond = (short)uVar4;
  __return_storage_ptr__->wMilliseconds = (short)((uint)uVar4 >> 0x10);
  ExceptionList = local_c;
  return __return_storage_ptr__;
}

