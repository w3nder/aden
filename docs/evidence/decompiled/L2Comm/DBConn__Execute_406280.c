// DBConn::Execute (exit) @ 0x406280 (L2Comm.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* DBConn::Execute (exit) */

void __thiscall
DBConn::Execute(undefined4 param_1,undefined4 *param_2,wchar_t *param_3,char param_4)

{
  wchar_t wVar1;
  short sVar2;
  int iVar3;
  DWORD DVar4;
  DWORD DVar5;
  wchar_t *pwVar6;
  rsize_t rVar7;
  uint uVar8;
  undefined1 local_4418 [4];
  undefined4 *local_4414;
  wchar_t wStack_4410;
  undefined1 auStack_440e [1022];
  wchar_t local_4010;
  undefined1 auStack_400e [16382];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0043130b;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)local_4418;
  local_4414 = param_2;
  ExceptionList = &local_c;
  FUN_004068c0(L"DBConn::Execute",L"DBConn::Execute (exit)",L".\\DBConn.cpp",0x33b);
  uVar8 = 0;
  local_4 = 0;
  if (((param_2[3] == 1) && (DAT_0044fd1c == 0)) || ((param_2[3] == 2 && (DAT_0044fd18 == 0)))) {
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  else {
    iVar3 = _vswprintf_s(&local_4010,0x2000,param_3,&param_4);
    sVar2 = -1;
    if (0 < iVar3) {
      DVar4 = GetTickCount();
      sVar2 = Ordinal_111(*local_4414,&local_4010,iVar3);
      DVar5 = GetTickCount();
      uVar8 = DVar5 - DVar4;
      if (DAT_0044fcfc < uVar8) {
        wStack_4410 = L'\0';
        _memset(auStack_440e,0,0x3fe);
        pwVar6 = &local_4010;
        do {
          wVar1 = *pwVar6;
          pwVar6 = pwVar6 + 1;
        } while (wVar1 != L'\0');
        if ((uint)((int)pwVar6 - (int)auStack_400e >> 1) < 0x1ff) {
          pwVar6 = &local_4010;
          do {
            wVar1 = *pwVar6;
            pwVar6 = pwVar6 + 1;
          } while (wVar1 != L'\0');
          rVar7 = (int)pwVar6 - (int)auStack_400e >> 1;
        }
        else {
          rVar7 = 0x1ff;
        }
        _wcsncpy_s(&wStack_4410,0x200,&local_4010,rVar7);
        CLog::Add();
      }
      param_2 = local_4414;
    }
    _memset(param_2 + 4,0,0x400);
    pwVar6 = &local_4010;
    do {
      wVar1 = *pwVar6;
      pwVar6 = pwVar6 + 1;
    } while (wVar1 != L'\0');
    if ((uint)((int)pwVar6 - (int)auStack_400e >> 1) < 0x1ff) {
      pwVar6 = &local_4010;
      do {
        wVar1 = *pwVar6;
        pwVar6 = pwVar6 + 1;
      } while (wVar1 != L'\0');
      rVar7 = (int)pwVar6 - (int)auStack_400e >> 1;
    }
    else {
      rVar7 = 0x1ff;
    }
    _wcsncpy_s((wchar_t *)(param_2 + 4),0x200,&local_4010,rVar7);
    if ((sVar2 == 0) || (sVar2 == 1)) {
      CQsCheck::AddValue(&DAT_01e81b28,param_3,uVar8);
      local_4 = 0xffffffff;
      FUN_004069b0();
    }
    else {
      FUN_00405fc0(3,*param_2,&local_4010);
      local_4 = 0xffffffff;
      FUN_004069b0();
    }
  }
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

