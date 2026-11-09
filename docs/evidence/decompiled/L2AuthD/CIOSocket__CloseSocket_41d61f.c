// void CloseSocket(CIOSocket * this) @ 0x41d61f (L2AuthD.exe)

/* public: void __thiscall CIOSocket::CloseSocket(void) */

void __thiscall CIOSocket::CloseSocket(CIOSocket *this)

{
  undefined2 local_c;
  undefined2 local_a;
  LONG local_8;
  
  local_8 = InterlockedExchange((LONG *)(this + 0x58),-1);
  if (local_8 != -1) {
    (**(code **)(*(int *)this + 0x18))();
    local_c = 1;
    local_a = 0;
    Ordinal_21(local_8,0xffff,0x80,&local_c,4);
    Ordinal_3(local_8);
    CIOObject::ReleaseRef((CIOObject *)this);
  }
  return;
}

