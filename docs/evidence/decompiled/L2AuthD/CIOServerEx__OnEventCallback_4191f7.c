// void OnEventCallback(CIOServerEx * this) @ 0x4191f7 (L2AuthD.exe)

/* public: virtual void __thiscall CIOServerEx::OnEventCallback(void) */

void __thiscall CIOServerEx::OnEventCallback(CIOServerEx *this)

{
  bool bVar1;
  CLog *this_00;
  
  WSAResetEvent(*(undefined4 *)(this + 0x38));
  bVar1 = WrapAcceptEx(this);
  if (bVar1) {
    InterlockedIncrement(&g_AcceptExThread);
    CLog::AddLog(this_00,0x47fa00,(char *)0x0,s_AcceptEx_Thread_Added__d_0046ba3c,g_AcceptExThread);
  }
  return;
}

