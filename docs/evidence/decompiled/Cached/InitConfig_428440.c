// void InitConfig() @ 0x428440 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void InitConfig() */

void InitConfig(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  UINT UVar3;
  MemoryObject *in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  wchar_t *pwVar7;
  undefined1 auStack_1030 [4];
  wchar_t local_102c [14];
  WCHAR local_1010 [1024];
  char local_810 [2048];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0d79;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_1030;
  ExceptionList = &local_c;
  if ((DAT_005729cc & 1) == 0) {
    DAT_005729cc = DAT_005729cc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_005729c8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = &PTR_DAT_0050df1c;
  local_4 = 1;
  ppuVar6 = &PTR_DAT_0050ce10;
  pwVar7 = local_102c;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined **)pwVar7 = *ppuVar6;
    ppuVar6 = ppuVar6 + 1;
    pwVar7 = pwVar7 + 2;
  }
  iVar4 = FID_conflict___access(local_102c,0);
  if (iVar4 == -1) {
    ppuVar6 = &PTR_DAT_0050dedc;
    uVar5 = 2;
  }
  else {
    DAT_00572980 = GetPrivateProfileIntW(L"Setting",L"Country",0,(LPCWSTR)&PTR_DAT_0050ce10);
    GetPrivateProfileStringW(L"LogD",L"address",L"127.0.0.1",local_1010,0x800,local_102c);
    UnicodeToAnsi(local_1010,0x400,local_810,0x800);
    DAT_00572978 = Ordinal_11(local_810);
    UVar3 = GetPrivateProfileIntW(L"LogD",L"port",3999,local_102c);
    DAT_0057297c = (short)UVar3;
    DAT_00572984 = GetPrivateProfileIntW(L"ItemAudit",(LPCWSTR)&PTR_DAT_0050de6c,2000000,local_102c)
    ;
    DAT_00572988 = GetPrivateProfileIntW(L"ItemAudit",(LPCWSTR)&PTR_DAT_0050de34,1000000,local_102c)
    ;
    DAT_0057298c = GetPrivateProfileIntW(L"ItemAudit",(LPCWSTR)&PTR_DAT_0050de18,0x1e,local_102c);
    DAT_00572990 = GetPrivateProfileIntW(L"ItemAudit",L"AdenaLimit",2000000,local_102c);
    DAT_00572994 = GetPrivateProfileIntW(L"ItemAudit",(LPCWSTR)&PTR_DAT_0050dde8,1000000,local_102c)
    ;
    DAT_00572998 = GetPrivateProfileIntW(L"ItemAudit",(LPCWSTR)&PTR_DAT_0050ddc0,0x1e,local_102c);
    DAT_0057299c = GetPrivateProfileIntW(L"World",L"WorldId",1,local_102c);
    DAT_00561b64 = GetPrivateProfileIntW(L"World",L"Pair",0,local_102c);
    DAT_005729a0 = GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0050dd74,L"SQLExecLimit",5000,local_102c)
    ;
    UVar3 = GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0050dd74,L"ItemClearOnStart",0,local_102c);
    DAT_0057297e = UVar3 != 0;
    DAT_00900288 = 1;
    UVar3 = GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0050dd74,L"DiffBBSConn",0,local_102c);
    DAT_005729a4 = (uint)(UVar3 != 0);
    UVar3 = GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0050dd74,L"DiffClanBBSConn",0,local_102c);
    DAT_005729a8 = (uint)(UVar3 != 0);
    UVar3 = GetPrivateProfileIntW
                      ((LPCWSTR)&PTR_DAT_0050dd74,(LPCWSTR)&PTR_DAT_0050dd00,0,local_102c);
    DAT_005729ac = (uint)(UVar3 != 0);
    _DAT_005729b0 =
         GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0050dd74,L"WorldDBTimeOut",0x3c,local_102c);
    DAT_005729b4 = GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0050dd74,L"BBSDBTimeOut",5,local_102c);
    if ((5 < (int)DAT_005729b4) || ((int)DAT_005729b4 < 0)) {
      DAT_005729b4 = 5;
    }
    DAT_00561b68 = GetPrivateProfileIntW((LPCWSTR)&PTR_DAT_0050dd74,L"USEBBS",1,local_102c);
    if ((int)DAT_00561b68 < 1) {
      pwVar7 = L"BBS use is disabled.";
    }
    else {
      pwVar7 = L"BBS use is enabled.";
    }
    FUN_00447150(&DAT_008ff138,0,pwVar7);
    UVar3 = GetPrivateProfileIntW(L"World",(LPCWSTR)&PTR_DAT_0050dc98,0,local_102c);
    DAT_0057297f = UVar3 != 0;
    DAT_005729bc = GetPrivateProfileIntW(L"setting",L"timelimit",0,local_102c);
    UVar3 = GetPrivateProfileIntW(L"setting",(LPCWSTR)&PTR_DAT_0050dc5c,0,local_102c);
    DAT_00561b6c = UVar3 != 0;
    if (!(bool)DAT_00561b6c) goto LAB_004287ea;
    ppuVar6 = &PTR_DAT_0050dc24;
    uVar5 = 0;
  }
  FUN_00447150(&DAT_008ff138,uVar5,ppuVar6);
LAB_004287ea:
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

