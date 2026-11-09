// void ~CSocketServerEx(CSocketServerEx * this) @ 0x43989f (L2AuthD.exe)

/* public: virtual __thiscall CSocketServerEx::~CSocketServerEx(void) */

void __thiscall CSocketServerEx::~CSocketServerEx(CSocketServerEx *this)

{
  *(undefined ***)this = &_vftable_;
  CIOSocket::~CIOSocket((CIOSocket *)this);
  return;
}

