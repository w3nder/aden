// void OnIOCallback(CPacketServerEx * this, int param_1, ulong param_2, _OVERLAPPED * param_3) @ 0x431cf7 (L2AuthD.exe)

/* public: virtual void __thiscall CPacketServerEx::OnIOCallback(int,unsigned long,struct
   _OVERLAPPED *) */

void __thiscall
CPacketServerEx::OnIOCallback(CPacketServerEx *this,int param_1,ulong param_2,_OVERLAPPED *param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),*(int *)(this + 0xc) + param_2 + 5);
  if (cVar1 != '\0') {
    CIOSocket::CloseSocket(*(CIOSocket **)(this + 8));
  }
  CIOObject::ReleaseRef(*(CIOObject **)(this + 8));
  CIOBuffer::Release(*(CIOBuffer **)(this + 0xc));
  InterlockedDecrement(&g_nPendingPacket);
  Free(this);
  return;
}

