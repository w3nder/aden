// void InitConfig() @ 0x4080e0 (L2LogD.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void InitConfig() */

void InitConfig(void)

{
  UINT UVar1;
  int iVar2;
  undefined **ppuVar3;
  WCHAR *pWVar4;
  WCHAR local_102c [16];
  WCHAR local_100c [1024];
  char local_80c [2044];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0041fe7b;
  local_c = ExceptionList;
  uStack_10 = 0x4080ff;
  ExceptionList = &local_c;
  FUN_00403a70(&PTR_DAT_004245cc);
  ppuVar3 = &PTR_DAT_004245b0;
  pWVar4 = local_102c;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined **)pWVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    pWVar4 = pWVar4 + 2;
  }
  local_4 = 0;
  *pWVar4 = *(WCHAR *)ppuVar3;
  iVar2 = FUN_00413e0e(local_102c,0);
  if (iVar2 == -1) {
    FUN_0040d0d0(&DAT_01bd3e50,2,&PTR_DAT_00424574);
  }
  else {
    GetPrivateProfileStringW(L"LogD",L"address",L"127.0.0.1",local_100c,0x800,local_102c);
    UnicodeToAnsi(local_100c,0x400,local_80c,0x800);
    DAT_019d7dec = Ordinal_11(local_80c);
    UVar1 = GetPrivateProfileIntW(L"LogD",L"port",3999,local_102c);
    DAT_019d7de8 = (short)UVar1;
    DAT_019d7dfc = GetPrivateProfileIntW(L"World",L"WorldId",1,local_102c);
    DAT_01bd4fa0 = 1;
    DAT_0042d7bc = GetPrivateProfileIntW(L"Start",L"BCPInt",300000,local_102c);
    if (300000 < (int)DAT_0042d7bc) {
      DAT_0042d7bc = 300000;
    }
    DAT_0042d7c0 = GetPrivateProfileIntW(L"Start",L"ServerInt",10000,local_102c);
    DAT_019d7df8 = GetPrivateProfileIntW(L"Start",L"AutoBCP",0,local_102c);
    DAT_019d7e04 = GetPrivateProfileIntW(L"LogTable",L"BCPFolder",1,local_102c);
    DAT_019d7e08 = GetPrivateProfileIntW
                             ((LPCWSTR)&PTR_DAT_00424490,(LPCWSTR)&PTR_DAT_00424498,5000,local_102c)
    ;
    DAT_0042d7cc = GetPrivateProfileIntW
                             ((LPCWSTR)&PTR_DAT_00424490,(LPCWSTR)&PTR_DAT_00424470,6000,local_102c)
    ;
    DAT_019d7e18 = GetPrivateProfileIntW
                             ((LPCWSTR)&PTR_DAT_00424490,(LPCWSTR)&PTR_DAT_00424450,1,local_102c);
    if (10 < (int)DAT_019d7e18) {
      DAT_019d7e18 = 10;
    }
    DAT_0042d7d0 = GetPrivateProfileIntW(L"LogD",L"MakeOut",1,local_102c);
  }
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return;
}

