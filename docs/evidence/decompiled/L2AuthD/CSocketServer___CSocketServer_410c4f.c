// void ~CSocketServer(CSocketServer * this) @ 0x410c4f (L2AuthD.exe)

/* public: virtual __thiscall CSocketServer::~CSocketServer(void) */

void __thiscall CSocketServer::~CSocketServer(CSocketServer *this)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0045c83b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &_vftable_;
  local_8 = 0;
  CServerKickList::~CServerKickList((CServerKickList *)(this + 0x6c));
  local_8 = 0xffffffff;
  CIOSocket::~CIOSocket((CIOSocket *)this);
  ExceptionList = local_10;
  return;
}

