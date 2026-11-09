// void OnClose(CSocketServerEx * this) @ 0x439929 (L2AuthD.exe)

/* public: virtual void __thiscall CSocketServerEx::OnClose(void) */

void __thiscall CSocketServerEx::OnClose(CSocketServerEx *this)

{
  HANDLE Timer;
  undefined4 *puVar1;
  
  Timer = (HANDLE)InterlockedExchange((LONG *)(this + 0x8c),0);
  if (Timer != (HANDLE)0x0) {
    DeleteTimerQueueTimer(g_hSocketTimer,Timer,(HANDLE)0x0);
  }
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 2;
  InterlockedDecrement(&DAT_0048042c);
  CIOServerEx::RemoveSocket(&serverEx,*(uint *)(this + 0x5c));
  if ((*(int *)(this + 0x60) == 3) || (*(int *)(this + 100) == 0)) {
    AccountDB::UpdateSocket(&accountdb,*(int *)(this + 100),0xffffffff,*(int *)(this + 0xa0),0);
  }
  else {
    AccountDB::removeAccountPreLogIn(&accountdb,*(int *)(this + 100),*(uint *)(this + 0x5c));
  }
  puVar1 = (undefined4 *)getaddr(this);
  CIPAccessLimit::DelAccessIP(&IPaccessLimit,*puVar1);
  return;
}

