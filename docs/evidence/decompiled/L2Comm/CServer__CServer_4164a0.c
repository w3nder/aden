// CServer::CServer() (exit) @ 0x4164a0 (L2Comm.exe)

/* CServer::CServer() (exit) */

CServer * __thiscall CServer::CServer(CServer *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431d88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CIOServer::CIOServer();
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_0043e214;
  FUN_004068c0(L"CServer::CServer()",L"CServer::CServer() (exit)",&PTR_DAT_0043e2cc,0xc);
  this[0x20] = (CServer)0x0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(this + 0x2c),4000);
  FUN_004069b0();
  ExceptionList = local_c;
  return this;
}

