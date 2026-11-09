// CLog::AddV (exit) @ 0x411280 (L2Comm.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* CLog::AddV (exit) */

void __thiscall CLog::AddV(void *this,int param_2,wchar_t *param_3,va_list param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uStack_1900;
  _SYSTEMTIME _Stack_18f8;
  undefined4 local_18e4;
  undefined2 uStack_18e0;
  undefined1 auStack_18de [4350];
  wchar_t local_7e0;
  undefined1 local_7de [1998];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431971;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&uStack_1900;
  ExceptionList = &local_c;
  FUN_004068c0(L"CLog::AddV",L"CLog::AddV (exit)",L".\\log.cpp",0x143);
  local_18e4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(local_18e4 + 8);
  *(int *)(&DAT_011008b0 + iVar3 * 4) = *(int *)(&DAT_011008b0 + iVar3 * 4) + 1;
  iVar1 = *(int *)(&DAT_011008b0 + iVar3 * 4);
  local_4 = 1;
  if ((iVar1 < 2) && (*(int *)((int)this + 0x10) != 0)) {
    if (param_2 == 3) {
      *(int *)(&DAT_011008b0 + iVar3 * 4) = iVar1 + -1;
    }
    else {
      local_7e0 = L'\0';
      _memset(local_7de,0,0x7ce);
      uStack_1900._3_1_ = '\0';
      FUN_004068c0(L"Log::AddV - vswprintf_s",L"Log::AddV - vswprintf_s (exit)",L".\\log.cpp",0x153)
      ;
      local_4._0_1_ = 2;
      FUN_00407150(L"format = [%s]",param_3);
      iVar3 = __vsnwprintf_s(&local_7e0,1000,999,param_3,param_4);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_004069b0();
      if (0 < iVar3) {
        if (param_2 < 3) {
          EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
          *(int *)(*(int *)((int)this + 0xc) * 0x7d8 + *(int *)((int)this + 0x10)) = param_2;
          FUN_004107a0(*(int *)((int)this + 0xc) * 0x7d8 + 4 + *(int *)((int)this + 0x10),&local_7e0
                      );
          *(int *)(*(int *)((int)this + 0xc) * 0x7d8 + 0x7d4 + *(int *)((int)this + 0x10)) = iVar3;
          *(uint *)((int)this + 0xc) = *(int *)((int)this + 8) - 1U & *(int *)((int)this + 0xc) + 1U
          ;
          LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
          uStack_1900._3_1_ = '\x01';
        }
        GetLocalTime(&_Stack_18f8);
        if (*(char *)((int)this + 5) == '\0') {
          cVar2 = FUN_004101b0(_Stack_18f8.wYear,_Stack_18f8.wMonth,_Stack_18f8.wDay,
                               _Stack_18f8.wHour,0x1d < _Stack_18f8.wMinute);
          if (cVar2 == '\0') {
            EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
            *(undefined4 *)((int)this + 0x68) = DAT_0044fcf8;
            *(undefined4 *)((int)this + 0x6c) = 7;
            CreateNewLogFile(this,_Stack_18f8.wYear,_Stack_18f8.wMonth,_Stack_18f8.wDay,
                             _Stack_18f8.wHour,0x1d < _Stack_18f8.wMinute);
            LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
          }
          uStack_18e0 = (ushort)uStack_18e0._1_1_ << 8;
          _memset((void *)((int)&uStack_18e0 + 1),0,0x87f);
          uVar4 = UnicodeToMultibyte();
          FUN_004107f0(&uStack_18e0,0x87f,"%02d/%02d/%04d %02d:%02d:%02d.%03d, %s\r\n",
                       _Stack_18f8.wMonth,_Stack_18f8.wDay,_Stack_18f8.wYear,_Stack_18f8.wHour,
                       _Stack_18f8.wMinute,_Stack_18f8.wSecond,_Stack_18f8.wMilliseconds,uVar4);
          FUN_0041f134(uVar4);
          switch(param_2) {
          case 2:
            FUN_004101e0(5);
            pcVar5 = (char *)&local_18e4;
            do {
              cVar2 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x84),&local_18e4,(int)pcVar5 - ((int)&local_18e4 + 1)
                      ,&uStack_1900,(LPOVERLAPPED)0x0);
            uVar4 = 5;
            break;
          default:
            FUN_004101e0(0);
            pcVar5 = (char *)&local_18e4;
            do {
              cVar2 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x70),&local_18e4,(int)pcVar5 - ((int)&local_18e4 + 1)
                      ,&uStack_1900,(LPOVERLAPPED)0x0);
            uVar4 = 0;
            break;
          case 6:
            FUN_004101e0(1);
            pcVar5 = (char *)&local_18e4;
            do {
              cVar2 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x74),&local_18e4,(int)pcVar5 - ((int)&local_18e4 + 1)
                      ,&uStack_1900,(LPOVERLAPPED)0x0);
            uVar4 = 1;
            break;
          case 7:
            FUN_004101e0(3);
            pcVar5 = (char *)&local_18e4;
            do {
              cVar2 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x7c),&local_18e4,(int)pcVar5 - ((int)&local_18e4 + 1)
                      ,&uStack_1900,(LPOVERLAPPED)0x0);
            uVar4 = 3;
            break;
          case 8:
            FUN_004101e0(4);
            pcVar5 = (char *)&local_18e4;
            do {
              cVar2 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x80),&local_18e4,(int)pcVar5 - ((int)&local_18e4 + 1)
                      ,&uStack_1900,(LPOVERLAPPED)0x0);
            uVar4 = 4;
            break;
          case 9:
            FUN_004101e0(6);
            pcVar5 = (char *)&local_18e4;
            do {
              cVar2 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x88),&local_18e4,(int)pcVar5 - ((int)&local_18e4 + 1)
                      ,&uStack_1900,(LPOVERLAPPED)0x0);
            uVar4 = 6;
          }
          _CLog(this,uVar4);
        }
        else {
          uStack_18e0 = 0;
          _memset(auStack_18de,0,0x10fe);
          FUN_004107c0(&uStack_18e0,0x87f,L"%02d/%02d/%04d %02d:%02d:%02d.%03d, %s\r\n",
                       _Stack_18f8.wMonth,_Stack_18f8.wDay,_Stack_18f8.wYear,_Stack_18f8.wHour,
                       _Stack_18f8.wMinute,_Stack_18f8.wSecond,_Stack_18f8.wMilliseconds,&local_7e0)
          ;
          CLogCli::LogSendMsg(&DAT_01101a8c,param_2,&uStack_18e0);
        }
        if ((*(char *)((int)this + 4) != '\0') && (uStack_1900._3_1_ != '\0')) {
          InvalidateRect(*(HWND *)this,(RECT *)0x0,0);
        }
      }
      *(int *)(&DAT_011008b0 + *(int *)(local_18e4 + 8) * 4) =
           *(int *)(&DAT_011008b0 + *(int *)(local_18e4 + 8) * 4) + -1;
    }
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  else {
    *(int *)(&DAT_011008b0 + iVar3 * 4) = iVar1 + -1;
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

