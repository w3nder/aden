// void OnIOCallback(CWantedPacketServer * this, int param_1, ulong param_2, _OVERLAPPED * param_3) @ 0x43be8b (L2AuthD.exe)

/* public: virtual void __thiscall CWantedPacketServer::OnIOCallback(int,unsigned long,struct
   _OVERLAPPED *) */

void __thiscall
CWantedPacketServer::OnIOCallback
          (CWantedPacketServer *this,int param_1,ulong param_2,_OVERLAPPED *param_3)

{
  char cVar1;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f9f8;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  cVar1 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),*(int *)(this + 0xc) + param_2 + 5);
  if (cVar1 != '\0') {
    CIOSocket::CloseSocket(*(CIOSocket **)(this + 8));
  }
  CIOObject::ReleaseRef(*(CIOObject **)(this + 8));
  CIOBuffer::Release(*(CIOBuffer **)(this + 0xc));
  InterlockedDecrement(&g_nPendingPacket);
  Free(this);
  ExceptionList = local_14;
  return;
}

