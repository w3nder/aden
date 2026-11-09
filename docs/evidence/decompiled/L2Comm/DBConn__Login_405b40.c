// DBConn::Login (exit) @ 0x405b40 (L2Comm.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* DBConn::Login (exit) */

void __thiscall DBConn::Login(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 **ppuVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 *puStack_10ac;
  undefined4 *puStack_10a8;
  undefined4 uStack_10a4;
  undefined1 *puStack_10a0;
  undefined4 uStack_109c;
  undefined4 uStack_1098;
  undefined *puStack_1094;
  undefined4 uStack_107c;
  undefined4 uStack_1078;
  undefined4 uStack_1074;
  undefined4 uStack_1070;
  undefined4 uStack_106c;
  undefined4 uStack_1068;
  undefined4 uStack_1064;
  undefined4 uStack_1060;
  undefined4 uStack_105c;
  undefined4 uStack_1058;
  undefined4 uStack_1054;
  undefined4 uStack_1050;
  undefined1 *puStack_104c;
  undefined4 uStack_1048;
  undefined1 local_1024 [936];
  undefined4 auStack_c7c [248];
  undefined1 auStack_89c [64];
  undefined2 uStack_85c;
  undefined1 auStack_85a [2114];
  void *pvStack_18;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004312ab;
  pvStack_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)local_1024;
  ExceptionList = &pvStack_c;
  FUN_004068c0();
  local_4 = 0;
  if (DAT_0044fd00 == 1) {
    cVar1 = FUN_00401ec0();
    if (cVar1 == '\0') {
      DialogBoxParamW(DAT_010fffb4,(LPCWSTR)0x82,(HWND)0x0,FUN_004055b0,0);
    }
    if (DAT_0044fd04 == 1) {
      cVar1 = FUN_00401ec0();
      if (cVar1 == '\0') {
        DialogBoxParamW(DAT_010fffb4,(LPCWSTR)0x83,(HWND)0x0,FUN_00405740,0);
      }
    }
    else {
      _wcscpy_s((wchar_t *)&DAT_004505e0,0x100,(wchar_t *)&DAT_004503e0);
    }
  }
  else {
    _wcscpy_s((wchar_t *)&DAT_004503e0,0x100,(wchar_t *)&DAT_004501e0);
    uStack_1048 = 0x405c74;
    _wcscpy_s((wchar_t *)&DAT_004505e0,0x100,(wchar_t *)&DAT_004501e0);
  }
  puVar5 = local_1024;
  sVar2 = Ordinal_24();
  if ((sVar2 == 0) || (sVar2 == 1)) {
    uStack_105c = 0;
    uStack_1048 = 0x67;
    uStack_1050 = 0x405cd6;
    puStack_104c = puVar5;
    Ordinal_139();
    uStack_1050 = 0;
    uStack_1054 = 0x3c;
    uStack_1058 = 0x71;
    uStack_1060 = 0x405ce6;
    Ordinal_139();
    if (DAT_0044fd00 == 1) {
      uStack_1060 = 0;
      uStack_1064 = 0x3c;
      uStack_1068 = 0x67;
      uStack_106c = uStack_1050;
      uStack_1070 = 0x405d08;
      Ordinal_139();
      uStack_1070 = 0;
      uStack_1074 = 0x3c;
      uStack_1078 = 0x71;
      uStack_107c = uStack_1060;
      Ordinal_139();
      uStack_85c = 0;
      _memset(auStack_85a,0,0x7fe);
      puStack_1094 = (undefined *)0x405d54;
      iVar3 = lstrlenW((LPCWSTR)&DAT_004503e0);
      puStack_1094 = &DAT_004503e0;
      uStack_1098 = 0;
      uStack_109c = uStack_1070;
      puStack_10a0 = (undefined1 *)0x405d66;
      sVar2 = Ordinal_141();
      while ((sVar2 != 0 && (sVar2 != 1))) {
        puStack_10a0 = local_1024 + -100;
        uStack_10a4 = 0x200;
        puStack_10a8 = auStack_c7c;
        puStack_10ac = local_1024 + -0x5c;
        puVar9 = &uStack_107c;
        Ordinal_136(2,iVar3,1,puVar9);
        CLog::Add();
        CLog::Add();
        DialogBoxParamW(DAT_010fffb4,(LPCWSTR)0x82,(HWND)0x0,FUN_004055b0,0);
        uVar8 = 0;
        ppuVar7 = &puStack_10ac;
        uVar6 = 0x400;
        puVar5 = auStack_89c;
        iVar4 = lstrlenW((LPCWSTR)&DAT_004503e0);
        sVar2 = Ordinal_141(puVar9,0,&DAT_004503e0,iVar4,puVar5,uVar6,ppuVar7,uVar8);
      }
      uStack_10a4 = 0x405e30;
      puStack_10a0 = (undefined1 *)iVar3;
      Ordinal_9();
    }
    if (DAT_0044fd04 == 1) {
      uStack_1060 = 0;
      uStack_1064 = 0x3c;
      uStack_1068 = 0x67;
      uStack_106c = uStack_1050;
      uStack_1070 = 0x405e4c;
      Ordinal_139();
      uStack_1070 = 0;
      uStack_1074 = 0x3c;
      uStack_1078 = 0x71;
      uStack_107c = uStack_1060;
      Ordinal_139();
      uStack_85c = 0;
      _memset(auStack_85a,0,0x7fe);
      puStack_1094 = (undefined *)0x405e98;
      iVar3 = lstrlenW((LPCWSTR)&DAT_004505e0);
      puStack_1094 = &DAT_004505e0;
      uStack_1098 = 0;
      uStack_109c = uStack_1070;
      puStack_10a0 = (undefined1 *)0x405eaa;
      sVar2 = Ordinal_141();
      while ((sVar2 != 0 && (sVar2 != 1))) {
        puStack_10a0 = local_1024 + -100;
        uStack_10a4 = 0x200;
        puStack_10a8 = &uStack_107c;
        puStack_10ac = local_1024 + -0x5c;
        puVar9 = auStack_c7c;
        Ordinal_136(2,iVar3,1,puVar9);
        CLog::Add();
        CLog::Add();
        DialogBoxParamW(DAT_010fffb4,(LPCWSTR)0x83,(HWND)0x0,FUN_00405740,0);
        uVar8 = 0;
        ppuVar7 = &puStack_10ac;
        uVar6 = 0x400;
        puVar5 = auStack_89c;
        iVar4 = lstrlenW((LPCWSTR)&DAT_004505e0);
        sVar2 = Ordinal_141(puVar9,0,&DAT_004505e0,iVar4,puVar5,uVar6,ppuVar7,uVar8);
      }
      uStack_10a4 = 0x405f74;
      puStack_10a0 = (undefined1 *)iVar3;
      Ordinal_9();
    }
    uStack_1060 = uStack_1050;
    uStack_1064 = 2;
    uStack_1068 = 0x405f80;
    Ordinal_31();
    local_10 = 0xffffffff;
    FUN_004069b0();
  }
  else {
    uStack_1048 = 0x405ca7;
    CLog::Add();
    local_10 = 0xffffffff;
    FUN_004069b0();
  }
  ExceptionList = pvStack_18;
  FUN_0041f710();
  return;
}

