// CSocketServer * Allocate(uint param_1) @ 0x410ca3 (L2AuthD.exe)

/* public: static class CSocketServer * __cdecl CSocketServer::Allocate(unsigned int) */

CSocketServer * __cdecl CSocketServer::Allocate(uint param_1)

{
  CSocketServer *this;
  CSocketServer *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c850;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = MemoryObject::operator_new(0xb0);
  local_8 = 0;
  if (this == (CSocketServer *)0x0) {
    local_1c = (CSocketServer *)0x0;
  }
  else {
    local_1c = (CSocketServer *)CSocketServer(this,param_1);
  }
  ExceptionList = local_10;
  return local_1c;
}

