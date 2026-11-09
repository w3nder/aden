// CSocket::~CSocket() (exit) @ 0x416bb0 (L2Comm.exe)

/* CSocket::~CSocket() (exit) */

void __thiscall CSocket::_CSocket(CSocket *this)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00431e84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_0043ed4c;
  local_4 = 2;
  FUN_004068c0(L"CSocket::~CSocket()",L"CSocket::~CSocket() (exit)",&PTR_DAT_0043e93c,0x971);
  CloseHandle(*(HANDLE *)(this + 0xac));
  thunk_FUN_0041f134(*(undefined4 *)(this + 0x90));
  thunk_FUN_0041f134(*(undefined4 *)(this + 0xa8));
  FUN_004069b0();
  local_4._0_1_ = 1;
  CIOCriticalSection::_CIOCriticalSection(this + 0xd4);
  local_4 = (uint)local_4._1_3_ << 8;
  CIOCriticalSection::_CIOCriticalSection(this + 0xb8);
  local_4 = 0xffffffff;
  CIOSocket::_CIOSocket((CIOSocket *)this);
  ExceptionList = local_c;
  return;
}

