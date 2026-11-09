// void Send(CSocketServerEx * this, char * param_1, int param_2) @ 0x439f30 (L2AuthD.exe)

/* public: void __thiscall CSocketServerEx::Send(char const *,int) */

void __thiscall CSocketServerEx::Send(CSocketServerEx *this,char *param_1,int param_2)

{
  CIOBuffer *pCVar1;
  int local_10;
  int local_c;
  CIOBuffer *local_8;
  
  if (*(int *)(this + 0x90) != 2) {
    pCVar1 = CIOBuffer::Alloc();
    local_8 = pCVar1;
    _memcpy(pCVar1 + 4,param_1,param_2);
    local_10 = param_2 + -2;
    (**(code **)(this + 0x7c))(pCVar1 + 6,this + 0x68,&local_10);
    local_c = local_10 + -1 + DAT_00478558;
    pCVar1[4] = local_c._0_1_;
    pCVar1[5] = SUB41((uint)local_c >> 8,0);
    *(int *)(local_8 + 0x2004) = local_10 + 2;
    CIOSocket::Write((CIOSocket *)this,local_8);
  }
  return;
}

