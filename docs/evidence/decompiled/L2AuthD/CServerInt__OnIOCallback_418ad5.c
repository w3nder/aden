// void OnIOCallback(CServerInt * this, int param_1, ulong param_2, _OVERLAPPED * param_3) @ 0x418ad5 (L2AuthD.exe)

/* public: virtual void __thiscall CServerInt::OnIOCallback(int,unsigned long,struct _OVERLAPPED *)
    */

void __thiscall
CServerInt::OnIOCallback(CServerInt *this,int param_1,ulong param_2,_OVERLAPPED *param_3)

{
  int iVar1;
  undefined4 uVar2;
  CIOSocket *this_00;
  CLog *this_01;
  undefined4 local_1c;
  int local_18;
  undefined1 local_14 [16];
  
  local_1c = 0x10;
  local_18 = Ordinal_1(*(undefined4 *)(this + 0xc),local_14,&local_1c);
  if (local_18 == -1) {
    iVar1 = Ordinal_111();
    if ((iVar1 != 0x2733) && (*(int *)(this + 0xc) != -1)) {
      uVar2 = Ordinal_111();
      CLog::AddLog(this_01,0x47fa00,(char *)0x3,s_accept_error___d_0046b920,uVar2);
    }
  }
  else {
    this_00 = (CIOSocket *)(**(code **)(*(int *)this + 0x18))(local_18,local_14);
    if (this_00 == (CIOSocket *)0x0) {
      Ordinal_3(local_18);
    }
    else {
      CIOSocket::Initialize(this_00,g_hIOCompletionPortInt);
    }
  }
  return;
}

