// void SetAddress(CSocketServerEx * this, in_addr param_1) @ 0x439d3c (L2AuthD.exe)

/* public: void __thiscall CSocketServerEx::SetAddress(struct in_addr) */

void __thiscall CSocketServerEx::SetAddress(CSocketServerEx *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x98) = param_2;
  return;
}

