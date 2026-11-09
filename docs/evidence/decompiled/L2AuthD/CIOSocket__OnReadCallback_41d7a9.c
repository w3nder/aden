// void OnReadCallback(CIOSocket * this, ulong param_1) @ 0x41d7a9 (L2AuthD.exe)

/* public: virtual void __thiscall CIOSocket::OnReadCallback(unsigned long) */

void __thiscall CIOSocket::OnReadCallback(CIOSocket *this,ulong param_1)

{
  if (param_1 == 0) {
    CloseSocket(this);
  }
  else if (*(int *)(this + 4) < 1) {
    CLog::AddLog((CLog *)this,0x47fa00,(char *)0x3,s_Invalid_Socket__0046bb2c);
  }
  else {
    *(ulong *)(*(int *)(this + 0x48) + 0x2004) = *(int *)(*(int *)(this + 0x48) + 0x2004) + param_1;
    (**(code **)(*(int *)this + 0x20))();
  }
  return;
}

