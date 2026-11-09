// int Create(CIOServer * this, int param_1) @ 0x4183aa (L2AuthD.exe)

/* public: int __thiscall CIOServer::Create(int) */

int __thiscall CIOServer::Create(CIOServer *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  CLog *this_00;
  CLog *this_01;
  CLog *this_02;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  
  uVar2 = Ordinal_23(2,1,0);
  *(undefined4 *)(this + 0xc) = uVar2;
  if (*(int *)(this + 0xc) == -1) {
    uVar2 = Ordinal_111();
    CLog::AddLog(this_00,0x47fa00,(char *)0x3,s_socket_error__d_0046b7a0,uVar2);
  }
  else {
    local_14 = 2;
    local_10 = Ordinal_8(0);
    local_12 = Ordinal_9(param_1 & 0xffff);
    iVar3 = Ordinal_2(*(undefined4 *)(this + 0xc),&local_14,0x10);
    if (iVar3 == 0) {
      iVar3 = Ordinal_13(*(undefined4 *)(this + 0xc),5);
      if (iVar3 == 0) {
        uVar2 = WSACreateEvent();
        *(undefined4 *)(this + 8) = uVar2;
        WSAEventSelect(*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 8),8);
        cVar1 = (**(code **)(*(int *)this + 0x14))(*(undefined4 *)(this + 8));
        if (cVar1 != '\0') {
          return 1;
        }
        CLog::AddLog((CLog *)param_1,0x47fa00,(char *)0x3,s_RegisterWait_error_on_port__d_0046b7d0,
                     param_1);
      }
      else {
        uVar2 = Ordinal_111();
        CLog::AddLog(this_02,0x47fa00,(char *)0x3,s_listen_error__d_0046b7c0,uVar2);
      }
    }
    else {
      uVar2 = Ordinal_111();
      CLog::AddLog(this_01,0x47fa00,(char *)0x3,s_bind_error__d_0046b7b0,uVar2);
    }
    Close(this);
  }
  return 0;
}

