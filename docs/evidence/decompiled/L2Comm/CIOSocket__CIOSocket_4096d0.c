// CIOSocket::CIOSocket(SOCKET s) (exit) @ 0x4096d0 (L2Comm.exe)

/* CIOSocket::CIOSocket(SOCKET s) (exit) */

CIOSocket * __thiscall CIOSocket::CIOSocket(CIOSocket *this,undefined4 param_2)

{
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0043153b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  MemoryObject::MemoryObject();
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_00437b2c;
  CIOCriticalSection::CIOCriticalSection(this + 0x1c);
  local_4._0_1_ = 1;
  FUN_004068c0(L"CIOSocket::CIOSocket(SOCKET s)",L"CIOSocket::CIOSocket(SOCKET s) (exit)",
               L".\\ioc.cpp",0x2e8);
  *(undefined4 *)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  local_4._0_1_ = 2;
  *(undefined4 *)(this + 0x5c) = 0;
  uVar1 = io_buffer_crash();
  *(undefined4 *)(this + 0x60) = uVar1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 100) = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_004069b0();
  ExceptionList = local_c;
  return this;
}

