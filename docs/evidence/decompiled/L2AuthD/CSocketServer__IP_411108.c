// char * IP(CSocketServer * this) @ 0x411108 (L2AuthD.exe)

/* public: char const * __thiscall CSocketServer::IP(void) */

char * __thiscall CSocketServer::IP(CSocketServer *this)

{
  char *pcVar1;
  
  pcVar1 = (char *)Ordinal_12(*(undefined4 *)(this + 0xa8));
  return pcVar1;
}

