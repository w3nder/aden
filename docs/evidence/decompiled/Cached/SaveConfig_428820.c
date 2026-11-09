// void SaveConfig() @ 0x428820 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void SaveConfig() */

void SaveConfig(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  char *ansistr;
  MemoryObject *in_ECX;
  int iVar3;
  undefined **ppuVar4;
  wchar_t *pwVar5;
  int in_stack_fffffd28;
  WCHAR *in_stack_fffffd2c;
  int in_stack_fffffd30;
  WCHAR aWStack_2cc [8];
  WCHAR aWStack_2ac [6];
  WCHAR aWStack_2a0 [2];
  WCHAR aWStack_29c [8];
  WCHAR aWStack_28c [6];
  undefined4 uStack_280;
  WCHAR aWStack_26c [8];
  WCHAR aWStack_25c [6];
  undefined4 uStack_250;
  undefined *puStack_24c;
  undefined1 auStack_230 [2];
  WCHAR WStack_22e;
  wchar_t local_22c [14];
  undefined1 local_210 [512];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0da9;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_230;
  ExceptionList = &local_c;
  if ((DAT_005729d4 & 1) == 0) {
    DAT_005729d4 = DAT_005729d4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_005729d0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = &PTR_DAT_0050df70;
  local_4 = 1;
  ppuVar4 = &PTR_DAT_0050ce10;
  pwVar5 = local_22c;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined **)pwVar5 = *ppuVar4;
    ppuVar4 = ppuVar4 + 1;
    pwVar5 = pwVar5 + 2;
  }
  iVar3 = FID_conflict___access(local_22c,2);
  if (iVar3 == -1) {
    puStack_24c = &DAT_008ff138;
    uStack_250 = 0x4288f7;
    FUN_00447150();
  }
  else {
    puStack_24c = (undefined *)0x428910;
    _memset(local_210,0,0x200);
    puStack_24c = DAT_00572978;
    uStack_250 = 0x42892f;
    ansistr = (char *)Ordinal_12();
    AnsiToUnicode(ansistr,in_stack_fffffd28,in_stack_fffffd2c,in_stack_fffffd30);
    SetPrivateProfile(L"LogD",L"address",aWStack_2a0,aWStack_2cc + 8);
    SetPrivateProfile(L"LogD",L"port",(int)DAT_0057297c,aWStack_2cc + 8);
    SetPrivateProfile(L"World",L"WorldId",DAT_0057299c,aWStack_2ac);
    SetPrivateProfile(L"ItemAudit",(WCHAR *)&PTR_DAT_0050de6c,DAT_00572984,aWStack_29c);
    SetPrivateProfile(L"ItemAudit",(WCHAR *)&PTR_DAT_0050de34,DAT_00572988,aWStack_28c);
    SetPrivateProfile(L"ItemAudit",(WCHAR *)&PTR_DAT_0050de18,DAT_0057298c,aWStack_28c + 8);
    SetPrivateProfile(L"ItemAudit",L"AdenaLimit",DAT_00572990,aWStack_26c);
    uStack_280 = 0x428a10;
    SetPrivateProfile(L"ItemAudit",(WCHAR *)&PTR_DAT_0050dde8,DAT_00572994,aWStack_25c);
    uStack_280 = 0x428a2b;
    SetPrivateProfile(L"ItemAudit",(WCHAR *)&PTR_DAT_0050ddc0,DAT_00572998,(WCHAR *)&puStack_24c);
    uStack_280 = 0x428a45;
    SetPrivateProfile((WCHAR *)&PTR_DAT_0050dd74,L"USEBBS",DAT_00561b68,
                      (WCHAR *)(auStack_230 + -0xc));
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

