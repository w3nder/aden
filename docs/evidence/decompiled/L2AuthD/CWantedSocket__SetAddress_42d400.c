// void SetAddress(CWantedSocket * this, in_addr param_1) @ 0x42d400 (L2AuthD.exe)

/* public: void __thiscall CWantedSocket::SetAddress(struct in_addr) */

void __thiscall CWantedSocket::SetAddress(CWantedSocket *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x68) = param_2;
  return;
}

