// bool Send(CWantedSocket * this, char * param_1, ...) @ 0x43c476 (L2AuthD.exe)

/* public: bool __cdecl CWantedSocket::Send(char const *,...) */

bool __thiscall CWantedSocket::Send(CWantedSocket *this,char *param_1,...)

{
  bool bVar1;
  CIOBuffer *pCVar2;
  int iVar3;
  CIOBuffer *pCVar4;
  char *in_stack_00000008;
  char cStack0000000c;
  
  CIOObject::AddRef((CIOObject *)param_1);
  if ((((*(int *)(param_1 + 0x60) == 2) || (WantedServerReconnect != false)) ||
      (DAT_004785c0 == '\0')) || (*(int *)(param_1 + 0x58) == -1)) {
    CIOObject::ReleaseRef((CIOObject *)param_1);
    bVar1 = false;
  }
  else {
    pCVar2 = CIOBuffer::Alloc();
    pCVar4 = pCVar2 + 4;
    iVar3 = Assemble((char *)(pCVar2 + 6),0x1ffe,in_stack_00000008,&cStack0000000c);
    if (iVar3 == 0) {
      CLog::AddLog((CLog *)param_1,0x47fa00,(char *)0x3,s__d__assemble_too_large_packet__f_0046e2d0,
                   *(undefined4 *)(param_1 + 0x58),in_stack_00000008,pCVar4,0,0);
    }
    else {
      iVar3 = iVar3 + -1;
      *pCVar4 = SUB41(iVar3,0);
      pCVar4[1] = SUB41((uint)iVar3 >> 8,0);
    }
    *(int *)(pCVar2 + 0x2004) = iVar3 + 3;
    CIOSocket::Write((CIOSocket *)param_1,pCVar2);
    CIOObject::ReleaseRef((CIOObject *)param_1);
    bVar1 = true;
  }
  return bVar1;
}

