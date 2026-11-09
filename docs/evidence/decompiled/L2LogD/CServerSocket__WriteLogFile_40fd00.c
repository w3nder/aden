// void CServerSocket::WriteLogFile (LogType nLogType, WCHAR* sMsg) @ 0x40fd00 (L2LogD.exe)

/* void CServerSocket::WriteLogFile (LogType nLogType, WCHAR* sMsg) */

void __thiscall CServerSocket::WriteLogFile(CServerSocket *this,undefined4 param_2)

{
  char cVar1;
  void *_Memory;
  char *pcVar2;
  DWORD nNumberOfBytesToWrite;
  HANDLE hFile;
  int iVar3;
  undefined4 *puVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD DStack_8a4;
  DWORD local_8a0;
  char local_89c [4];
  char local_898;
  undefined4 local_897;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_004203cb;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  FUN_00403a70(&PTR_DAT_004283f8);
  local_898 = '\0';
  local_c = 0;
  puVar4 = &local_897;
  for (iVar3 = 0x21f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  _Memory = (void *)FUN_0040fc90();
  FUN_00412722(&local_898,&DAT_004283f4,_Memory);
  _free(_Memory);
  switch(param_2) {
  case 2:
    lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x1e4);
    EnterCriticalSection(lpCriticalSection);
    pcVar2 = &local_898;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    nNumberOfBytesToWrite = (int)pcVar2 - (int)&local_897;
    hFile = *(HANDLE *)(this + 0x160);
    break;
  default:
    lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x16c);
    EnterCriticalSection(lpCriticalSection);
    pcVar2 = &local_898;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    nNumberOfBytesToWrite = (int)pcVar2 - (int)&local_897;
    hFile = *(HANDLE *)(this + 0x14c);
    break;
  case 6:
    EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x184));
    pcVar2 = &local_898;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    WriteFile(*(HANDLE *)(this + 0x150),&local_898,(int)pcVar2 - (int)&local_897,&local_8a0,
              (LPOVERLAPPED)0x0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x184));
    if (DAT_0042d7d0 == 1) {
      FUN_0040f4e0(2);
      pcVar2 = local_89c;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      WriteFile(*(HANDLE *)(this + 0x154),local_89c,(int)pcVar2 - (int)(local_89c + 1),&DStack_8a4,
                (LPOVERLAPPED)0x0);
      FUN_0040f500(2);
    }
    goto LAB_0040ff6e;
  case 7:
    lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x1b4);
    EnterCriticalSection(lpCriticalSection);
    pcVar2 = &local_898;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    nNumberOfBytesToWrite = (int)pcVar2 - (int)&local_897;
    hFile = *(HANDLE *)(this + 0x158);
    break;
  case 8:
    lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x1cc);
    EnterCriticalSection(lpCriticalSection);
    pcVar2 = &local_898;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    nNumberOfBytesToWrite = (int)pcVar2 - (int)&local_897;
    hFile = *(HANDLE *)(this + 0x15c);
    break;
  case 9:
    EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x1fc));
    pcVar2 = &local_898;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    WriteFile(*(HANDLE *)(this + 0x164),&local_898,(int)pcVar2 - (int)&local_897,&local_8a0,
              (LPOVERLAPPED)0x0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x1fc));
    if (DAT_0042d7d0 == 1) {
      FUN_0040f4e0(7);
      pcVar2 = local_89c;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      WriteFile(*(HANDLE *)(this + 0x168),local_89c,(int)pcVar2 - (int)(local_89c + 1),&DStack_8a4,
                (LPOVERLAPPED)0x0);
      FUN_0040f500(7);
    }
    goto LAB_0040ff6e;
  }
  WriteFile(hFile,&local_898,nNumberOfBytesToWrite,&local_8a0,(LPOVERLAPPED)0x0);
  LeaveCriticalSection(lpCriticalSection);
LAB_0040ff6e:
  local_c = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = pvStack_14;
  return;
}

