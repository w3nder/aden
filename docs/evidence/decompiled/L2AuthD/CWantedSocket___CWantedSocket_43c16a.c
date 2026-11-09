// void ~CWantedSocket(CWantedSocket * this) @ 0x43c16a (L2AuthD.exe)

/* public: virtual __thiscall CWantedSocket::~CWantedSocket(void) */

void __thiscall CWantedSocket::~CWantedSocket(CWantedSocket *this)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0045d2e6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &_vftable_;
  local_8 = 0;
  CLog::AddLog((CLog *)this,0x47fa00,(char *)0x3,s_WantedSocket_Deleted_0046e25c);
  local_8 = 0xffffffff;
  CIOSocket::~CIOSocket((CIOSocket *)this);
  ExceptionList = local_10;
  return;
}

