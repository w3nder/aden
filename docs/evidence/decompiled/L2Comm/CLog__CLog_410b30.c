// CLog::CLog (exit) @ 0x410b30 (L2Comm.exe)

/* CLog::CLog (exit) */

void * __thiscall CLog::CLog(void *this,uint param_2)

{
  void *_Dst;
  undefined4 uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431923;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"CLog::CLog",L"CLog::CLog (exit)",L".\\log.cpp",0x1a);
  local_4 = 0;
  *(uint *)((int)this + 8) = param_2;
  _Dst = (void *)thunk_FUN_0041e62a(-(uint)((int)((ulonglong)param_2 * 0x7d8 >> 0x20) != 0) |
                                    (uint)((ulonglong)param_2 * 0x7d8));
  local_4._0_1_ = 1;
  if (_Dst == (void *)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(_Dst,0x7d8,param_2,(_func_void_ptr_void_ptr *)&LAB_004101a0);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  *(void **)((int)this + 0x10) = _Dst;
  _memset(_Dst,0,param_2 * 0x7d8);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined1 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 5) = 0;
  *(undefined1 *)((int)this + 6) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
  uVar1 = FUN_00420bed(0,0,&LAB_00410ad0,0,4,(int)this + 0x4c);
  *(undefined4 *)((int)this + 0x50) = uVar1;
  FUN_0041dd20(0x1e,uVar1);
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x90);
  puVar2 = (undefined4 *)((int)this + 0x70);
  param_2 = 8;
  do {
    *puVar2 = 0xffffffff;
    InitializeCriticalSection(lpCriticalSection);
    puVar2 = puVar2 + 1;
    lpCriticalSection = lpCriticalSection + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  *(undefined1 *)((int)this + 0x1150) = 1;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0xffffffff;
  _memset((void *)((int)this + 0x150),0,0x1000);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return this;
}

