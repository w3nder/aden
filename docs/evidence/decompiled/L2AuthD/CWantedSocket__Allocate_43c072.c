// CWantedSocket * Allocate(uint param_1) @ 0x43c072 (L2AuthD.exe)

/* public: static class CWantedSocket * __cdecl CWantedSocket::Allocate(unsigned int) */

CWantedSocket * __cdecl CWantedSocket::Allocate(uint param_1)

{
  CWantedSocket *this;
  CWantedSocket *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d2c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = MemoryObject::operator_new(0x80);
  local_8 = 0;
  if (this == (CWantedSocket *)0x0) {
    local_1c = (CWantedSocket *)0x0;
  }
  else {
    local_1c = (CWantedSocket *)CWantedSocket(this,param_1);
  }
  ExceptionList = local_10;
  return local_1c;
}

