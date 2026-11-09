// CSocket::CSocket(SOCKET socket, int nBufSize = 8192) (exit) @ 0x416a60 (L2Comm.exe)

/* CSocket::CSocket(SOCKET socket, int nBufSize = 8192) (exit) */

CSocket * __thiscall CSocket::CSocket(CSocket *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431e4c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CIOSocket::CIOSocket((CIOSocket *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_0043ed4c;
  CIOCriticalSection::CIOCriticalSection(this + 0xb8,4000);
  local_4._0_1_ = 1;
  CIOCriticalSection::CIOCriticalSection(this + 0xd4);
  local_4._0_1_ = 2;
  FUN_004068c0(L"CSocket::CSocket(SOCKET socket, int nBufSize = 8192)",
               L"CSocket::CSocket(SOCKET socket, int nBufSize = 8192) (exit)",&PTR_DAT_0043e93c,
               0x94d);
  local_4._0_1_ = 3;
  *(undefined4 *)(this + 0x6c) = param_2;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x74) = param_3;
  uVar1 = thunk_FUN_0041e62a(param_3);
  *(undefined4 *)(this + 0x90) = uVar1;
  uVar1 = thunk_FUN_0041e62a(*(undefined4 *)(this + 0x74));
  *(undefined4 *)(this + 0xa8) = uVar1;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  *(HANDLE *)(this + 0xac) = pvVar2;
  *(uint *)(this + 0xa4) = (uint)pvVar2 | 1;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined ***)(this + 0xb0) = &PTR_FUN_0044db30;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  DVar3 = GetTickCount();
  *(DWORD *)(this + 0x108) = DVar3;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_004069b0();
  ExceptionList = local_c;
  return this;
}

