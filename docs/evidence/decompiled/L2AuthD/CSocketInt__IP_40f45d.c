// char * IP(CSocketInt * this) @ 0x40f45d (L2AuthD.exe)

/* public: char const * __thiscall CSocketInt::IP(void) */

char * __thiscall CSocketInt::IP(CSocketInt *this)

{
  char *pcVar1;
  
  pcVar1 = (char *)Ordinal_12(*(undefined4 *)(this + 0x6c));
  return pcVar1;
}

