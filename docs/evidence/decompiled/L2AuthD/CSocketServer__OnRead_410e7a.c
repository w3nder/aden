// void OnRead(CSocketServer * this) @ 0x410e7a (L2AuthD.exe)

/* public: virtual void __thiscall CSocketServer::OnRead(void) */

void __thiscall CSocketServer::OnRead(CSocketServer *this)

{
  CPacketServer *this_00;
  tm *ptVar1;
  char *pcVar2;
  int iVar3;
  CFileLog *this_01;
  int *piVar4;
  time_t tVar5;
  undefined4 uVar6;
  int local_3c [9];
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = *(int *)(*(int *)(this + 0x48) + 0x2004);
  local_c = 0;
  local_18 = *(int *)(this + 0x48) + 4;
  if (*(int *)(this + 0xa0) == 2) {
    CIOSocket::CloseSocket((CIOSocket *)this);
  }
  else {
    while (local_8 < local_10) {
      if (*(int *)(this + 0xa0) == 0) {
        if (local_10 < local_8 + 3) {
          CIOSocket::Read((CIOSocket *)this,local_10 - local_8);
          return;
        }
        *(uint *)(this + 0x9c) =
             (*(byte *)(local_18 + local_8) + 1 + (uint)*(byte *)(local_18 + local_8 + 1) * 0x100) -
             DAT_00478558;
        if ((*(int *)(this + 0x9c) < 1) || (0x2000 < *(int *)(this + 0x9c))) {
          local_c = 1;
          CLog::AddLog((CLog *)this,0x47fa00,(char *)0x3,s__d__bad_packet_size__d_0046a658,
                       *(undefined4 *)(this + 0x5c),*(undefined4 *)(this + 0x9c));
LAB_004110b4:
          tVar5 = _time((time_t *)0x0);
          local_14 = (undefined4)tVar5;
          ptVar1 = _localtime((time_t *)&local_14);
          piVar4 = local_3c;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar4 = ptVar1->tm_sec;
            ptVar1 = (tm *)&ptVar1->tm_min;
            piVar4 = piVar4 + 1;
          }
          uVar6 = local_c;
          pcVar2 = IP(this);
          CFileLog::AddLog(this_01,0x47f8c8,(char *)0x0,s_main_server_connection_close__in_0046a684,
                           pcVar2,uVar6);
          CIOSocket::CloseSocket((CIOSocket *)this);
          return;
        }
        local_8 = local_8 + 2;
        *(undefined4 *)(this + 0xa0) = 1;
      }
      else {
        if (*(int *)(this + 0xa0) != 1) {
          local_c = 3;
          goto LAB_004110b4;
        }
        if (local_10 < local_8 + *(int *)(this + 0x9c)) {
          CIOSocket::Read((CIOSocket *)this,local_10 - local_8);
          return;
        }
        if (0x15 < *(byte *)(local_18 + local_8)) {
          CLog::AddLog((CLog *)(uint)*(byte *)(local_18 + local_8),0x47fa00,(char *)0x3,
                       s_unknown_protocol__d_0046a670,(uint)*(byte *)(local_18 + local_8));
          local_c = 2;
          goto LAB_004110b4;
        }
        this_00 = CPacketServer::Alloc();
        *(CSocketServer **)(this_00 + 8) = this;
        *(undefined4 *)(this_00 + 0xc) = *(undefined4 *)(this + 0x48);
        *(undefined4 *)(this_00 + 0x10) =
             *(undefined4 *)(*(int *)(this + 0xa4) + (uint)*(byte *)(local_18 + local_8) * 4);
        CIOObject::AddRef((CIOObject *)this);
        CIOBuffer::AddRef(*(CIOBuffer **)(this + 0x48));
        InterlockedIncrement(&CPacketServer::g_nPendingPacket);
        CIOObject::PostObject((CIOObject *)this_00,local_8,g_hIOCompletionPort);
        local_8 = local_8 + *(int *)(this + 0x9c);
        *(undefined4 *)(this + 0xa0) = 0;
      }
    }
    local_8 = 0;
    CIOSocket::Read((CIOSocket *)this,0);
  }
  return;
}

