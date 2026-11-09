// void OnClose(CIPSocket * this) @ 0x426021 (L2AuthD.exe)

/* public: virtual void __thiscall CIPSocket::OnClose(void) */

void __thiscall CIPSocket::OnClose(CIPSocket *this)

{
  char *pcVar1;
  CLog *this_00;
  undefined4 uVar2;
  CIPSocket *pCVar3;
  
  *(undefined4 *)(this + 0x68) = 2;
  IPServerReconnect = true;
  DAT_0047857a = 0;
  uVar2 = *(undefined4 *)(this + 0x58);
  pCVar3 = this;
  pcVar1 = IP(this);
  CLog::AddLog(this_00,0x47fa00,(char *)0x3,s__close_connection_IPServer_from___0046c404,pcVar1,
               uVar2,pCVar3);
  CIPSessionDB::DellAllWaitingSessionID(&ipsessionDB);
  CIOObject::AddRef((CIOObject *)this);
  CreateTimerQueueTimer(&g_hIPServerTimer,(HANDLE)0x0,IPSocketTimerRoutine,this,DAT_00478588,0,0);
  return;
}

