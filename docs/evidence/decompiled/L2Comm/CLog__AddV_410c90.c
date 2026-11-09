// CLog::AddV (exit) @ 0x410c90 (L2Comm.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* CLog::AddV (exit) */

void __thiscall CLog::AddV(void *this,int param_2,char *param_3,va_list param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_1cec;
  DWORD local_1ce8;
  _SYSTEMTIME local_1ce4;
  va_list local_1cd0;
  int local_1ccc;
  char local_1cc8 [996];
  char acStack_18e4 [4];
  undefined2 local_18e0;
  undefined1 local_18de [4350];
  wchar_t local_7e0;
  undefined1 local_7de [1998];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431946;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&uStack_1cec;
  local_1cd0 = param_4;
  ExceptionList = &local_c;
  FUN_004068c0(L"CLog::AddV",L"CLog::AddV (exit)",L".\\log.cpp",0xa2);
  local_1ccc = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(local_1ccc + 8);
  *(int *)(&DAT_011008b0 + iVar3 * 4) = *(int *)(&DAT_011008b0 + iVar3 * 4) + 1;
  iVar2 = *(int *)(&DAT_011008b0 + iVar3 * 4);
  local_4 = 1;
  if ((iVar2 < 2) && (*(int *)((int)this + 0x10) != 0)) {
    local_1cc8[0] = '\0';
    _memset(local_1cc8 + 1,0,999);
    local_7e0 = L'\0';
    _memset(local_7de,0,0x7ce);
    uStack_1cec._3_1_ = '\0';
    if (param_2 != 3) {
      iVar3 = __vsnprintf_s(local_1cc8,999,999,param_3,local_1cd0);
      if (0 < iVar3) {
        pcVar4 = local_1cc8;
        uVar6 = 0;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        if (pcVar4 != local_1cc8 + 1) {
          uVar6 = 0;
          do {
            pcVar4 = local_1cc8;
            *(short *)(local_18de + uVar6 * 2 + 0x10fe) = (short)local_1cc8[uVar6];
            uVar6 = uVar6 + 1;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
          } while (uVar6 < (uint)((int)pcVar4 - (int)(local_1cc8 + 1)));
        }
        *(undefined2 *)(local_18de + uVar6 * 2 + 0x10fe) = 0;
        if (param_2 < 3) {
          EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
          *(int *)(*(int *)((int)this + 0xc) * 0x7d8 + *(int *)((int)this + 0x10)) = param_2;
          _wcscpy_s((wchar_t *)(*(int *)((int)this + 0xc) * 0x7d8 + 4 + *(int *)((int)this + 0x10)),
                    1000,&local_7e0);
          *(int *)(*(int *)((int)this + 0xc) * 0x7d8 + 0x7d4 + *(int *)((int)this + 0x10)) = iVar3;
          *(uint *)((int)this + 0xc) = *(int *)((int)this + 8) - 1U & *(int *)((int)this + 0xc) + 1U
          ;
          LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
          uStack_1cec._3_1_ = '\x01';
        }
        GetLocalTime(&local_1ce4);
        if (*(char *)((int)this + 5) == '\0') {
          if ((((*(char *)((int)this + 0x1150) == '\x01') ||
               ((uint)(0x1d < local_1ce4.wMinute) != *(uint *)((int)this + 100))) ||
              (*(uint *)((int)this + 0x60) != (uint)local_1ce4.wHour)) ||
             (*(uint *)((int)this + 0x5c) != (uint)local_1ce4.wDay)) {
            EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
            *(undefined4 *)((int)this + 0x68) = DAT_0044fcf8;
            *(undefined4 *)((int)this + 0x6c) = 7;
            CreateNewLogFile(this,local_1ce4.wYear,local_1ce4.wMonth,local_1ce4.wDay,
                             local_1ce4.wHour,0x1d < local_1ce4.wMinute);
            LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
          }
          local_18e0 = (ushort)local_18e0._1_1_ << 8;
          _memset((void *)((int)&local_18e0 + 1),0,0x87f);
          uVar5 = UnicodeToMultibyte();
          FUN_004107f0(&local_18e0,0x87f,"%02d/%02d/%04d %02d:%02d:%02d.%03d, %s\r\n",
                       local_1ce4.wMonth,local_1ce4.wDay,local_1ce4.wYear,local_1ce4.wHour,
                       local_1ce4.wMinute,local_1ce4.wSecond,local_1ce4.wMilliseconds,uVar5);
          FUN_0041f134(uVar5);
          switch(param_2) {
          case 2:
            FUN_004101e0(5);
            pcVar4 = acStack_18e4;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x84),acStack_18e4,
                      (int)pcVar4 - (int)(acStack_18e4 + 1),&uStack_1cec,(LPOVERLAPPED)0x0);
            _CLog(this,5);
            break;
          default:
            EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x90));
            pcVar4 = (char *)&local_18e0;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x70),&local_18e0,(int)pcVar4 - ((int)&local_18e0 + 1)
                      ,&local_1ce8,(LPOVERLAPPED)0x0);
            LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x90));
            break;
          case 6:
            FUN_004101e0(1);
            pcVar4 = acStack_18e4;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x74),acStack_18e4,
                      (int)pcVar4 - (int)(acStack_18e4 + 1),&uStack_1cec,(LPOVERLAPPED)0x0);
            _CLog(this,1);
            break;
          case 7:
            FUN_004101e0(3);
            pcVar4 = acStack_18e4;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x7c),acStack_18e4,
                      (int)pcVar4 - (int)(acStack_18e4 + 1),&uStack_1cec,(LPOVERLAPPED)0x0);
            _CLog(this,3);
            break;
          case 8:
            FUN_004101e0(4);
            pcVar4 = acStack_18e4;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x80),acStack_18e4,
                      (int)pcVar4 - (int)(acStack_18e4 + 1),&uStack_1cec,(LPOVERLAPPED)0x0);
            _CLog(this,4);
            break;
          case 9:
            FUN_004101e0(6);
            pcVar4 = acStack_18e4;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            WriteFile(*(HANDLE *)((int)this + 0x88),acStack_18e4,
                      (int)pcVar4 - (int)(acStack_18e4 + 1),&uStack_1cec,(LPOVERLAPPED)0x0);
            _CLog(this,6);
          }
        }
        else {
          local_18e0 = 0;
          _memset(local_18de,0,0x10fe);
          FUN_004107c0(&local_18e0,0x87f,L"%02d/%02d/%04d %02d:%02d:%02d.%03d, %s\r\n",
                       local_1ce4.wMonth,local_1ce4.wDay,local_1ce4.wYear,local_1ce4.wHour,
                       local_1ce4.wMinute,local_1ce4.wSecond,local_1ce4.wMilliseconds,&local_7e0);
          CLogCli::LogSendMsg(&DAT_01101a8c,param_2,&local_18e0);
        }
        if ((*(char *)((int)this + 4) != '\0') && (uStack_1cec._3_1_ != '\0')) {
          InvalidateRect(*(HWND *)this,(RECT *)0x0,0);
        }
      }
      *(int *)(&DAT_011008b0 + *(int *)(local_1ccc + 8) * 4) =
           *(int *)(&DAT_011008b0 + *(int *)(local_1ccc + 8) * 4) + -1;
      goto LAB_00411227;
    }
  }
  *(int *)(&DAT_011008b0 + iVar3 * 4) = iVar2 + -1;
LAB_00411227:
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

