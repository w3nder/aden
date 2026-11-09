// void Send(CSocketServer * this, char * param_1, ...) @ 0x4111f6 (L2AuthD.exe)

/* public: void __cdecl CSocketServer::Send(char const *,...) */

void __thiscall CSocketServer::Send(CSocketServer *this,char *param_1,...)

{
  CIOBuffer *pCVar1;
  int iVar2;
  CIOBuffer *pCVar3;
  char *in_stack_00000008;
  char cStack0000000c;
  
  if (*(int *)(param_1 + 0xa0) != 2) {
    pCVar1 = CIOBuffer::Alloc();
    pCVar3 = pCVar1 + 4;
    iVar2 = Assemble((char *)(pCVar1 + 6),0x1ffe,in_stack_00000008,&cStack0000000c);
    if (iVar2 == 0) {
      CLog::AddLog((CLog *)param_1,0x47fa00,(char *)0x3,s__d__assemble_too_large_packet__f_0046a708,
                   *(undefined4 *)(param_1 + 0x5c),in_stack_00000008,pCVar3,0,0);
    }
    else {
      iVar2 = iVar2 + -1 + DAT_00478558;
      *pCVar3 = SUB41(iVar2,0);
      pCVar3[1] = SUB41((uint)iVar2 >> 8,0);
    }
    *(int *)(pCVar1 + 0x2004) = (iVar2 + 3) - DAT_00478558;
    CIOSocket::Write((CIOSocket *)param_1,pCVar1);
  }
  return;
}

