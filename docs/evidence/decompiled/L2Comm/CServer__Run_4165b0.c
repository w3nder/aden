// void CServer::Run(int port, CSocket* (*anAllocator)(SOCKET s), bool aRestrict, int nReader, int nWorker) (exit) @ 0x4165b0 (L2Comm.exe)

/* void CServer::Run(int port, CSocket* (*anAllocator)(SOCKET s), bool aRestrict, int nReader, int
   nWorker) (exit) */

void __thiscall CServer::Run(CServer *this,undefined4 param_2,undefined4 param_3,CServer param_4)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431dc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"void CServer::Run(int port, CSocket* (*anAllocator)(SOCKET s), bool aRestrict, int nReader, int nWorker)"
               ,
               L"void CServer::Run(int port, CSocket* (*anAllocator)(SOCKET s), bool aRestrict, int nReader, int nWorker) (exit)"
               ,&PTR_DAT_0043e2cc,0x21);
  this[0x48] = param_4;
  local_4 = 0;
  *(undefined4 *)(this + 0x44) = param_3;
  iVar1 = CIOServer::Create((CIOServer *)this,param_2);
  if (iVar1 != 0) {
    CLog::Add();
  }
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x14);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}

