// bool CBCPLogFile::GetMaxFileNo(WCHAR* szFile, WCHAR* szFilePre, int& nMax) @ 0x407500 (L2LogD.exe)

/* bool CBCPLogFile::GetMaxFileNo(WCHAR* szFile, WCHAR* szFilePre, int& nMax) */

undefined4 __thiscall
CBCPLogFile::GetMaxFileNo(undefined4 param_1,wchar_t *param_2,undefined4 param_3,int *param_4)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  HANDLE hFindFile;
  int iVar3;
  BOOL BVar4;
  long lVar5;
  size_t _Count;
  wchar_t local_664 [266];
  _WIN32_FIND_DATAW local_450;
  wchar_t local_200 [256];
  
  FUN_00403a70(&PTR_DAT_00423dd0);
  lVar5 = 0;
  *param_4 = 0;
  pwVar2 = _wcsstr(param_2,L".log");
  if (pwVar2 == (wchar_t *)0x0) {
    FUN_00412489(param_3,param_2);
    *param_4 = 0;
  }
  else {
    wVar1 = *pwVar2;
    while (wVar1 != L'\0') {
      if (((ushort)pwVar2[-1] < 0x30) || (0x39 < (ushort)pwVar2[-1])) {
        *pwVar2 = L'\0';
        break;
      }
      pwVar2 = pwVar2 + -1;
      wVar1 = *pwVar2;
    }
    *pwVar2 = L'\0';
    FUN_00412489(param_3,param_2);
    FUN_00412489(local_664 + 10,param_3);
    _wcscat(local_664 + 10,L"*.log");
    hFindFile = FindFirstFileW(local_664 + 10,&local_450);
    if (hFindFile != (HANDLE)0xffffffff) {
      do {
        _Count = 0;
        FUN_00412489(local_200,local_450.cFileName);
        pwVar2 = _wcsstr(local_200,L".log");
        local_664[0] = L'\0';
        local_664[1] = L'\0';
        local_664[2] = L'\0';
        local_664[3] = L'\0';
        local_664[4] = L'\0';
        local_664[5] = L'\0';
        local_664[6] = L'\0';
        local_664[7] = L'\0';
        local_664[8] = L'\0';
        local_664[9] = L'\0';
        for (; ((pwVar2 != (wchar_t *)0x0 && (0x2f < (ushort)pwVar2[-1])) &&
               ((ushort)pwVar2[-1] < 0x3a)); pwVar2 = pwVar2 + -1) {
          _Count = _Count + 1;
        }
        _wcsncpy(local_664,pwVar2,_Count);
        iVar3 = FUN_0041252a(local_664);
        if (iVar3 != 0) {
          lVar5 = __wtol(local_664);
        }
        if (*param_4 < lVar5) {
          *param_4 = lVar5;
        }
        BVar4 = FindNextFileW(hFindFile,&local_450);
      } while (BVar4 != 0);
      FindClose(hFindFile);
    }
  }
  FUN_00403ac0();
  return 1;
}

