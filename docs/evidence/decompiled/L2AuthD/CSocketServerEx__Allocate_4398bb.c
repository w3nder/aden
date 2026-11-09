// CSocketServerEx * Allocate(uint param_1) @ 0x4398bb (L2AuthD.exe)

/* public: static class CSocketServerEx * __cdecl CSocketServerEx::Allocate(unsigned int) */

CSocketServerEx * __cdecl CSocketServerEx::Allocate(uint param_1)

{
  CSocketServerEx *this;
  CSocketServerEx *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d296;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = MemoryObject::operator_new(0x10f0);
  local_8 = 0;
  if (this == (CSocketServerEx *)0x0) {
    local_1c = (CSocketServerEx *)0x0;
  }
  else {
    local_1c = (CSocketServerEx *)CSocketServerEx(this,param_1);
  }
  ExceptionList = local_10;
  return local_1c;
}

