// CServer::~CServer() @ 0x40f0f0 (L2LogD.exe)

/* CServer::~CServer() */

void __thiscall CServer::_CServer(CServer *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004202d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00427984;
  local_4 = 0;
  FUN_00403a70(L"CServer::~CServer()");
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x28));
  CloseHandle(*(HANDLE *)(this + 0x24));
  FUN_00403ac0();
  local_4 = 0xffffffff;
  CIOServer::_CIOServer((CIOServer *)this);
  ExceptionList = local_c;
  return;
}

