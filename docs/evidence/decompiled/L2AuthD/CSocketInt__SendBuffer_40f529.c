// void SendBuffer(CSocketInt * this, char * param_1, int param_2) @ 0x40f529 (L2AuthD.exe)

/* public: void __thiscall CSocketInt::SendBuffer(char const *,int) */

void __thiscall CSocketInt::SendBuffer(CSocketInt *this,char *param_1,int param_2)

{
  CIOBuffer *pCVar1;
  
  if (((*(int *)(this + 100) != 2) && (0 < param_2)) && (param_2 < 0x2001)) {
    pCVar1 = CIOBuffer::Alloc();
    _memcpy(pCVar1 + 4,param_1,param_2);
    *(int *)(pCVar1 + 0x2004) = param_2;
    CIOSocket::Write((CIOSocket *)this,pCVar1);
  }
  return;
}

