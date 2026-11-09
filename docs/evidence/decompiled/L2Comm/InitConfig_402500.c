// void InitConfig() (exit) @ 0x402500 (L2Comm.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void InitConfig() (exit) */

void InitConfig(void)

{
  UINT UVar1;
  int iVar2;
  undefined **ppuVar3;
  wchar_t *pwVar4;
  undefined1 local_1030 [4];
  wchar_t local_102c [14];
  WCHAR local_1010 [1024];
  undefined1 local_810 [2048];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00430ebb;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)local_1030;
  ExceptionList = &local_c;
  FUN_004068c0(L"void InitConfig()",L"void InitConfig() (exit)",&PTR_DAT_00433868,0x38);
  ppuVar3 = &PTR_DAT_004337f4;
  pwVar4 = local_102c;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined **)pwVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    pwVar4 = pwVar4 + 2;
  }
  local_4 = 0;
  *pwVar4 = *(wchar_t *)ppuVar3;
  iVar2 = FID_conflict___access(local_102c,0);
  if (iVar2 != -1) {
    _DAT_0044fcf4 = GetPrivateProfileIntW(L"Setting",L"Country",0,(LPCWSTR)&PTR_DAT_004337f4);
    GetPrivateProfileStringW(L"LogD",L"address",L"127.0.0.1",local_1010,0x800,local_102c);
    UnicodeToAnsi(local_1010,0x400,local_810,0x800);
    DAT_0044fce4 = Ordinal_11(local_810);
    UVar1 = GetPrivateProfileIntW(L"LogD",L"port",3999,local_102c);
    DAT_0044fce8 = (short)UVar1;
    DAT_0044fcf8 = GetPrivateProfileIntW(L"World",L"WorldId",1,local_102c);
    DAT_0044fcfc = GetPrivateProfileIntW
                             ((LPCWSTR)&PTR_DAT_0043371c,(LPCWSTR)&PTR_DAT_00433724,5000,local_102c)
    ;
    DAT_01101a88 = 1;
    DAT_0044fd00 = GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0043371c,L"DiffBBSConn",0,local_102c);
    DAT_0044fd04 = GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0043371c,L"DiffClanBBSConn",0,local_102c)
    ;
    GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0043371c,(LPCWSTR)&PTR_DAT_004336cc,0,local_102c);
    DAT_0044fcf0 = 0;
    DAT_0044fd10 = GetPrivateProfileIntW
                             ((LPCWSTR)&PTR_DAT_0043371c,(LPCWSTR)&PTR_DAT_004336ac,0,local_102c);
    _DAT_0044fd08 =
         GetPrivateProfileIntW
                   ((LPCWSTR)&PTR_DAT_0043371c,(LPCWSTR)&PTR_DAT_0043368c,0x3c,local_102c);
    DAT_0044fd0c = GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0043371c,L"BBSDBTimeOut",5,local_102c);
    if ((5 < (int)DAT_0044fd0c) || ((int)DAT_0044fd0c < 0)) {
      DAT_0044fd0c = 5;
    }
    _DAT_0044873c = GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0043371c,L"USEBBS",1,local_102c);
  }
  CLog::Add();
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

