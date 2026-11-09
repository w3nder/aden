// void OnRead(CSocketServerEx * this) @ 0x439a04 (L2AuthD.exe)

/* public: virtual void __thiscall CSocketServerEx::OnRead(void) */

void __thiscall CSocketServerEx::OnRead(CSocketServerEx *this)

{
  int iVar1;
  int iVar2;
  char cVar3;
  CPacketServerEx *this_00;
  DWORD DVar4;
  int iVar5;
  int local_c;
  
  local_c = 0;
  iVar1 = *(int *)(*(int *)(this + 0x48) + 0x2004);
  iVar2 = *(int *)(this + 0x48);
  iVar5 = iVar2 + 4;
  if (*(int *)(this + 0x90) == 2) {
    CIOSocket::CloseSocket((CIOSocket *)this);
  }
  else {
    while (local_c < iVar1) {
      if (*(int *)(this + 0x90) == 0) {
        if (iVar1 < local_c + 3) {
          CIOSocket::Read((CIOSocket *)this,iVar1 - local_c);
          return;
        }
        *(uint *)(this + 0x84) =
             (*(byte *)(iVar5 + local_c) + 1 + (uint)*(byte *)(iVar5 + local_c + 1) * 0x100) -
             DAT_00478558;
        if ((*(int *)(this + 0x84) < 1) || (0x2000 < *(int *)(this + 0x84))) {
          CLog::AddLog((CLog *)this,0x47fa00,(char *)0x3,s__d__bad_packet_size__d_0046d940,
                       *(undefined4 *)(this + 0x58),*(undefined4 *)(this + 0x84));
LAB_00439c60:
          CIOSocket::CloseSocket((CIOSocket *)this);
          return;
        }
        local_c = local_c + 2;
        *(undefined4 *)(this + 0x90) = 1;
      }
      else {
        if (*(int *)(this + 0x90) != 1) goto LAB_00439c60;
        if (iVar1 < local_c + *(int *)(this + 0x84)) {
          CIOSocket::Read((CIOSocket *)this,iVar1 - local_c);
          return;
        }
        cVar3 = (**(code **)(this + 0x80))(iVar2 + 6,this + 0x70,*(undefined4 *)(this + 0x84));
        if (cVar3 == '\0') goto LAB_00439c60;
        if (8 < *(byte *)(iVar5 + local_c)) {
          CLog::AddLog((CLog *)(uint)*(byte *)(iVar5 + local_c),0x47fa00,(char *)0x3,
                       s_unknown_protocol__d_0046d958,(uint)*(byte *)(iVar5 + local_c));
          goto LAB_00439c60;
        }
        this_00 = CPacketServerEx::Alloc();
        *(CSocketServerEx **)(this_00 + 8) = this;
        *(undefined4 *)(this_00 + 0xc) = *(undefined4 *)(this + 0x48);
        *(undefined **)(this_00 + 0x10) = (&PTR_FUN_0046d690)[*(byte *)(iVar5 + local_c)];
        CIOObject::AddRef((CIOObject *)this);
        CIOBuffer::AddRef(*(CIOBuffer **)(this + 0x48));
        InterlockedIncrement(&CPacketServerEx::g_nPendingPacket);
        CIOObject::PostObject((CIOObject *)this_00,local_c,g_hIOCompletionPort);
        local_c = local_c + *(int *)(this + 0x84);
        *(undefined4 *)(this + 0x90) = 0;
        DVar4 = GetTickCount();
        *(DWORD *)(this + 0x78) = DVar4;
      }
    }
    CIOSocket::Read((CIOSocket *)this,0);
  }
  return;
}

