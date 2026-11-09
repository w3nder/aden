// CIPSocket * Allocate(uint param_1) @ 0x425e8b (L2AuthD.exe)

/* public: static class CIPSocket * __cdecl CIPSocket::Allocate(unsigned int) */

CIPSocket * __cdecl CIPSocket::Allocate(uint param_1)

{
  CIPSocket *this;
  CIPSocket *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045cecc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = MemoryObject::operator_new(0x88);
  local_8 = 0;
  if (this == (CIPSocket *)0x0) {
    local_1c = (CIPSocket *)0x0;
  }
  else {
    local_1c = (CIPSocket *)CIPSocket(this,param_1);
  }
  ExceptionList = local_10;
  return local_1c;
}

