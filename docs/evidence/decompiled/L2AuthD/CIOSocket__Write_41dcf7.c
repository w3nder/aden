// void Write(CIOSocket * this, char * param_1, ulong param_2) @ 0x41dcf7 (L2AuthD.exe)

/* public: void __thiscall CIOSocket::Write(char *,unsigned long) */

void __thiscall CIOSocket::Write(CIOSocket *this,char *param_1,ulong param_2)

{
  CIOBuffer *pCVar1;
  size_t local_14;
  
  for (; param_2 != 0; param_2 = param_2 - local_14) {
    pCVar1 = CIOBuffer::Alloc();
    if (param_2 < 0x2001) {
      local_14 = param_2;
    }
    else {
      local_14 = 0x2000;
    }
    _memcpy(pCVar1 + 4,param_1,local_14);
    *(size_t *)(pCVar1 + 0x2004) = local_14;
    Write(this,pCVar1);
    param_1 = param_1 + local_14;
  }
  return;
}

