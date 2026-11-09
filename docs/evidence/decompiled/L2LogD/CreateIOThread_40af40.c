// BOOL CreateIOThread(int nThread) @ 0x40af40 (L2LogD.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* BOOL CreateIOThread(int nThread) */

BOOL __cdecl CreateIOThread(int nThread)

{
  int iVar1;
  HANDLE hThread;
  void *_ArgList;
  _SYSTEM_INFO local_30;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_00420018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(&PTR_DAT_00425a58);
  local_4 = 0;
  DAT_01bd3bbc = 0;
  _DAT_01bd3bb8 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  DAT_01bd3bc8 = CreateIoCompletionPort((HANDLE)0xffffffff,(HANDLE)0x0,0,0);
  _DAT_01bd3bc4 = CreateIoCompletionPort((HANDLE)0xffffffff,(HANDLE)0x0,0,0);
  GetSystemInfo(&local_30);
  iVar1 = nThread;
  _ArgList = (void *)0x0;
  if (0 < nThread) {
    do {
      hThread = (HANDLE)__beginthreadex((void *)0x0,0,FUN_0040af00,_ArgList,0,(uint *)&nThread);
      FUN_00406070(_ArgList,hThread);
      SetThreadAffinityMask
                (hThread,1 << ((byte)((int)_ArgList % (int)local_30.dwNumberOfProcessors) & 0x1f));
      _ArgList = (void *)((int)_ArgList + 1);
    } while ((int)_ArgList < iVar1);
  }
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return 1;
}

