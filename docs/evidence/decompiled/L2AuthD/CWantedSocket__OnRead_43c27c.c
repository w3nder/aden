// void OnRead(CWantedSocket * this) @ 0x43c27c (L2AuthD.exe)

/* public: virtual void __thiscall CWantedSocket::OnRead(void) */

void __thiscall CWantedSocket::OnRead(CWantedSocket *this)

{
  int iVar1;
  CWantedPacketServer *this_00;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(*(int *)(this + 0x48) + 0x2004);
  iVar2 = *(int *)(this + 0x48) + 4;
  if (*(int *)(this + 0x60) == 2) {
    CIOSocket::CloseSocket((CIOSocket *)this);
  }
  else {
    while (local_8 < iVar1) {
      if (*(int *)(this + 0x60) == 0) {
        if (iVar1 < local_8 + 3) {
          CIOSocket::Read((CIOSocket *)this,iVar1 - local_8);
          return;
        }
        *(uint *)(this + 0x5c) =
             *(byte *)(iVar2 + local_8) + 1 + (uint)*(byte *)(iVar2 + local_8 + 1) * 0x100;
        if ((*(int *)(this + 0x5c) < 1) || (0x2000 < *(int *)(this + 0x5c))) {
          CLog::AddLog((CLog *)this,0x47fa00,(char *)0x3,s__d__bad_packet_size__d_0046e2a4,
                       *(undefined4 *)(this + 0x58),*(undefined4 *)(this + 0x5c));
LAB_0043c46a:
          CIOSocket::CloseSocket((CIOSocket *)this);
          return;
        }
        local_8 = local_8 + 2;
        *(undefined4 *)(this + 0x60) = 1;
      }
      else {
        if (*(int *)(this + 0x60) != 1) goto LAB_0043c46a;
        if (iVar1 < local_8 + *(int *)(this + 0x5c)) {
          CIOSocket::Read((CIOSocket *)this,iVar1 - local_8);
          return;
        }
        if (2 < *(byte *)(iVar2 + local_8)) {
          CLog::AddLog((CLog *)(uint)*(byte *)(iVar2 + local_8),0x47fa00,(char *)0x3,
                       s_unknown_protocol__d_0046e2bc,(uint)*(byte *)(iVar2 + local_8));
          goto LAB_0043c46a;
        }
        this_00 = CWantedPacketServer::Alloc();
        *(CWantedSocket **)(this_00 + 8) = this;
        *(undefined4 *)(this_00 + 0xc) = *(undefined4 *)(this + 0x48);
        *(undefined4 *)(this_00 + 0x10) =
             *(undefined4 *)(*(int *)(this + 100) + (uint)*(byte *)(iVar2 + local_8) * 4);
        CIOObject::AddRef((CIOObject *)this);
        CIOBuffer::AddRef(*(CIOBuffer **)(this + 0x48));
        InterlockedIncrement(&CWantedPacketServer::g_nPendingPacket);
        CIOObject::PostObject((CIOObject *)this_00,local_8,g_hIOCompletionPort);
        local_8 = local_8 + *(int *)(this + 0x5c);
        *(undefined4 *)(this + 0x60) = 0;
      }
    }
    CIOSocket::Read((CIOSocket *)this,0);
  }
  return;
}

