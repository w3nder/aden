// CIOServer::~CIOServer() @ 0x4098d0 (L2LogD.exe)

/* CIOServer::~CIOServer() */

void __thiscall CIOServer::_CIOServer(CIOServer *this)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0041ff30;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00425130;
  local_4 = 0;
  FUN_00403a70(L"CIOServer::~CIOServer()");
  local_4._0_1_ = 1;
  Close(this);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00403ac0();
  *(undefined ***)this = &PTR_LAB_00424cc0;
  ExceptionList = local_c;
  return;
}

