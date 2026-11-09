// const char *CIntSocket::IP() @ 0x43d630 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* const char *CIntSocket::IP() */

char * __thiscall CIntSocket::IP(CIntSocket *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  char *pcVar4;
  void *unaff_EBX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f2c8e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008feab0 & 1) == 0) {
    DAT_008feab0 = DAT_008feab0 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008feaac = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = L"const char *CIntSocket::IP()";
  iVar3 = Ordinal_12(*(undefined4 *)(this + 0x88));
  if (iVar3 == 0) {
    pcVar4 = "Unknown IP";
  }
  else {
    pcVar4 = (char *)Ordinal_12(*(undefined4 *)(this + 0x88));
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = unaff_EBX;
  return pcVar4;
}

