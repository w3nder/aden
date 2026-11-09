// void SetConnectSessionKey(CIPSocket * this, uint param_1) @ 0x428630 (L2AuthD.exe)

/* public: void __thiscall CIPSocket::SetConnectSessionKey(unsigned int) */

void __thiscall CIPSocket::SetConnectSessionKey(CIPSocket *this,uint param_1)

{
  *(uint *)(this + 0x60) = param_1;
  return;
}

