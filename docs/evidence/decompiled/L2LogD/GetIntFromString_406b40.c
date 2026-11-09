// int GetIntFromString(WCHAR * sNum) @ 0x406b40 (L2LogD.exe)

/* int GetIntFromString(WCHAR * sNum) */

int __cdecl GetIntFromString(WCHAR *sNum)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  wchar_t *_Str;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  undefined4 local_12c;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0041fdc6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(L"int GetIntFromString(WCHAR * sNum)");
  local_4 = 0;
  local_10 = 0x8b;
  local_14 = 0;
  local_12c = (wchar_t *)((uint)local_12c._2_2_ << 0x10);
  uVar3 = FUN_0041252a(&DAT_00422a88);
  FUN_00406a70(&DAT_00422a88,uVar3);
  local_4._0_1_ = 1;
  iVar4 = FUN_0041252a(sNum);
  if (iVar4 < 1) {
    local_4 = (uint)local_4._1_3_ << 8;
    if ((0x8b < local_10) && (local_12c != (wchar_t *)0x0)) {
      FUN_00404940(local_12c);
    }
    local_10 = 0x8b;
    local_14 = 0;
    local_12c = (wchar_t *)((uint)local_12c & 0xffff0000);
    local_4 = 0xffffffff;
    FUN_00403ac0();
    iVar4 = 0;
  }
  else {
    cVar2 = FUN_004063a0(*sNum);
    iVar1 = 0;
    uVar3 = extraout_ECX;
    while (((cVar2 != '\0' && (iVar5 = iVar1 + 1, iVar1 <= iVar4)) && (iVar5 < 10))) {
      FUN_004067c0(1,uVar3);
      cVar2 = FUN_004063a0(sNum[iVar5]);
      iVar1 = iVar5;
      uVar3 = extraout_ECX_00;
    }
    _Str = local_12c;
    if (local_10 < 0x8c) {
      _Str = (wchar_t *)&local_12c;
    }
    iVar4 = __wtol(_Str);
    local_4 = (uint)local_4._1_3_ << 8;
    if ((0x8b < local_10) && (local_12c != (wchar_t *)0x0)) {
      FUN_00404940(local_12c);
    }
    local_10 = 0x8b;
    local_14 = 0;
    local_12c = (wchar_t *)((uint)local_12c & 0xffff0000);
    local_4 = 0xffffffff;
    FUN_00403ac0();
  }
  ExceptionList = local_c;
  return iVar4;
}

