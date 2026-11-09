// void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf ) @ 0x445f50 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf ) */

void __thiscall CLog::CreateNewLogFile(void *this,int nYear,int nMonth,int nDay,int nHour,int nHalf)

{
  int iVar1;
  undefined4 extraout_EAX;
  HANDLE pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  LPCRITICAL_SECTION local_284;
  LPCWSTR local_280;
  DWORD local_27c;
  int local_278;
  WCHAR local_274 [50];
  WCHAR local_210;
  undefined1 local_20e [510];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f392e;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&local_284;
  ExceptionList = &local_c;
  if ((DAT_009002d0 & 1) == 0) {
    DAT_009002d0 = DAT_009002d0 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_009002cc = extraout_EAX;
  }
  local_278 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(local_278 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar1) * 4) =
       L"void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf )";
  if ((-1 < *(int *)((int)this + 0x6c)) &&
     ((((*(char *)((int)this + 0x1150) == '\x01' || (nHalf != *(int *)((int)this + 100))) ||
       (*(int *)((int)this + 0x60) != nHour)) || (*(int *)((int)this + 0x5c) != nDay)))) {
    local_210 = L'\0';
    _memset(local_20e,0,0x1fe);
    *(int *)((int)this + 0x54) = nYear;
    local_284 = (LPCRITICAL_SECTION)((int)this + 0x90);
    local_280 = (LPCWSTR)((int)this + 0x150);
    *(int *)((int)this + 0x5c) = nDay;
    *(int *)((int)this + 0x60) = nHour;
    *(int *)((int)this + 100) = nHalf;
    *(int *)((int)this + 0x58) = nMonth;
    *(undefined1 *)((int)this + 0x1150) = 0;
    ppuVar4 = &PTR_u_system_0056546c;
    puVar5 = (undefined4 *)((int)this + 0x70);
    do {
      EnterCriticalSection(local_284);
      if ((HANDLE)*puVar5 != (HANDLE)0xffffffff) {
        FlushFileBuffers((HANDLE)*puVar5);
        local_27c = GetFileSize((HANDLE)*puVar5,(LPDWORD)0x0);
        CloseHandle((HANDLE)*puVar5);
        if (local_27c == 0) {
          DeleteFileW(local_280);
        }
      }
      FUN_00445780(&local_210,0xff,L"log\\%s\\%04d-%02d-%02d-100%02d-%02d-%s-%s%d.log",*ppuVar4,
                   *(undefined4 *)((int)this + 0x54),*(undefined4 *)((int)this + 0x58),
                   *(undefined4 *)((int)this + 0x5c),*(undefined4 *)((int)this + 0x60),
                   *(undefined4 *)((int)this + 0x68),(&PTR_DAT_0056548c)[*(int *)((int)this + 0x6c)]
                   ,*ppuVar4,*(undefined4 *)((int)this + 100));
      CreateDirectoryW((LPCWSTR)&PTR_DAT_0051635c,(LPSECURITY_ATTRIBUTES)0x0);
      FUN_004457b0(local_274,0x31,L"log\\%s",*ppuVar4);
      CreateDirectoryW(local_274,(LPSECURITY_ATTRIBUTES)0x0);
      pvVar2 = CreateFileW(&local_210,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
      *puVar5 = pvVar2;
      _wcscpy_s(local_280,0x100,&local_210);
      if ((HANDLE)*puVar5 != (HANDLE)0xffffffff) {
        SetFilePointer((HANDLE)*puVar5,0,(PLONG)0x0,2);
      }
      LeaveCriticalSection(local_284);
      local_284 = local_284 + 1;
      local_280 = local_280 + 0x100;
      ppuVar4 = ppuVar4 + 1;
      puVar5 = puVar5 + 1;
    } while ((int)ppuVar4 < 0x56548c);
    iVar3 = *(int *)(local_278 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar3 * 4) = *(int *)(&DAT_008ea678 + iVar3 * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

