// CSocketInt * Allocate(uint param_1) @ 0x40f2cc (L2AuthD.exe)

/* public: static class CSocketInt * __cdecl CSocketInt::Allocate(unsigned int) */

CSocketInt * __cdecl CSocketInt::Allocate(uint param_1)

{
  CSocketInt *this;
  CSocketInt *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c7bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = MemoryObject::operator_new(0x78);
  local_8 = 0;
  if (this == (CSocketInt *)0x0) {
    local_1c = (CSocketInt *)0x0;
  }
  else {
    local_1c = (CSocketInt *)CSocketInt(this,param_1);
  }
  ExceptionList = local_10;
  return local_1c;
}

