// void OnClose(CWantedSocket * this) @ 0x43c1c7 (L2AuthD.exe)

/* public: virtual void __thiscall CWantedSocket::OnClose(void) */

void __thiscall CWantedSocket::OnClose(CWantedSocket *this)

{
  char *pcVar1;
  CLog *this_00;
  undefined4 uVar2;
  CWantedSocket *pCVar3;
  
  *(undefined4 *)(this + 0x60) = 2;
  WantedServerReconnect = true;
  DAT_004785c0 = 0;
  uVar2 = *(undefined4 *)(this + 0x58);
  pCVar3 = this;
  pcVar1 = IP(this);
  CLog::AddLog(this_00,0x47fa00,(char *)0x3,s__close_connection_WantedSocket_f_0046e274,pcVar1,uVar2
               ,pCVar3);
  CIOObject::AddRef((CIOObject *)this);
  CreateTimerQueueTimer
            (&g_hWantedServerTimer,(HANDLE)0x0,WantedSocketTimerRoutine,this,DAT_004785cc,0,0);
  return;
}

