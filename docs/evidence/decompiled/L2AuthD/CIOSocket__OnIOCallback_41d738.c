// void OnIOCallback(CIOSocket * this, int param_1, ulong param_2, _OVERLAPPED * param_3) @ 0x41d738 (L2AuthD.exe)

/* public: virtual void __thiscall CIOSocket::OnIOCallback(int,unsigned long,struct _OVERLAPPED *)
    */

void __thiscall
CIOSocket::OnIOCallback(CIOSocket *this,int param_1,ulong param_2,_OVERLAPPED *param_3)

{
  if (param_1 == 0) {
    if ((param_3 == (_OVERLAPPED *)(this + 0x20)) || (param_3 == (_OVERLAPPED *)(this + 0x34))) {
      CloseSocket(this);
    }
  }
  else if (param_3 == (_OVERLAPPED *)(this + 0x20)) {
    (**(code **)(*(int *)this + 0x24))(param_2);
  }
  else if (param_3 == (_OVERLAPPED *)(this + 0x34)) {
    (**(code **)(*(int *)this + 0x28))(param_2);
  }
  CIOObject::ReleaseRef((CIOObject *)this);
  return;
}

