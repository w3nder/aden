// char * IP(CIPSocket * this) @ 0x4260aa (L2AuthD.exe)

/* public: char const * __thiscall CIPSocket::IP(void) */

char * __thiscall CIPSocket::IP(CIPSocket *this)

{
  char *pcVar1;
  
  pcVar1 = (char *)Ordinal_12(*(undefined4 *)(this + 0x70));
  return pcVar1;
}

