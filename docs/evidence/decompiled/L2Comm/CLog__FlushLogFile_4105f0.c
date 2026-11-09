// CLog::FlushLogFile (exit) @ 0x4105f0 (L2Comm.exe)

/* CLog::FlushLogFile (exit) */

void __thiscall CLog::FlushLogFile(void *this)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  DWORD local_4;
  
  FUN_004068c0(L"CLog::FlushLogFile",L"CLog::FlushLogFile (exit)",L".\\log.cpp",0x2ac);
  pcVar1 = "\nException occured. Flush Flush!!!\n";
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  WriteFile(*(HANDLE *)((int)this + 0x84),"\nException occured. Flush Flush!!!\n",
            (DWORD)(pcVar2 + -0x43966c),&local_4,(LPOVERLAPPED)0x0);
  puVar3 = (undefined4 *)((int)this + 0x70);
  iVar4 = 8;
  do {
    FlushFileBuffers((HANDLE)*puVar3);
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_004069b0();
  return;
}

