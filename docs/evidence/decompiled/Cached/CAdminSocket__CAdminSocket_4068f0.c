// CAdminSocket::CAdminSocket(SOCKET socket, int nBufSize = 8192) @ 0x4068f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAdminSocket::CAdminSocket(SOCKET socket, int nBufSize = 8192) */

CAdminSocket * __thiscall CAdminSocket::CAdminSocket(CAdminSocket *this,undefined4 param_2)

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
  puStack_8 = &LAB_004ee496;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CSocket::CSocket((CSocket *)this,param_2,4000);
  uVar4 = DAT_00570938 & 1;
  *(undefined ***)this = &PTR_LAB_00505714;
  if (uVar4 == 0) {
    DAT_00570938 = DAT_00570938 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_00570934 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CAdminSocket::CAdminSocket(SOCKET socket, int nBufSize = 8192)";
  this[0x110] = (CAdminSocket)0x0;
  *(undefined ***)(this + 0xb0) = &PTR_FUN_0055fb50;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return this;
}

