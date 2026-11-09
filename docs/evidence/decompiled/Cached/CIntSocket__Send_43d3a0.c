// void CIntSocket::Send(const char* format, ...) @ 0x43d3a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CIntSocket::Send(const char* format, ...) */

void __thiscall CIntSocket::Send(CIntSocket *this,CIOSocket *param_2,char *param_3,char param_4)

{
  int iVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f2c36;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fea98 & 1) == 0) {
    DAT_008fea98 = DAT_008fea98 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fea94 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00513c70;
  local_4 = 1;
  iVar2 = FUN_0043e730();
  iVar3 = _vsprintf_s((char *)(iVar2 + 0x10),0x2000,param_3,&param_4);
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = _vsprintf_s((char *)(iVar2 + 0x10),0x2000,param_3,&param_4);
  }
  *(int *)(iVar2 + 0x2010) = iVar3;
  CIOSocket::Write(param_2,iVar2);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

