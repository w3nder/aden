// undefined CIOTopTimer(CIOTopTimer * this) @ 0x42c4d0 (L2AuthD.exe)

/* public: __thiscall CIOTopTimer::CIOTopTimer(void) */

CIOTopTimer * __thiscall CIOTopTimer::CIOTopTimer(CIOTopTimer *this)

{
  CIOObject::CIOObject((CIOObject *)this);
  *(undefined ***)this = &_vftable_;
  *(undefined4 *)(this + 4) = 1;
  return this;
}

