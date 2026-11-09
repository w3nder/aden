// void ~CIOServer(CIOServer * this) @ 0x4182f0 (L2AuthD.exe)

/* public: virtual __thiscall CIOServer::~CIOServer(void) */

void __thiscall CIOServer::~CIOServer(CIOServer *this)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0045c9f9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &_vftable_;
  local_8 = 0;
  Close(this);
  WSACloseEvent(*(undefined4 *)(this + 8));
  local_8 = 0xffffffff;
  CIOObject::~CIOObject((CIOObject *)this);
  ExceptionList = local_10;
  return;
}

