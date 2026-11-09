// BOOL CreateIOThread(int nThread) @ 0x441b10 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* BOOL CreateIOThread(int nThread) */

BOOL CreateIOThread(int nThread)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  HANDLE hThread;
  MemoryObject *in_ECX;
  int iVar3;
  undefined1 local_34 [4];
  _SYSTEM_INFO local_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3116;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008feeec & 1) == 0) {
    DAT_008feeec = DAT_008feeec | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_008feee8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = L"BOOL CreateIOThread(int nThread)";
  local_4 = 1;
  DAT_008feaf4 = 0;
  _DAT_008feafc = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  DAT_008feae4 = CreateIoCompletionPort((HANDLE)0xffffffff,(HANDLE)0x0,0,0);
  DAT_008feaec = CreateIoCompletionPort((HANDLE)0xffffffff,(HANDLE)0x0,0,0);
  GetSystemInfo(&local_30);
  iVar3 = 0;
  if (0 < nThread) {
    do {
      hThread = (HANDLE)FUN_004d9c37(0,0,FUN_00441710,iVar3,0,local_34);
      FUN_0049ae50(iVar3,hThread);
      SetThreadAffinityMask
                (hThread,1 << ((byte)(iVar3 % (int)local_30.dwNumberOfProcessors) & 0x1f));
      iVar3 = iVar3 + 1;
    } while (iVar3 < nThread);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return 1;
}

