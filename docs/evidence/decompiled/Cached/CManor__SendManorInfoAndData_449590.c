// CManor::SendManorInfoAndData(CSocket* pSocket) @ 0x449590 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CManor::SendManorInfoAndData(CSocket* pSocket) */

void __thiscall CManor::SendManorInfoAndData(CManor *this,CSocket *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3d46;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_009003c4 & 1) == 0) {
    DAT_009003c4 = DAT_009003c4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_009003c0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CManor::SendManorInfoAndData(CSocket* pSocket)";
  local_4 = 1;
  if (0 < *(int *)(this + 0xc1c)) {
    CSocket::Send(param_2,param_2,"cddddcbbb",0xca,*(undefined4 *)(this + 0x38),
                  *(int *)(this + 0xc1c),*(undefined4 *)(this + 0xc20),*(undefined4 *)(this + 0xc24)
                  ,this[0xc38],0x10,this + 0xc28,0x640,this + 0x3c,0x460,this + 0x67c);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

