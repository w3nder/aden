// WCHAR* CBCPLogFile::GetMoveFileName(WCHAR* szFolder, WCHAR* szFile, WCHAR* szMoveFile) @ 0x407890 (L2LogD.exe)

/* WCHAR* CBCPLogFile::GetMoveFileName(WCHAR* szFolder, WCHAR* szFile, WCHAR* szMoveFile) */

WCHAR * __thiscall
CBCPLogFile::GetMoveFileName(CBCPLogFile *this,WCHAR *szFolder,WCHAR *szFile,WCHAR *szMoveFile)

{
  HANDLE hFindFile;
  undefined4 uVar1;
  int local_678 [2];
  WCHAR local_670 [10];
  wchar_t local_65c [256];
  undefined1 local_45c [512];
  _WIN32_FIND_DATAW local_25c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0041fe3b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(
              L"WCHAR* CBCPLogFile::GetMoveFileName(WCHAR* szFolder, WCHAR* szFile, WCHAR* szMoveFile)"
              );
  local_4 = 0;
  local_678[0] = 0;
  FUN_00412489(local_65c,szFolder);
  _wcscat(local_65c,L"insert\\");
  _wcscat(local_65c,szFile);
  hFindFile = FindFirstFileW(local_65c,&local_25c);
  if (hFindFile == (HANDLE)0xffffffff) {
    FUN_00412489(szMoveFile,local_65c);
  }
  else {
    FindClose(hFindFile);
    GetMaxFileNo(this,local_65c,local_45c,local_678);
    wsprintfW(local_670,(LPCWSTR)&PTR_DAT_00423ffc,local_678[0] + 1);
    FUN_00412489(szMoveFile,local_45c);
    _wcscat(szMoveFile,local_670);
    _wcscat(szMoveFile,L".log");
  }
  local_4 = 0xffffffff;
  uVar1 = FUN_00403ac0();
  ExceptionList = local_c;
  return (WCHAR *)CONCAT31((int3)((uint)uVar1 >> 8),1);
}

