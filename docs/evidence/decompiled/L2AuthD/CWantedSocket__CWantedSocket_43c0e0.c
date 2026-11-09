// undefined CWantedSocket(CWantedSocket * this, uint param_1) @ 0x43c0e0 (L2AuthD.exe)

/* public: __thiscall CWantedSocket::CWantedSocket(unsigned int) */

CWantedSocket * __thiscall CWantedSocket::CWantedSocket(CWantedSocket *this,uint param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d2d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CIOSocket::CIOSocket((CIOSocket *)this,param_1);
  local_8 = 0;
  *(undefined ***)this = &_vftable_;
  *(undefined4 *)(this + 0x68) = DAT_004785c4;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined ***)(this + 100) = &PTR_FUN_0046e164;
  CIOObject::AddRef((CIOObject *)this);
  WantedServerReconnect = false;
  ExceptionList = local_10;
  return this;
}

