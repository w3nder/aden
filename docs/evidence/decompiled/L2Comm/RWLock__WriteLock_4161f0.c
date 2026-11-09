// void RWLock::WriteLock() (exit) @ 0x4161f0 (L2Comm.exe)

/* void RWLock::WriteLock() (exit) */

void __thiscall RWLock::WriteLock(void *this,undefined **param_2,void *param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431d48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(&PTR_DAT_0043e028,&PTR_DAT_0043e060,&PTR_DAT_0043df98,0x40);
  local_4 = 0;
  if (param_3 == (void *)0x0) {
    param_3 = this;
  }
  if (param_2 == (undefined **)0x0) {
    param_2 = &PTR_DAT_0043e00c;
  }
  FUN_0040cd60(0,0,param_2,param_3);
  WaitForSingleObject(*(HANDLE *)((int)this + 0x18),0xffffffff);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}

