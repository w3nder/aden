// int TimeAttackRecord::Assemble(char *outBuf, int nBufSize) @ 0x49b0e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int TimeAttackRecord::Assemble(char *outBuf, int nBufSize) */

int __thiscall TimeAttackRecord::Assemble(void *this,char *outBuf,int nBufSize)

{
  int iVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa556;
  local_c = ExceptionList;
  iVar5 = 0;
  ExceptionList = &local_c;
  if ((DAT_01e95368 & 1) == 0) {
    DAT_01e95368 = DAT_01e95368 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e95364 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"int TimeAttackRecord::Assemble(char *outBuf, int nBufSize)";
  local_4 = 1;
  iVar2 = ::Assemble(outBuf,nBufSize,"ddddddddd",*(undefined4 *)this,*(undefined4 *)((int)this + 4),
                     *(undefined4 *)((int)this + 8),*(undefined4 *)((int)this + 0xc),
                     *(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14),
                     *(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c),
                     *(undefined4 *)((int)this + 0x20));
  if (0 < *(int *)((int)this + 0x1c)) {
    local_14 = (int)this + 0x24;
    puVar4 = (undefined4 *)((int)this + 0x1e8);
    do {
      iVar3 = ::Assemble(outBuf + iVar2,nBufSize - iVar2,&DAT_005090d4,local_14);
      iVar2 = iVar2 + iVar3;
      iVar3 = ::Assemble(outBuf + iVar2,nBufSize - iVar2,&DAT_00506ab0,*puVar4,puVar4[9]);
      local_14 = local_14 + 0x32;
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + iVar3;
      puVar4 = puVar4 + 1;
    } while (iVar5 < *(int *)((int)this + 0x1c));
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return iVar2;
}

