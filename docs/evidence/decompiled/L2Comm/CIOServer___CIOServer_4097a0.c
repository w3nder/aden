// CIOServer::~CIOServer() (exit) @ 0x4097a0 (L2Comm.exe)

/* CIOServer::~CIOServer() (exit) */

void __thiscall CIOServer::_CIOServer(CIOServer *this)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00431560;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_004372d4;
  local_4 = 0;
  FUN_004068c0(L"CIOServer::~CIOServer()",L"CIOServer::~CIOServer() (exit)",L".\\ioc.cpp",0x4b3);
  local_4._0_1_ = 1;
  Close(this);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004069b0();
  *(undefined ***)this = &PTR_LAB_004338c4;
  ExceptionList = local_c;
  return;
}

