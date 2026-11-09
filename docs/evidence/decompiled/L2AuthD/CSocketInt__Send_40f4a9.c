// void Send(CSocketInt * this, char * param_1, ...) @ 0x40f4a9 (L2AuthD.exe)

/* public: void __cdecl CSocketInt::Send(char const *,...) */

void __thiscall CSocketInt::Send(CSocketInt *this,char *param_1,...)

{
  CIOBuffer *pCVar1;
  int iVar2;
  char *in_stack_00000008;
  char cStack0000000c;
  int local_10;
  
  if (*(int *)(param_1 + 100) != 2) {
    pCVar1 = CIOBuffer::Alloc();
    iVar2 = _vsprintf((char *)(pCVar1 + 4),in_stack_00000008,&cStack0000000c);
    if (iVar2 < 1) {
      local_10 = 0;
    }
    else {
      local_10 = _vsprintf((char *)(pCVar1 + 4),in_stack_00000008,&cStack0000000c);
    }
    *(int *)(pCVar1 + 0x2004) = local_10;
    CIOSocket::Write((CIOSocket *)param_1,pCVar1);
  }
  return;
}

