// CCommTime::~CCommTime() (exit) @ 0x41df30 (L2Comm.exe)

/* CCommTime::~CCommTime() (exit) */

void __thiscall CCommTime::_CCommTime(CCommTime *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004322b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00441dbc;
  local_4 = 0;
  FUN_004068c0(L"CCommTime::~CCommTime()",L"CCommTime::~CCommTime() (exit)",L".\\timer.cpp",0x1b);
  FUN_004069b0();
  *(undefined ***)this = &PTR_LAB_004338c4;
  ExceptionList = local_c;
  return;
}

