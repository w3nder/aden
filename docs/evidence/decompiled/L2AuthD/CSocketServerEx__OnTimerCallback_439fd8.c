// void OnTimerCallback(CSocketServerEx * this) @ 0x439fd8 (L2AuthD.exe)

/* public: virtual void __thiscall CSocketServerEx::OnTimerCallback(void) */

void __thiscall CSocketServerEx::OnTimerCallback(CSocketServerEx *this)

{
  DWORD DVar1;
  
  if (*(int *)(this + 0x90) == 2) {
    CIOObject::ReleaseRef((CIOObject *)this);
  }
  else {
    DVar1 = GetTickCount();
    if (DAT_0047859c - 500U <= DVar1 - *(int *)(this + 0x78)) {
      CIOSocket::CloseSocket((CIOSocket *)this);
    }
    CIOObject::ReleaseRef((CIOObject *)this);
  }
  return;
}

