// void CLogSocket::Send(const char* format, ...) @ 0x40d5f0 (L2LogD.exe)

/* void CLogSocket::Send(const char* format, ...) */

void __thiscall
CLogSocket::Send(undefined4 param_1,CIOSocket *param_2,undefined4 param_3,undefined1 param_4)

{
  CIOBuffer *pCVar1;
  CIOBuffer *extraout_EAX;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420223;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(&PTR_DAT_00426730);
  local_4 = 0;
  if (*(int *)(param_2 + 0x74) == 2) {
    local_4 = 0xffffffff;
    FUN_00403ac0();
    ExceptionList = local_c;
    return;
  }
  pCVar1 = operator_new(0x2030);
  local_4._0_1_ = 1;
  if (pCVar1 == (CIOBuffer *)0x0) {
    pCVar1 = (CIOBuffer *)0x0;
  }
  else {
    CIOBuffer::CIOBuffer(pCVar1);
    pCVar1 = extraout_EAX;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  iVar2 = FUN_00408fa0(pCVar1 + 0x12,0x1ffe,param_3,&param_4);
  if (iVar2 == 0) {
    FUN_0040d0d0(&DAT_01bd3e50,2,L"%d: assemble too large packet. format %s",Ordinal_23_exref,
                 param_3);
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + 2;
    pCVar1[0x10] = SUB41(iVar2,0);
    pCVar1[0x11] = SUB41((uint)iVar2 >> 8,0);
  }
  *(int *)(pCVar1 + 0x2010) = iVar2;
  CIOSocket::Write(param_2,pCVar1);
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return;
}

