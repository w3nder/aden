// void NonEncSend(CSocketServerEx * this, char * param_1, ...) @ 0x439e5b (L2AuthD.exe)

/* public: void __cdecl CSocketServerEx::NonEncSend(char const *,...) */

void __thiscall CSocketServerEx::NonEncSend(CSocketServerEx *this,char *param_1,...)

{
  CIOBuffer *pCVar1;
  int iVar2;
  DWORD DVar3;
  CIOBuffer *pCVar4;
  char *in_stack_00000008;
  char cStack0000000c;
  
  if (*(int *)(param_1 + 0x90) != 2) {
    pCVar1 = CIOBuffer::Alloc();
    pCVar4 = pCVar1 + 4;
    iVar2 = Assemble((char *)(pCVar1 + 6),0x1ffe,in_stack_00000008,&cStack0000000c);
    if (iVar2 == 0) {
      CLog::AddLog((CLog *)param_1,0x47fa00,(char *)0x3,s__d__assemble_too_large_packet__f_0046d9a0,
                   *(undefined4 *)(param_1 + 0x58),in_stack_00000008,pCVar4,0,0);
    }
    else {
      iVar2 = iVar2 + -1 + DAT_00478558;
      *pCVar4 = SUB41(iVar2,0);
      pCVar4[1] = SUB41((uint)iVar2 >> 8,0);
    }
    *(int *)(pCVar1 + 0x2004) = (iVar2 + 3) - DAT_00478558;
    CIOSocket::Write((CIOSocket *)param_1,pCVar1);
    DVar3 = GetTickCount();
    *(DWORD *)(param_1 + 0x78) = DVar3;
  }
  return;
}

