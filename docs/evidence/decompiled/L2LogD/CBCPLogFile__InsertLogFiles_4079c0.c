// CBCPLogFile::InsertLogFiles(WCHAR *szDirPath) @ 0x4079c0 (L2LogD.exe)

/* CBCPLogFile::InsertLogFiles(WCHAR *szDirPath) */

void __thiscall CBCPLogFile::InsertLogFiles(CBCPLogFile *this,WCHAR *szDirPath)

{
  bool bVar1;
  tm *ptVar2;
  int iVar3;
  DWORD DVar4;
  HANDLE hFindFile;
  wchar_t *pwVar5;
  BOOL BVar6;
  HANDLE hObject;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined4 *puVar10;
  int *piVar11;
  char *pcVar12;
  code *pcVar13;
  WCHAR *pWVar14;
  undefined1 *puVar15;
  char local_f62;
  int local_f60;
  int local_f5c;
  int local_f58 [2];
  HANDLE local_f50;
  HANDLE local_f4c;
  int local_f48;
  undefined1 local_f44 [12];
  wchar_t local_f38 [4];
  undefined4 auStack_f30 [8];
  undefined1 local_f10 [40];
  WCHAR local_ee8 [62];
  undefined1 auStack_e6c [16];
  wchar_t awStack_e5c [8];
  DWORD local_e4c;
  DWORD local_e48;
  wchar_t local_e3c [258];
  undefined1 auStack_c38 [32];
  wchar_t local_c18 [240];
  char acStack_a38 [32];
  wchar_t local_a18 [256];
  WCHAR local_818 [240];
  undefined1 auStack_638 [32];
  CSQLQueue local_618 [512];
  wchar_t local_418 [256];
  WCHAR local_218 [258];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_0041fe5b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_00403a70();
  local_c = 0;
  local_f44._4_4_ = FID_conflict___time32((__time32_t *)0x0);
  ptVar2 = _localtime((time_t *)(local_f44 + 4));
  bVar1 = false;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
  iVar7 = ptVar2->tm_mday;
  iVar8 = ptVar2->tm_mon + 1;
  iVar3 = ptVar2->tm_year + 0x76c;
  DVar4 = GetCurrentThreadId();
  FUN_0040d0d0(&DAT_01bd3e50,0,L"[%d]Insert Log File begins at %04d/%02d/%02d %02d:%02d:%02d",DVar4,
               iVar3,iVar8,iVar7);
  wsprintfW(local_218,L"%s\\insert",szDirPath);
  CreateDirectoryW(local_218,(LPSECURITY_ATTRIBUTES)0x0);
  FUN_00412489();
  FUN_00412489(local_418);
  _wcscat(local_418,L"*.log");
  hFindFile = FindFirstFileW(local_418,(LPWIN32_FIND_DATAW)(auStack_e6c + 4));
  pcVar9 = LeaveCriticalSection_exref;
  local_f4c = hFindFile;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
  if (hFindFile == (HANDLE)0xffffffff) {
LAB_00407af2:
    local_c = 0xffffffff;
    FUN_00403ac0();
    ExceptionList = local_14;
    return;
  }
  do {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
    FUN_00412489();
    _wcscat(local_c18,local_e3c);
    pwVar5 = _wcsstr(local_e3c,L".log");
    if (pwVar5 == (wchar_t *)0x0) {
      BVar6 = FindNextFileW(hFindFile,(LPWIN32_FIND_DATAW)(auStack_e6c + 4));
      if (BVar6 == 0) {
        bVar1 = true;
      }
      (*pcVar9)();
    }
    else {
      hObject = CreateFileW(local_c18,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (hObject == (HANDLE)0xffffffff) {
        BVar6 = FindNextFileW(hFindFile,(LPWIN32_FIND_DATAW)(auStack_e6c + 4));
        if (BVar6 == 0) {
          bVar1 = true;
        }
        (*pcVar9)();
      }
      else {
        CloseHandle(hObject);
        (*pcVar9)();
        FUN_00412489(auStack_638,awStack_e5c);
        puVar15 = auStack_c38;
        DVar4 = GetCurrentThreadId();
        FUN_0040d0d0(&DAT_01bd3e50,0,L"[%d]found log file(%s)",DVar4,puVar15);
        puVar10 = auStack_f30;
        for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        piVar11 = local_f58;
        for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar11 = 0;
          piVar11 = piVar11 + 1;
        }
        pcVar12 = acStack_a38;
        for (iVar7 = 0x7f; iVar7 != 0; iVar7 = iVar7 + -1) {
          pcVar12[0] = '\0';
          pcVar12[1] = '\0';
          pcVar12[2] = '\0';
          pcVar12[3] = '\0';
          pcVar12 = pcVar12 + 4;
        }
        pcVar12[0] = '\0';
        pcVar12[1] = '\0';
        _swscanf(awStack_e5c,L"%d-%d-%d-%d-%d-%s",local_f58 + -8,local_f58 + -6,local_f58 + -7,
                 local_f58 + -4,local_f58 + -9,acStack_a38);
        pwVar5 = _wcschr(local_a18,L'-');
        if (pwVar5 == (wchar_t *)0x0) {
LAB_00407cf2:
          if (local_f62 != '\0') goto LAB_00407cfe;
          pcVar13 = EnterCriticalSection_exref;
        }
        else {
          *pwVar5 = L'\0';
          FUN_00412489();
          FUN_00412489(local_a18);
          pwVar5 = _wcschr(local_a18,L'.');
          if (pwVar5 == (wchar_t *)0x0) goto LAB_00407cf2;
          *pwVar5 = L'\0';
          FUN_00412489();
          local_f62 = '\x01';
LAB_00407cfe:
          pcVar13 = EnterCriticalSection_exref;
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
          iVar7 = 0;
          if (0 < DAT_019d7e18) {
            do {
              if (local_f5c == (&DAT_00455c20)[iVar7]) {
                local_f62 = '\0';
                goto LAB_00407d3f;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < DAT_019d7e18);
          }
          (&DAT_00455c20)[*(int *)this] = local_f5c;
LAB_00407d3f:
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
          if (local_f62 != '\0') {
            if ((local_e4c == 0) && (local_e48 == 0)) {
              GetMoveFileName(this,(WCHAR *)(this + 8),(WCHAR *)local_618,local_818);
              MoveFileW(local_c18,local_818);
              GetCurrentThreadId();
              FUN_0040d0d0(&DAT_01bd3e50,0,L"[%d]zero size file... just move file %s -> %s");
              EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
              (&DAT_00455c20)[*(int *)this] = 0;
            }
            else {
              pWVar14 = local_ee8;
              for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
                pWVar14[0] = L'\0';
                pWVar14[1] = L'\0';
                pWVar14 = pWVar14 + 2;
              }
              iVar7 = _wcsncmp(local_f38,L"chat",4);
              if (iVar7 == 0) {
                pwVar5 = L"lin2log.dbo.L%04d_%02d_%02d_log_chat_%d";
              }
              else if (local_f48 < 0xc) {
                pwVar5 = L"lin2log.dbo.L%04d_%02d_%02d_log_data_%d";
              }
              else {
                pwVar5 = L"lin2log.dbo.L%04d_%02d_%02d_log_data2_%d";
              }
              wsprintfW(local_ee8,pwVar5,local_f58[0]);
              CheckLogTimeTable(this,local_f58[0],(int)local_f50,local_f58[1],local_f5c);
              GetTickCount();
              GetCurrentThreadId();
              FUN_0040d060(&DAT_01bd3e50);
              iVar7 = BulkInsert(this,local_f38,local_c18,local_ee8);
              GetTickCount();
              GetCurrentThreadId();
              FUN_0040d060(&DAT_01bd3e50,0);
              if (-1 < iVar7) {
                GetMoveFileName(this,(WCHAR *)(this + 8),(WCHAR *)local_618,local_818);
                MoveFileW(local_c18,local_818);
                GetCurrentThreadId();
                FUN_0040d0d0(&DAT_01bd3e50,0,L"[%d]move file %s -> %s");
                EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
                (&DAT_00455c20)[*(int *)this] = 0;
                LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
                GetTickCount();
                CSQLQueue::PushSQL(local_618,&DAT_01bd543c,
                                   PTR_u_EXECUTE_lin_SetInserted___s____s_0042d7a8,local_618,
                                   local_ee8,local_f58[0],local_f50,local_f58[1],local_f48,local_f5c
                                   ,local_f10);
                FID_conflict___time32((__time32_t *)local_f44);
                GetCurrentThreadId();
                pwVar5 = __wctime((time_t *)local_f44);
                DVar4 = GetCurrentThreadId();
                FUN_0040d0d0(&DAT_01bd3e50,0,
                             L"[%d]Now(%s), ThreadId(%d) insert file(%s), processed(%d)",DVar4,
                             pwVar5);
              }
              EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
            }
            BVar6 = FindNextFileW(local_f4c,(LPWIN32_FIND_DATAW)(auStack_e6c + 4));
            if (BVar6 == 0) {
              bVar1 = true;
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019d6970);
            pcVar9 = LeaveCriticalSection_exref;
            goto LAB_004080be;
          }
          pcVar9 = LeaveCriticalSection_exref;
        }
        (*pcVar13)();
        FindNextFileW(local_f50,(LPWIN32_FIND_DATAW)auStack_e6c);
        (*pcVar9)();
      }
    }
LAB_004080be:
    if (bVar1) goto LAB_00407af2;
    hFindFile = local_f4c;
  } while( true );
}

