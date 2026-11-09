// void OnRead(CIPSocket * this) @ 0x426100 (L2AuthD.exe)

/* public: virtual void __thiscall CIPSocket::OnRead(void) */

void __thiscall CIPSocket::OnRead(CIPSocket *this)

{
  int iVar1;
  CIPPacketServer *this_00;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(*(int *)(this + 0x48) + 0x2004);
  iVar2 = *(int *)(this + 0x48) + 4;
  if (*(int *)(this + 0x68) == 2) {
    CIOSocket::CloseSocket((CIOSocket *)this);
  }
  else {
    while (local_8 < iVar1) {
      if (*(int *)(this + 0x68) == 0) {
        if (iVar1 < local_8 + 3) {
          CIOSocket::Read((CIOSocket *)this,iVar1 - local_8);
          return;
        }
        *(uint *)(this + 100) =
             *(byte *)(iVar2 + local_8) + 1 + (uint)*(byte *)(iVar2 + local_8 + 1) * 0x100;
        if ((*(int *)(this + 100) < 1) || (0x2000 < *(int *)(this + 100))) {
          CLog::AddLog((CLog *)this,0x47fa00,(char *)0x3,s__d__bad_packet_size__d_0046c434,
                       *(undefined4 *)(this + 0x58),*(undefined4 *)(this + 100));
LAB_004262ee:
          CIOSocket::CloseSocket((CIOSocket *)this);
          return;
        }
        local_8 = local_8 + 2;
        *(undefined4 *)(this + 0x68) = 1;
      }
      else {
        if (*(int *)(this + 0x68) != 1) goto LAB_004262ee;
        if (iVar1 < local_8 + *(int *)(this + 100)) {
          CIOSocket::Read((CIOSocket *)this,iVar1 - local_8);
          return;
        }
        if (0xf < *(byte *)(iVar2 + local_8)) {
          CLog::AddLog((CLog *)(uint)*(byte *)(iVar2 + local_8),0x47fa00,(char *)0x3,
                       s_unknown_protocol__d_0046c44c,(uint)*(byte *)(iVar2 + local_8));
          goto LAB_004262ee;
        }
        this_00 = CIPPacketServer::Alloc();
        *(CIPSocket **)(this_00 + 8) = this;
        *(undefined4 *)(this_00 + 0xc) = *(undefined4 *)(this + 0x48);
        *(undefined4 *)(this_00 + 0x10) =
             *(undefined4 *)(*(int *)(this + 0x6c) + (uint)*(byte *)(iVar2 + local_8) * 4);
        CIOObject::AddRef((CIOObject *)this);
        CIOBuffer::AddRef(*(CIOBuffer **)(this + 0x48));
        InterlockedIncrement(&CIPPacketServer::g_nPendingPacket);
        CIOObject::PostObject((CIOObject *)this_00,local_8,g_hIOCompletionPort);
        local_8 = local_8 + *(int *)(this + 100);
        *(undefined4 *)(this + 0x68) = 0;
      }
    }
    CIOSocket::Read((CIOSocket *)this,0);
  }
  return;
}

