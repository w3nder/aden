// CQsCheck::CQsCheck(void) (exit) @ 0x416050 (L2Comm.exe)

/* CQsCheck::CQsCheck(void) (exit) */

void * __thiscall CQsCheck::CQsCheck(void *this)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431d2c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004153e0();
  *(int *)((int)this + 0x800c20) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)((int)this + 0x800c20) + 4) = *(int *)((int)this + 0x800c20);
  *(undefined4 *)*(undefined4 *)((int)this + 0x800c20) = *(undefined4 *)((int)this + 0x800c20);
  *(int *)(*(int *)((int)this + 0x800c20) + 8) = *(int *)((int)this + 0x800c20);
  *(undefined4 *)((int)this + 0x800c24) = 0;
  *(undefined4 *)((int)this + 0x800c2c) = 0;
  *(undefined4 *)((int)this + 0x800c30) = 0;
  *(undefined4 *)((int)this + 0x800c34) = 0;
  local_4 = 1;
  FUN_004068c0(L"CQsCheck::CQsCheck(void)",L"CQsCheck::CQsCheck(void) (exit)",L".\\QsCheck.cpp",0xb)
  ;
  InitializeCriticalSection(this);
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x18));
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
  _memset((void *)((int)this + 0x30),0,0x800000);
  *(undefined4 *)((int)this + 0x800030) = 0;
  *(undefined4 *)((int)this + 0x800034) = 0;
  *(undefined4 *)((int)this + 0x800038) = 0;
  _memset((void *)((int)this + 0x800040),0,0x3ec);
  _memset((void *)((int)this + 0x80042c),0,0x3ec);
  _memset((void *)((int)this + 0x800818),0,0x3ec);
  FUN_004069b0();
  ExceptionList = local_c;
  return this;
}

