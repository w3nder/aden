// int CUser::AssembleSSQInfo(char *outBuf, int nBufSize) @ 0x4a5d10 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::AssembleSSQInfo(char *outBuf, int nBufSize) */

int __thiscall CUser::AssembleSSQInfo(CUser *this,char *outBuf,int nBufSize)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb9a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e957b4 & 1) == 0) {
    DAT_01e957b4 = DAT_01e957b4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e957b0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) =
       L"int CUser::AssembleSSQInfo(char *outBuf, int nBufSize)";
  local_4 = 1;
  iVar3 = Assemble(outBuf,nBufSize + -100,"dddddddddddd",*(undefined4 *)(this + 0x56c),
                   *(undefined4 *)(this + 0x574),*(undefined4 *)(this + 0x578),
                   *(undefined4 *)(this + 0x57c),*(undefined4 *)(this + 0x580),
                   *(undefined4 *)(this + 0x584),*(undefined4 *)(this + 0x588),
                   *(undefined4 *)(this + 0x58c),*(undefined4 *)(this + 0x590),
                   *(undefined4 *)(this + 0x594),*(undefined4 *)(this + 0x598),
                   *(undefined4 *)(this + 0x59c));
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return iVar3;
}

