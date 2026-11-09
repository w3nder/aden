// CIOServer::CIOServer() (exit) @ 0x408ac0 (L2Comm.exe)

/* CIOServer::CIOServer() (exit) */

CIOServer * __thiscall CIOServer::CIOServer(CIOServer *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431468;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  MemoryObject::MemoryObject();
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_004372d4;
  FUN_004068c0(L"CIOServer::CIOServer()",L"CIOServer::CIOServer() (exit)",L".\\ioc.cpp",0x4a9);
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0;
  FUN_004069b0();
  ExceptionList = local_c;
  return this;
}

