// void SpinLock::Wait() @ 0x43e540 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void SpinLock::Wait() */

void __thiscall SpinLock::Wait(void *this)

{
  int iVar1;
  undefined4 extraout_EAX;
  LONG LVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f2d4e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fee18 & 1) == 0) {
    DAT_008fee18 = DAT_008fee18 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008fee14 = extraout_EAX;
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar3 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar1) * 4) = L"void SpinLock::Wait()";
  iVar4 = 3999;
  do {
    LVar2 = InterlockedExchange(this,1);
    if (LVar2 == 0) {
      iVar3 = *(int *)(iVar3 + 8);
      goto LAB_0043e620;
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar4 = 3999;
  do {
    SwitchToThread();
    LVar2 = InterlockedExchange(this,1);
    if (LVar2 == 0) {
      iVar3 = *(int *)(iVar3 + 8);
      goto LAB_0043e620;
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  do {
    Sleep(1000);
    LVar2 = InterlockedExchange(this,1);
  } while (LVar2 != 0);
  iVar3 = *(int *)(iVar3 + 8);
LAB_0043e620:
  *(int *)(&DAT_008ea678 + iVar3 * 4) = *(int *)(&DAT_008ea678 + iVar3 * 4) + -1;
  ExceptionList = local_c;
  return;
}

