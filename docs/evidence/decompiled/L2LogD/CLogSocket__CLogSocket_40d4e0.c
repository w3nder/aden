// CLogSocket::CLogSocket(SOCKET s, LogPacketFunc *aPacketTable) : CIOSocket(s) @ 0x40d4e0 (L2LogD.exe)

/* CLogSocket::CLogSocket(SOCKET s, LogPacketFunc *aPacketTable) : CIOSocket(s) */

CLogSocket * __thiscall
CLogSocket::CLogSocket(CLogSocket *this,undefined4 param_2,undefined4 param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004201d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CIOSocket::CIOSocket((CIOSocket *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_00426588;
  FUN_00403a70(&PTR_DAT_004265d0);
  *(undefined4 *)(this + 0x68) = param_2;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = param_3;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  FUN_00403ac0();
  ExceptionList = local_c;
  return this;
}

