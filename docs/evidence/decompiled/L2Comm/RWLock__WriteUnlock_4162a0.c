// void RWLock::WriteUnlock() (exit) @ 0x4162a0 (L2Comm.exe)

/* void RWLock::WriteUnlock() (exit) */

void __thiscall RWLock::WriteUnlock(void *this)

{
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431d68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(&PTR_DAT_0043e10c,&PTR_DAT_0043e148,&PTR_DAT_0043df98,0x53);
  local_4 = 0;
  FUN_0040cef0(0,0,&PTR_DAT_0043e0ec,this);
  ReleaseSemaphore(*(HANDLE *)((int)this + 0x18),1,local_14);
  if (local_14[0] != 0) {
    CLog::Add();
  }
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}

