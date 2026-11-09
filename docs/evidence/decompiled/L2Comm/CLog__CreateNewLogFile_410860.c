// void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf ) (exit) @ 0x410860 (L2Comm.exe)

/* void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf ) (exit) */

void __thiscall
CLog::CreateNewLogFile
          (void *this,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  HANDLE pvVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  LPCRITICAL_SECTION local_284;
  LPCWSTR local_280;
  DWORD local_278;
  WCHAR local_274 [50];
  WCHAR local_210;
  undefined1 local_20e [510];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004318fb;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_284;
  ExceptionList = &local_c;
  FUN_004068c0(L"void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf )"
               ,
               L"void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf ) (exit)"
               ,L".\\log.cpp",0x2bd);
  if (*(int *)((int)this + 0x6c) < 0) {
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  else {
    if ((((*(char *)((int)this + 0x1150) == '\x01') || (param_6 != *(int *)((int)this + 100))) ||
        (*(int *)((int)this + 0x60) != param_5)) || (*(int *)((int)this + 0x5c) != param_4)) {
      local_210 = L'\0';
      _memset(local_20e,0,0x1fe);
      *(undefined4 *)((int)this + 0x54) = param_2;
      local_284 = (LPCRITICAL_SECTION)((int)this + 0x90);
      local_280 = (LPCWSTR)((int)this + 0x150);
      *(int *)((int)this + 0x5c) = param_4;
      *(int *)((int)this + 0x60) = param_5;
      *(int *)((int)this + 100) = param_6;
      *(undefined4 *)((int)this + 0x58) = param_3;
      *(undefined1 *)((int)this + 0x1150) = 0;
      ppuVar2 = &PTR_u_system_0044af1c;
      puVar3 = (undefined4 *)((int)this + 0x70);
      do {
        EnterCriticalSection(local_284);
        if ((HANDLE)*puVar3 != (HANDLE)0xffffffff) {
          FlushFileBuffers((HANDLE)*puVar3);
          local_278 = GetFileSize((HANDLE)*puVar3,(LPDWORD)0x0);
          CloseHandle((HANDLE)*puVar3);
          if (local_278 == 0) {
            DeleteFileW(local_280);
          }
        }
        FUN_00410810(&local_210,0xff,L"log\\%s\\%04d-%02d-%02d-100%02d-%02d-%s-%s%d.log",*ppuVar2,
                     *(undefined4 *)((int)this + 0x54),*(undefined4 *)((int)this + 0x58),
                     *(undefined4 *)((int)this + 0x5c),*(undefined4 *)((int)this + 0x60),
                     *(undefined4 *)((int)this + 0x68),
                     (&PTR_DAT_0044af3c)[*(int *)((int)this + 0x6c)],*ppuVar2,
                     *(undefined4 *)((int)this + 100));
        CreateDirectoryW((LPCWSTR)&PTR_DAT_00439708,(LPSECURITY_ATTRIBUTES)0x0);
        FUN_00410840(local_274,0x31,L"log\\%s",*ppuVar2);
        CreateDirectoryW(local_274,(LPSECURITY_ATTRIBUTES)0x0);
        pvVar1 = CreateFileW(&local_210,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
        *puVar3 = pvVar1;
        _wcscpy_s(local_280,0x100,&local_210);
        if ((HANDLE)*puVar3 != (HANDLE)0xffffffff) {
          SetFilePointer((HANDLE)*puVar3,0,(PLONG)0x0,2);
        }
        LeaveCriticalSection(local_284);
        local_284 = local_284 + 1;
        local_280 = local_280 + 0x100;
        ppuVar2 = ppuVar2 + 1;
        puVar3 = puVar3 + 1;
      } while ((int)ppuVar2 < 0x44af3c);
    }
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

