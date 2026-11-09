// void ~CIOSocket(CIOSocket * this) @ 0x41d583 (L2AuthD.exe)

/* public: virtual __thiscall CIOSocket::~CIOSocket(void) */

void __thiscall CIOSocket::~CIOSocket(CIOSocket *this)

{
  CIOBuffer *this_00;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0045cb0c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &_vftable_;
  local_8 = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 8));
  CIOBuffer::Release(*(CIOBuffer **)(this + 0x48));
  while (*(int *)(this + 0x4c) != 0) {
    this_00 = *(CIOBuffer **)(this + 0x4c);
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(*(int *)(this + 0x4c) + 0x2008);
    CIOBuffer::Free(this_00);
  }
  local_8 = 0xffffffff;
  CIOObject::~CIOObject((CIOObject *)this);
  ExceptionList = local_10;
  return;
}

