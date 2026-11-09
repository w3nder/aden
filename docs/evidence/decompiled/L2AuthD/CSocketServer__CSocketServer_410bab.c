// undefined CSocketServer(CSocketServer * this, uint param_1) @ 0x410bab (L2AuthD.exe)

/* public: __thiscall CSocketServer::CSocketServer(unsigned int) */

CSocketServer * __thiscall CSocketServer::CSocketServer(CSocketServer *this,uint param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c828;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CIOSocket::CIOSocket((CIOSocket *)this,param_1);
  local_8 = 0;
  CServerKickList::CServerKickList((CServerKickList *)(this + 0x6c));
  *(undefined ***)this = &_vftable_;
  *(uint *)(this + 0x5c) = param_1;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined ***)(this + 0xa4) = &PTR_FUN_0046a12c;
  *(undefined4 *)(this + 100) = 0;
  ExceptionList = local_10;
  return this;
}

