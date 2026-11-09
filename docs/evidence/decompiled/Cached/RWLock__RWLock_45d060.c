// RWLock::RWLock() @ 0x45d060 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* RWLock::RWLock() */

void __thiscall RWLock::RWLock(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  HANDLE pvVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f5dae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e9467c & 1) == 0) {
    DAT_01e9467c = DAT_01e9467c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e94678 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"RWLock::RWLock()";
  *(undefined4 *)((int)this + 0x1c) = 0;
  pvVar4 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCWSTR)0x0);
  *(HANDLE *)((int)this + 0x18) = pvVar4;
  InitializeCriticalSection(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

