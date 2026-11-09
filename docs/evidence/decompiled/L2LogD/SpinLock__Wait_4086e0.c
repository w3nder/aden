// void SpinLock::Wait() @ 0x4086e0 (L2LogD.exe)

/* void SpinLock::Wait() */

void __thiscall SpinLock::Wait(SpinLock *this)

{
  LONG LVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(&PTR_DAT_004246fc);
  iVar2 = 3999;
  do {
    LVar1 = InterlockedExchange((LONG *)this,1);
    if (LVar1 == 0) {
      local_4 = 0xffffffff;
      FUN_00403ac0();
      ExceptionList = local_c;
      return;
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = 3999;
  do {
    SwitchToThread();
    LVar1 = InterlockedExchange((LONG *)this,1);
    if (LVar1 == 0) goto LAB_00408764;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  do {
    Sleep(1000);
    LVar1 = InterlockedExchange((LONG *)this,1);
  } while (LVar1 != 0);
LAB_00408764:
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return;
}

