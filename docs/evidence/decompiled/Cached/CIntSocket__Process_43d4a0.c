// void CIntSocket::Process(char *buf) @ 0x43d4a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CIntSocket::Process(char *buf) */

void __thiscall CIntSocket::Process(CIntSocket *this,char *buf)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f2c56;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008feaa0 & 1) == 0) {
    DAT_008feaa0 = DAT_008feaa0 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fea9c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00513cd8;
  local_4 = 1;
  FID_conflict__sscanf(buf,"%d",&local_10);
  if ((0 < local_10) && (local_10 == 0)) {
    (*(code *)**(undefined4 **)(this + 0x84))(this,buf);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

