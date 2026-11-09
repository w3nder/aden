// CSocket::CSocket(SOCKET socket, int nBufSize = 8192) @ 0x466970 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSocket::CSocket(SOCKET socket, int nBufSize = 8192) */

CSocket * __thiscall CSocket::CSocket(CSocket *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  HANDLE pvVar5;
  DWORD DVar6;
  MemoryObject *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f6fda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CIOSocket::CIOSocket((CIOSocket *)this,param_2,600);
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_0052b47c;
  CIOCriticalSection::CIOCriticalSection(this + 0xb8,4000);
  local_4._0_1_ = 1;
  CIOCriticalSection::CIOCriticalSection(this + 0xd4);
  if ((DAT_01e94bf4 & 1) == 0) {
    DAT_01e94bf4 = DAT_01e94bf4 | 1;
    local_4._0_1_ = 3;
    MemoryObject::CastItem(this_00);
    _DAT_01e94bf0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CSocket::CSocket(SOCKET socket, int nBufSize = 8192)";
  local_4 = CONCAT31(local_4._1_3_,4);
  *(undefined4 *)(this + 0x6c) = param_2;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x74) = param_3;
  uVar4 = thunk_FUN_004d7434(param_3);
  *(undefined4 *)(this + 0x90) = uVar4;
  uVar4 = thunk_FUN_004d7434(*(undefined4 *)(this + 0x74));
  *(undefined4 *)(this + 0xa8) = uVar4;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  pvVar5 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  *(HANDLE *)(this + 0xac) = pvVar5;
  *(uint *)(this + 0xa4) = (uint)pvVar5 | 1;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 **)(this + 0xb0) = &DAT_0056ce48;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  DVar6 = GetTickCount();
  *(DWORD *)(this + 0x108) = DVar6;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return this;
}

