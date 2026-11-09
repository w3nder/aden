// void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf ) @ 0x40c180 (L2LogD.exe)

/* void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf ) */

void __thiscall CLog::CreateNewLogFile(CLog *this,int nYear,int nMonth,int nDay,int nHour,int nHalf)

{
  DWORD DVar1;
  HANDLE pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  CLog *pCVar6;
  LPCRITICAL_SECTION local_280;
  CLog *local_27c;
  WCHAR local_270 [50];
  WCHAR local_20c;
  undefined4 local_20a [127];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004200fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(
              L"void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf )"
              );
  if (*(int *)(this + 0x6c) < 0) {
    local_4 = 0xffffffff;
    FUN_00403ac0();
  }
  else if ((((this[0x1150] == (CLog)0x1) || (nHalf != *(int *)(this + 100))) ||
           (*(int *)(this + 0x60) != nHour)) ||
          (((*(int *)(this + 0x54) != nYear || (*(int *)(this + 0x58) != nMonth)) ||
           (*(int *)(this + 0x5c) != nDay)))) {
    local_20c = L'\0';
    puVar5 = local_20a;
    for (iVar3 = 0x7f; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *(undefined2 *)puVar5 = 0;
    *(int *)(this + 0x54) = nYear;
    *(int *)(this + 100) = nHalf;
    local_280 = (LPCRITICAL_SECTION)(this + 0x90);
    local_27c = this + 0x150;
    *(int *)(this + 0x5c) = nDay;
    *(int *)(this + 0x60) = nHour;
    *(int *)(this + 0x58) = nMonth;
    this[0x1150] = (CLog)0x0;
    ppuVar4 = &PTR_u_system_0042d87c;
    pCVar6 = this + 0x70;
    do {
      EnterCriticalSection(local_280);
      if (*(HANDLE *)pCVar6 != (HANDLE)0xffffffff) {
        FlushFileBuffers(*(HANDLE *)pCVar6);
        DVar1 = GetFileSize(*(HANDLE *)pCVar6,(LPDWORD)0x0);
        CloseHandle(*(HANDLE *)pCVar6);
        if (DVar1 == 0) {
          DeleteFileW((LPCWSTR)local_27c);
        }
      }
      FUN_00414086(&local_20c,L"log\\%s\\%04d-%02d-%02d-100%02d-%02d-%s-%s%d.log",*ppuVar4,
                   *(undefined4 *)(this + 0x54),*(undefined4 *)(this + 0x58),
                   *(undefined4 *)(this + 0x5c),*(undefined4 *)(this + 0x60),
                   *(undefined4 *)(this + 0x68),(&PTR_DAT_0042d860)[*(int *)(this + 0x6c)],*ppuVar4,
                   *(undefined4 *)(this + 100));
      CreateDirectoryW((LPCWSTR)&PTR_DAT_00425ed4,(LPSECURITY_ATTRIBUTES)0x0);
      wsprintfW(local_270,L"log\\%s",*ppuVar4);
      CreateDirectoryW(local_270,(LPSECURITY_ATTRIBUTES)0x0);
      pvVar2 = CreateFileW(&local_20c,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
      *(HANDLE *)pCVar6 = pvVar2;
      FUN_00412489(local_27c,&local_20c);
      if (*(HANDLE *)pCVar6 != (HANDLE)0xffffffff) {
        SetFilePointer(*(HANDLE *)pCVar6,0,(PLONG)0x0,2);
      }
      LeaveCriticalSection(local_280);
      local_280 = local_280 + 1;
      ppuVar4 = ppuVar4 + 1;
      local_27c = local_27c + 0x200;
      pCVar6 = pCVar6 + 4;
    } while ((int)ppuVar4 < 0x42d89c);
    local_4 = 0xffffffff;
    FUN_00403ac0();
  }
  else {
    local_4 = 0xffffffff;
    FUN_00403ac0();
  }
  ExceptionList = local_c;
  return;
}

