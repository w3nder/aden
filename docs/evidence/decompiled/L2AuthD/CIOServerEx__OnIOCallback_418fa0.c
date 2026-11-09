// void OnIOCallback(CIOServerEx * this, int param_1, ulong param_2, _OVERLAPPED * param_3) @ 0x418fa0 (L2AuthD.exe)

/* public: virtual void __thiscall CIOServerEx::OnIOCallback(int,unsigned long,struct _OVERLAPPED *)
    */

void __thiscall
CIOServerEx::OnIOCallback(CIOServerEx *this,int param_1,ulong param_2,_OVERLAPPED *param_3)

{
  undefined1 auStack_3a [6];
  sockaddr *local_34;
  int local_30;
  CIOSocket *local_2c;
  int local_28;
  sockaddr *local_24;
  _OVERLAPPED *local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f568;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStack_3a + -0xe;
  local_8 = 0;
  local_28 = 0x10;
  local_20 = (_OVERLAPPED *)0x0;
  if (param_1 == 0) {
    if (param_3 != (_OVERLAPPED *)0x0) {
      local_20 = param_3;
      ExceptionList = &local_14;
      local_1c = auStack_3a + -0xe;
      Ordinal_3(param_3[1].Internal);
      operator_delete(local_20);
      QueueUserWorkItem(OnAcceptExCallback,this,0);
    }
  }
  else {
    ExceptionList = &local_14;
    QueueUserWorkItem(OnAcceptExCallback,this,0);
    local_20 = param_3;
    _GetAcceptExSockaddrs_32
              (&param_3[1].InternalHigh,param_2,0x20,0x20,&local_24,&local_30,&local_34,&local_28);
    local_2c = (CIOSocket *)(**(code **)(*(int *)this + 0x18))(local_20[1].Internal,local_34);
    if (local_2c == (CIOSocket *)0x0) {
      Ordinal_3(local_20[1].Internal);
    }
    else {
      CIOSocket::Initialize(local_2c,g_hIOCompletionPort);
    }
    OverlappedPool::Free((_OverlappedAccept *)local_20);
  }
  ExceptionList = local_14;
  return;
}

