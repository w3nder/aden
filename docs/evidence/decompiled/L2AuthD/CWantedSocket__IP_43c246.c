// char * IP(CWantedSocket * this) @ 0x43c246 (L2AuthD.exe)

/* public: char const * __thiscall CWantedSocket::IP(void) */

char * __thiscall CWantedSocket::IP(CWantedSocket *this)

{
  char *pcVar1;
  
  pcVar1 = (char *)Ordinal_12(*(undefined4 *)(this + 0x68));
  return pcVar1;
}

