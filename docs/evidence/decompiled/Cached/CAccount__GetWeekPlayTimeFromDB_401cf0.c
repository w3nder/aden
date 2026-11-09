// CAccount::GetWeekPlayTimeFromDB() @ 0x401cf0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAccount::GetWeekPlayTimeFromDB() */

void __thiscall CAccount::GetWeekPlayTimeFromDB(CAccount *this)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  int iVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  undefined1 auStack_468 [4];
  SYSTEMTIME SStack_464;
  undefined4 local_454;
  _FILETIME _Stack_450;
  undefined1 local_448 [1040];
  wchar_t local_38 [17];
  undefined4 local_16;
  undefined2 local_12;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004eddf4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_468;
  ExceptionList = &pvStack_c;
  if ((DAT_005707c4 & 1) == 0) {
    DAT_005707c4 = DAT_005707c4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_005707c0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = L"CAccount::GetWeekPlayTimeFromDB()";
  pwVar5 = L"2004-01-01 0:0:0";
  pwVar6 = local_38;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pwVar6 = *(undefined4 *)pwVar5;
    pwVar5 = pwVar5 + 2;
    pwVar6 = pwVar6 + 2;
  }
  *pwVar6 = *pwVar5;
  local_4 = 1;
  local_454 = 0;
  local_16 = 0;
  local_12 = 0;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_454);
  FUN_0042a4e0(local_38,0x28);
  cVar3 = FUN_0042aff0(local_448,PTR_u_EXEC_lin_LoadDayUsedTime__d_0056ace0,
                       *(undefined4 *)(this + 0x44));
  if (cVar3 != '\0') {
    cVar3 = FUN_0042a140();
    if (cVar3 != '\0') goto LAB_00401e3a;
  }
  FUN_00447150(&DAT_008ff138,1,L"[%S][%d] Cannot load day uesed time for account [%d]",
               ".\\Account.cpp",0x187,*(undefined4 *)(this + 0x44));
LAB_00401e3a:
  *(undefined4 *)(this + 0x88) = local_454;
  FID_conflict__swscanf
            (local_38,L"%d-%d-%d %d:%d:%d",&SStack_464,&SStack_464.wMonth,&SStack_464.wDay,
             &SStack_464.wHour,&SStack_464.wMinute,&SStack_464.wSecond);
  SystemTimeToFileTime(&SStack_464,&_Stack_450);
  FileTimeToSystemTime(&_Stack_450,&SStack_464);
  *(undefined4 *)(this + 0x8c) = SStack_464._0_4_;
  *(undefined4 *)(this + 0x90) = SStack_464._4_4_;
  *(undefined4 *)(this + 0x94) = SStack_464._8_4_;
  *(undefined4 *)(this + 0x98) = SStack_464._12_4_;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

