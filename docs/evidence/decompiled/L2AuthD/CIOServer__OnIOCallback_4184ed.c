// void OnIOCallback(CIOServer * this, int param_1, ulong param_2, _OVERLAPPED * param_3) @ 0x4184ed (L2AuthD.exe)

/* public: virtual void __thiscall CIOServer::OnIOCallback(int,unsigned long,struct _OVERLAPPED *)
    */

void __thiscall
CIOServer::OnIOCallback(CIOServer *this,int param_1,ulong param_2,_OVERLAPPED *param_3)

{
  int iVar1;
  undefined4 uVar2;
  CIOSocket *this_00;
  CLog *this_01;
  CLog *this_02;
  undefined1 auStack_3a [6];
  undefined4 local_34;
  int local_30;
  undefined1 local_2c [16];
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f558;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStack_3a + -0xe;
  local_8 = 0;
  local_34 = 0x10;
  ExceptionList = &local_14;
  local_30 = Ordinal_1(*(undefined4 *)(this + 0xc),local_2c,&local_34);
  if (local_30 == -1) {
    iVar1 = Ordinal_111();
    if ((iVar1 != 0x2733) && (*(int *)(this + 0xc) != -1)) {
      uVar2 = Ordinal_111();
      CLog::AddLog(this_01,0x47fa00,(char *)0x3,s_accept_error___d_0046b7f0,uVar2);
    }
  }
  else {
    this_00 = (CIOSocket *)(**(code **)(*(int *)this + 0x18))(local_30,local_2c);
    if (this_00 == (CIOSocket *)0x0) {
      CLog::AddLog(this_02,0x47fa00,(char *)0x3,s_ServerClose_CreateSocket_Fail_0046b804);
      Ordinal_3(local_30);
    }
    else {
      CIOSocket::Initialize(this_00,g_hIOCompletionPort);
    }
  }
  ExceptionList = local_14;
  return;
}

