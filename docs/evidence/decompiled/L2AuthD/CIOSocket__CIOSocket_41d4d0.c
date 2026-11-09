// undefined CIOSocket(CIOSocket * this, uint param_1) @ 0x41d4d0 (L2AuthD.exe)

/* public: __thiscall CIOSocket::CIOSocket(unsigned int) */

CIOSocket * __thiscall CIOSocket::CIOSocket(CIOSocket *this,uint param_1)

{
  CIOBuffer *pCVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045caf9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CIOObject::CIOObject((CIOObject *)this);
  local_8 = 0;
  *(undefined ***)this = &_vftable_;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 8));
  *(uint *)(this + 0x58) = param_1;
  _memset(this + 0x20,0,0x14);
  _memset(this + 0x34,0,0x14);
  pCVar1 = CIOBuffer::Alloc();
  *(CIOBuffer **)(this + 0x48) = pCVar1;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  ExceptionList = local_10;
  return this;
}

