// void ~CIOTopTimer(CIOTopTimer * this) @ 0x42c550 (L2AuthD.exe)

/* public: virtual __thiscall CIOTopTimer::~CIOTopTimer(void) */

void __thiscall CIOTopTimer::~CIOTopTimer(CIOTopTimer *this)

{
  *(undefined ***)this = &_vftable_;
  CIOObject::~CIOObject((CIOObject *)this);
  return;
}

