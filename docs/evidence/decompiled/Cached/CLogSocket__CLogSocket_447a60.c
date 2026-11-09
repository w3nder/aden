// CLogSocket::CLogSocket(SOCKET s, LogPacketFunc *aPacketTable) : CIOSocket(s) @ 0x447a60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CLogSocket::CLogSocket(SOCKET s, LogPacketFunc *aPacketTable) : CIOSocket(s) */

CLogSocket * __thiscall
CLogSocket::CLogSocket(CLogSocket *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_EAX;
  MemoryObject *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f3b06;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CIOSocket::CIOSocket((CIOSocket *)this,param_2,600);
  uVar4 = DAT_00900350 & 1;
  *(undefined ***)this = &PTR_LAB_0051688c;
  if (uVar4 == 0) {
    DAT_00900350 = DAT_00900350 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_0090034c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CLogSocket::CLogSocket(SOCKET s, LogPacketFunc *aPacketTable) : CIOSocket(s)";
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x6c) = param_2;
  *(undefined4 *)(this + 0x74) = param_3;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return this;
}

