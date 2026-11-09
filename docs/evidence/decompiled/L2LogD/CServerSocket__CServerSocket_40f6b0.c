// CServerSocket::CServerSocket(SOCKET hSocket, int nBufSize=8192) @ 0x40f6b0 (L2LogD.exe)

/* CServerSocket::CServerSocket(SOCKET hSocket, int nBufSize=8192) */

CServerSocket * __thiscall
CServerSocket::CServerSocket(CServerSocket *this,int param_2,uint param_3)

{
  void *pvVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  int iVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  CServerSocket *pCVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0042033c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CIOSocket::CIOSocket((CIOSocket *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_00428098;
  CIOCriticalSection::CIOCriticalSection((CIOCriticalSection *)(this + 0xac),4000);
  local_4._0_1_ = 1;
  CIOCriticalSection::CIOCriticalSection((CIOCriticalSection *)(this + 200));
  local_4._0_1_ = 2;
  FUN_00403a70(&PTR_DAT_00428018);
  local_4 = CONCAT31(local_4._1_3_,3);
  *(int *)(this + 0x68) = param_2;
  *(undefined4 *)(this + 0x70) = 0;
  *(uint *)(this + 0x6c) = param_3;
  pvVar1 = operator_new(param_3);
  *(void **)(this + 0x88) = pvVar1;
  pvVar1 = operator_new(*(uint *)(this + 0x6c));
  *(void **)(this + 0xa0) = pvVar1;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  *(HANDLE *)(this + 0xa4) = pvVar2;
  *(uint *)(this + 0x9c) = (uint)pvVar2 | 1;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined ***)(this + 0xa8) = &PTR_FUN_0042d8a8;
  DVar3 = GetTickCount();
  *(DWORD *)(this + 0x10c) = DVar3;
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x16c);
  pCVar5 = this + 0x14c;
  param_2 = 8;
  do {
    *(undefined4 *)pCVar5 = 0xffffffff;
    InitializeCriticalSection(lpCriticalSection);
    pCVar5 = pCVar5 + 4;
    lpCriticalSection = lpCriticalSection + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x122c));
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x148) = 0xffffffff;
  pCVar5 = this + 0x110;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pCVar5 = 0;
    pCVar5 = pCVar5 + 4;
  }
  pCVar5 = this + 0x22c;
  for (iVar4 = 0x400; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pCVar5 = 0;
    pCVar5 = pCVar5 + 4;
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00403ac0();
  ExceptionList = local_c;
  return this;
}

