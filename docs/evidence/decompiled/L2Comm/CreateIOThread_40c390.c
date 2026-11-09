// BOOL CreateIOThread(int nThread) (exit) @ 0x40c390 (L2Comm.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* BOOL CreateIOThread(int nThread) (exit) */

undefined4 CreateIOThread(int param_1)

{
  HANDLE hThread;
  int iVar1;
  undefined1 local_34 [4];
  _SYSTEM_INFO local_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"BOOL CreateIOThread(int nThread)",L"BOOL CreateIOThread(int nThread) (exit)",
               L".\\ioc.cpp",0xa3);
  local_4 = 0;
  DAT_010ffaa4 = 0;
  _DAT_010ffaac = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  DAT_010ffa94 = CreateIoCompletionPort((HANDLE)0xffffffff,(HANDLE)0x0,0,0);
  DAT_010ffa98 = CreateIoCompletionPort((HANDLE)0xffffffff,(HANDLE)0x0,0,0);
  DAT_010ffa90 = CreateIoCompletionPort((HANDLE)0xffffffff,(HANDLE)0x0,0,0);
  GetSystemInfo(&local_30);
  iVar1 = 0;
  if (0 < param_1) {
    do {
      hThread = (HANDLE)FUN_00420bed(0,0,FUN_0040b970,iVar1,0,local_34);
      FUN_0041dd20(iVar1,hThread);
      SetThreadAffinityMask
                (hThread,1 << ((byte)(iVar1 % (int)local_30.dwNumberOfProcessors) & 0x1f));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1);
  }
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return 1;
}

