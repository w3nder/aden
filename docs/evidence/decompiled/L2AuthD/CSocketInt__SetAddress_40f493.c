// void SetAddress(CSocketInt * this, in_addr param_1) @ 0x40f493 (L2AuthD.exe)

/* public: void __thiscall CSocketInt::SetAddress(struct in_addr) */

void __thiscall CSocketInt::SetAddress(CSocketInt *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x6c) = param_2;
  return;
}

