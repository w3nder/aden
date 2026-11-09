// bool Send(CIPSocket * this, char * param_1, ...) @ 0x4262fa (L2AuthD.exe)

/* public: bool __cdecl CIPSocket::Send(char const *,...) */

bool __thiscall CIPSocket::Send(CIPSocket *this,char *param_1,...)

{
  bool bVar1;
  CIOBuffer *pCVar2;
  CIOBuffer *pCVar3;
  int iVar4;
  char *in_stack_00000008;
  char cStack0000000c;
  
  CIOObject::AddRef((CIOObject *)param_1);
  if (((*(int *)(param_1 + 0x68) == 2) || (IPServerReconnect != false)) || (DAT_0047857a == '\0')) {
    CIOObject::ReleaseRef((CIOObject *)param_1);
    bVar1 = false;
  }
  else {
    pCVar2 = CIOBuffer::Alloc();
    pCVar3 = pCVar2 + 4;
    iVar4 = Assemble((char *)(pCVar2 + 6),0x1ffe,in_stack_00000008,&cStack0000000c);
    if (iVar4 == 0) {
      CLog::AddLog(*(CLog **)(param_1 + 0x58),0x47fa00,(char *)0x3,
                   s__d__assemble_too_large_packet__f_0046c460,*(CLog **)(param_1 + 0x58),
                   in_stack_00000008,pCVar3,0,0);
    }
    else {
      iVar4 = iVar4 + -1;
      *pCVar3 = SUB41(iVar4,0);
      pCVar3[1] = SUB41((uint)iVar4 >> 8,0);
    }
    *(int *)(pCVar2 + 0x2004) = iVar4 + 3;
    CIOSocket::Write((CIOSocket *)param_1,pCVar2);
    CIOObject::ReleaseRef((CIOObject *)param_1);
    bVar1 = true;
  }
  return bVar1;
}

