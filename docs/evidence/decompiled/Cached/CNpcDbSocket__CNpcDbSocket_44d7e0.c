// CNpcDbSocket::CNpcDbSocket(SOCKET socket, int nBufSize = 8192) @ 0x44d7e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CNpcDbSocket::CNpcDbSocket(SOCKET socket, int nBufSize = 8192) */

CNpcDbSocket * __thiscall CNpcDbSocket::CNpcDbSocket(CNpcDbSocket *this,undefined4 param_2)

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
  puStack_8 = &LAB_004f4566;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CSocket::CSocket((CSocket *)this,param_2,4000);
  uVar4 = DAT_016805b0 & 1;
  *(undefined ***)this = &PTR_LAB_00518fd4;
  if (uVar4 == 0) {
    DAT_016805b0 = DAT_016805b0 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_016805ac = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00518f50;
  *(undefined4 **)(this + 0xb0) = &DAT_0056767c;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return this;
}

