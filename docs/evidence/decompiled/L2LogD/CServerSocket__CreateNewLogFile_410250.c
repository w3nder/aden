// void CServerSocket::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf) @ 0x410250 (L2LogD.exe)

/* void CServerSocket::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf) */

void __thiscall
CServerSocket::CreateNewLogFile
          (CServerSocket *this,int nYear,int nMonth,int nDay,int nHour,int nHalf)

{
  char cVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  CServerSocket *pCVar7;
  CServerSocket *local_280;
  LPCRITICAL_SECTION local_27c;
  WCHAR local_270 [50];
  WCHAR local_20c;
  undefined4 local_20a [127];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004203eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(&PTR_DAT_00428708);
  local_4 = 0;
  if (*(int *)(this + 0x148) < 0) {
    local_4 = 0xffffffff;
    FUN_00403ac0();
  }
  else {
    cVar1 = FUN_0040f490(nYear,nMonth,nDay,nHour,nHalf);
    if (cVar1 == '\0') {
      local_20c = L'\0';
      puVar6 = local_20a;
      for (iVar4 = 0x7f; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      *(undefined2 *)puVar6 = 0;
      wsprintfW((LPWSTR)(this + 0x110),L"L%04d_%02d_%02d_",nYear,nMonth,nDay);
      *(int *)(this + 0x13c) = nHour;
      *(int *)(this + 0x130) = nYear;
      *(int *)(this + 0x134) = nMonth;
      *(int *)(this + 0x138) = nDay;
      *(int *)(this + 0x140) = nHalf;
      CheckLogTimeTable(this,*(int *)(this + 0x144));
      local_27c = (LPCRITICAL_SECTION)(this + 0x16c);
      local_280 = this + 0x22c;
      pCVar7 = this + 0x14c;
      ppuVar5 = &PTR_u_system_0042d8bc;
      do {
        EnterCriticalSection(local_27c);
        if (*(HANDLE *)pCVar7 != (HANDLE)0xffffffff) {
          FlushFileBuffers(*(HANDLE *)pCVar7);
          DVar2 = GetFileSize(*(HANDLE *)pCVar7,(LPDWORD)0x0);
          CloseHandle(*(HANDLE *)pCVar7);
          if (DVar2 == 0) {
            DeleteFileW((LPCWSTR)local_280);
          }
        }
        FUN_00414086(&local_20c,L"log\\%s\\%04d-%02d-%02d-%02d-%02d-%s-%s%d.log",*ppuVar5,
                     *(undefined4 *)(this + 0x130),*(undefined4 *)(this + 0x134),
                     *(undefined4 *)(this + 0x138),*(undefined4 *)(this + 0x13c),
                     *(undefined4 *)(this + 0x144),(&PTR_DAT_0042d8dc)[*(int *)(this + 0x148)],
                     *ppuVar5,*(undefined4 *)(this + 0x140));
        CreateDirectoryW((LPCWSTR)&PTR_DAT_00425ed4,(LPSECURITY_ATTRIBUTES)0x0);
        wsprintfW(local_270,L"log\\%s",*ppuVar5);
        CreateDirectoryW(local_270,(LPSECURITY_ATTRIBUTES)0x0);
        pvVar3 = CreateFileW(&local_20c,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
        *(HANDLE *)pCVar7 = pvVar3;
        FUN_00412489(local_280,&local_20c);
        if (*(HANDLE *)pCVar7 != (HANDLE)0xffffffff) {
          SetFilePointer(*(HANDLE *)pCVar7,0,(PLONG)0x0,2);
        }
        LeaveCriticalSection(local_27c);
        ppuVar5 = ppuVar5 + 1;
        local_280 = local_280 + 0x200;
        local_27c = local_27c + 1;
        pCVar7 = pCVar7 + 4;
      } while ((int)ppuVar5 < 0x42d8dc);
    }
    local_4 = 0xffffffff;
    FUN_00403ac0();
  }
  ExceptionList = local_c;
  return;
}

