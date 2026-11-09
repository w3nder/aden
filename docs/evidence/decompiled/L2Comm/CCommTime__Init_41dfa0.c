// void CCommTime::Init() (exit) @ 0x41dfa0 (L2Comm.exe)

/* void CCommTime::Init() (exit) */

void __thiscall CCommTime::Init(CCommTime *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004322d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"void CCommTime::Init()",L"void CCommTime::Init() (exit)",L".\\timer.cpp",0x24);
  local_4 = 0;
  CIOObject::AddTimer((CIOObject *)this,60000,0);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}

