// void SaveConfig() @ 0x408310 (L2LogD.exe)

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void SaveConfig() */

void SaveConfig(void)

{
  char *ansistr;
  int iVar1;
  undefined **ppuVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int maxunilen;
  WCHAR local_234 [14];
  WCHAR local_218 [258];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_0041fe9b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_00403a70(&PTR_DAT_00424620);
  ppuVar2 = &PTR_DAT_004245b0;
  pWVar3 = local_234;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined **)pWVar3 = *ppuVar2;
    ppuVar2 = ppuVar2 + 1;
    pWVar3 = pWVar3 + 2;
  }
  local_c = 0;
  *pWVar3 = *(WCHAR *)ppuVar2;
  iVar1 = FUN_00413e0e(local_234,2);
  if (iVar1 == -1) {
    FUN_0040d0d0(&DAT_01bd3e50,2,&PTR_DAT_004245f0,local_234);
  }
  else {
    maxunilen = 0xff;
    pWVar3 = local_218;
    pWVar4 = local_218;
    for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
      pWVar4[0] = L'\0';
      pWVar4[1] = L'\0';
      pWVar4 = pWVar4 + 2;
    }
    iVar1 = 0xff;
    ansistr = (char *)Ordinal_12(DAT_019d7dec);
    AnsiToUnicode(ansistr,iVar1,pWVar3,maxunilen);
    SetPrivateProfile(L"LogD",L"address",local_218,local_234);
    SetPrivateProfile(L"LogD",L"port",(int)DAT_019d7de8,local_234);
    SetPrivateProfile(L"World",L"WorldId",DAT_019d7dfc,local_234);
    SetPrivateProfile(L"Start",L"BCPInt",DAT_0042d7bc,local_234);
    SetPrivateProfile(L"Start",L"ServerInt",DAT_0042d7c0,local_234);
    SetPrivateProfile(L"Start",L"AutoBCP",DAT_019d7df8,local_234);
    SetPrivateProfile(L"LogTable",L"BCPFolder",DAT_019d7e04,local_234);
  }
  local_c = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_14;
  return;
}

