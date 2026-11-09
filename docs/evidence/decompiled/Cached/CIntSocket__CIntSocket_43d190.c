// CIntSocket::CIntSocket(SOCKET aSocket) @ 0x43d190 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CIntSocket::CIntSocket(SOCKET aSocket) */

CIntSocket * __thiscall CIntSocket::CIntSocket(CIntSocket *this,undefined4 param_2)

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
  puStack_8 = &LAB_004f2bee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CIOSocket::CIOSocket((CIOSocket *)this,param_2,600);
  uVar4 = DAT_008fea88 & 1;
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_00513b54;
  *(undefined4 *)(this + 0x90) = 0;
  if (uVar4 == 0) {
    DAT_008fea88 = DAT_008fea88 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_008fea84 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00513b00;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00447090(&DAT_008ff138,0,"*socket %d",param_2);
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x6c) = param_2;
  *(undefined ***)(this + 0x84) = &PTR_FUN_0056407c;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return this;
}

