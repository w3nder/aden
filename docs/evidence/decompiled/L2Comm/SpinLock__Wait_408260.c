// void SpinLock::Wait() (exit) @ 0x408260 (L2Comm.exe)

/* void SpinLock::Wait() (exit) */

void __thiscall SpinLock::Wait(void *this)

{
  LONG LVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431388;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(&PTR_DAT_00436b2c,&PTR_DAT_00436b58,L".\\ioc.cpp",0x6b);
  iVar2 = 3999;
  do {
    LVar1 = InterlockedExchange(this,1);
    if (LVar1 == 0) {
      local_4 = 0xffffffff;
      FUN_004069b0();
      ExceptionList = local_c;
      return;
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = 3999;
  do {
    SwitchToThread();
    LVar1 = InterlockedExchange(this,1);
    if (LVar1 == 0) goto LAB_004082e6;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  do {
    Sleep(1000);
    LVar1 = InterlockedExchange(this,1);
  } while (LVar1 != 0);
LAB_004082e6:
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}

