// void OnIOCallback(CPacketServer * this, int param_1, ulong param_2, _OVERLAPPED * param_3) @ 0x41dfbc (L2AuthD.exe)

/* public: virtual void __thiscall CPacketServer::OnIOCallback(int,unsigned long,struct _OVERLAPPED
   *) */

void __thiscall
CPacketServer::OnIOCallback(CPacketServer *this,int param_1,ulong param_2,_OVERLAPPED *param_3)

{
  char cVar1;
  CLog *this_00;
  
  cVar1 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),*(int *)(this + 0xc) + param_2 + 5);
  if (cVar1 != '\0') {
    CIOSocket::CloseSocket(*(CIOSocket **)(this + 8));
    CLog::AddLog(this_00,0x47fa00,(char *)0x3,s_ServerClose_PacketServerClose_0046bbcc);
  }
  CIOObject::ReleaseRef(*(CIOObject **)(this + 8));
  CIOBuffer::Release(*(CIOBuffer **)(this + 0xc));
  InterlockedDecrement(&g_nPendingPacket);
  Free(this);
  return;
}

