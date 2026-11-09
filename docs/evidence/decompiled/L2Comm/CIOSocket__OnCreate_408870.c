// void CIOSocket::OnCreate() (exit) @ 0x408870 (L2Comm.exe)

/* void CIOSocket::OnCreate() (exit) */

void __thiscall CIOSocket::OnCreate(CIOSocket *this)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431428;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"void CIOSocket::OnCreate()",L"void CIOSocket::OnCreate() (exit)",L".\\ioc.cpp",
               0x350);
  local_4 = 0;
  (**(code **)(*(int *)this + 0x6c))();
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = pvStack_c;
  return;
}

