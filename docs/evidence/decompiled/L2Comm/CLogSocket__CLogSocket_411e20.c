// CLogSocket::CLogSocket(SOCKET s, LogPacketFunc *aPacketTable) : CIOSocket(s) (exit) @ 0x411e20 (L2Comm.exe)

/* CLogSocket::CLogSocket(SOCKET s, LogPacketFunc *aPacketTable) : CIOSocket(s) (exit) */

CLogSocket * __thiscall
CLogSocket::CLogSocket(CLogSocket *this,undefined4 param_2,undefined4 param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431a28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CIOSocket::CIOSocket((CIOSocket *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_0043a29c;
  FUN_004068c0(&PTR_DAT_0043a310,&PTR_DAT_0043a3b0,&PTR_DAT_00439f6c,0x46);
  *(undefined4 *)(this + 0x6c) = param_2;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = param_3;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  FUN_004069b0();
  ExceptionList = local_c;
  return this;
}

