// void ~CSocketInt(CSocketInt * this) @ 0x40f2b0 (L2AuthD.exe)

/* public: virtual __thiscall CSocketInt::~CSocketInt(void) */

void __thiscall CSocketInt::~CSocketInt(CSocketInt *this)

{
  *(undefined ***)this = &_vftable_;
  CIOSocket::~CIOSocket((CIOSocket *)this);
  return;
}

