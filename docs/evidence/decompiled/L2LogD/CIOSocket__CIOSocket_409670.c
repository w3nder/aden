// CIOSocket::CIOSocket(SOCKET s) @ 0x409670 (L2LogD.exe)

/* CIOSocket::CIOSocket(SOCKET s) */

CIOSocket * __thiscall CIOSocket::CIOSocket(CIOSocket *this,undefined4 param_2)

{
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0041feeb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040dab0();
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_00425060;
  CIOCriticalSection::CIOCriticalSection((CIOCriticalSection *)(this + 0x18));
  local_4._0_1_ = 1;
  FUN_00403a70(L"CIOSocket::CIOSocket(SOCKET s)");
  *(undefined4 *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  local_4._0_1_ = 2;
  *(undefined4 *)(this + 0x58) = 0;
  uVar1 = FUN_00409460();
  *(undefined4 *)(this + 0x5c) = uVar1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00403ac0();
  ExceptionList = local_c;
  return this;
}

