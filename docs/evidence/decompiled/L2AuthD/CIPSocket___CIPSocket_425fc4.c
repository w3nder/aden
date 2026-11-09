// void ~CIPSocket(CIPSocket * this) @ 0x425fc4 (L2AuthD.exe)

/* public: virtual __thiscall CIPSocket::~CIPSocket(void) */

void __thiscall CIPSocket::~CIPSocket(CIPSocket *this)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0045cef2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &_vftable_;
  local_8 = 0;
  CLog::AddLog((CLog *)this,0x47fa00,(char *)0x3,s_IPSocket_Deleted_0046c3f0);
  local_8 = 0xffffffff;
  CIOSocket::~CIOSocket((CIOSocket *)this);
  ExceptionList = local_10;
  return;
}

