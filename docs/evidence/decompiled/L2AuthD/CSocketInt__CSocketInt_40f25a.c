// undefined CSocketInt(CSocketInt * this, uint param_1) @ 0x40f25a (L2AuthD.exe)

/* public: __thiscall CSocketInt::CSocketInt(unsigned int) */

CSocketInt * __thiscall CSocketInt::CSocketInt(CSocketInt *this,uint param_1)

{
  CIOSocket::CIOSocket((CIOSocket *)this,param_1);
  *(undefined ***)this = &_vftable_;
  *(uint *)(this + 0x5c) = param_1;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined ***)(this + 0x68) = &PTR_FUN_00469e98;
  return this;
}

