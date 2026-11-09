// CServer::~CServer() (exit) @ 0x416520 (L2Comm.exe)

/* CServer::~CServer() (exit) */

void __thiscall CServer::_CServer(CServer *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00431da8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_0043e214;
  local_4 = 0;
  FUN_004068c0(L"CServer::~CServer()",L"CServer::~CServer() (exit)",&PTR_DAT_0043e2cc,0x16);
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x2c));
  CloseHandle(*(HANDLE *)(this + 0x28));
  FUN_004069b0();
  local_4 = 0xffffffff;
  CIOServer::_CIOServer((CIOServer *)this);
  ExceptionList = local_c;
  return;
}

