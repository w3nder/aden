// void CServerSocket::Send(const char* format, ...) @ 0x4104f0 (L2LogD.exe)

/* void CServerSocket::Send(const char* format, ...) */

void __thiscall
CServerSocket::Send(undefined4 param_1,CIOSocket *param_2,int param_3,undefined1 param_4)

{
  CIOBuffer *pBuffer;
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420448;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(&PTR_DAT_004287c0);
  local_4 = 0;
  if (((param_3 == 0) || (param_2 == (CIOSocket *)0x0)) || (*(int *)(param_2 + 0xe4) == 2)) {
    local_4 = 0xffffffff;
    FUN_00403ac0();
    ExceptionList = local_c;
    return;
  }
  pBuffer = (CIOBuffer *)FUN_00409460();
  iVar1 = FUN_00408fa0(pBuffer + 0x12,0x1ffe,param_3,&param_4);
  if (iVar1 == 0) {
    FUN_0040d060(&DAT_01bd3e50,2,"%d: assemble too large packet. format %s",Ordinal_23_exref,param_3
                );
    FUN_00409cb0();
  }
  else {
    iVar1 = iVar1 + 2;
    pBuffer[0x10] = SUB41(iVar1,0);
    pBuffer[0x11] = SUB41((uint)iVar1 >> 8,0);
    FUN_0040bca0(0,0);
    *(int *)(pBuffer + 0x2010) = iVar1;
    CIOSocket::Write(param_2,pBuffer);
    FUN_0040bd00(0,0);
  }
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return;
}

