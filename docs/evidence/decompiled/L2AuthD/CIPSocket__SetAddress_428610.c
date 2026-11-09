// void SetAddress(CIPSocket * this, in_addr param_1) @ 0x428610 (L2AuthD.exe)

/* public: void __thiscall CIPSocket::SetAddress(struct in_addr) */

void __thiscall CIPSocket::SetAddress(CIPSocket *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x70) = param_2;
  return;
}

