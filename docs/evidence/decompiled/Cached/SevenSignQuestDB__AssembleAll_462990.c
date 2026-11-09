// int SevenSignQuestDB::AssembleAll(char *outBuf, int nBufSize) @ 0x462990 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int SevenSignQuestDB::AssembleAll(char *outBuf, int nBufSize) */

int __thiscall SevenSignQuestDB::AssembleAll(void *this,char *outBuf,int nBufSize)

{
  int iVar1;
  char *pcVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int local_1c;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar5 = nBufSize;
  pcVar2 = outBuf;
  puStack_8 = &LAB_004f6796;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e94830 & 1) == 0) {
    DAT_01e94830 = DAT_01e94830 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e9482c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) =
       L"int SevenSignQuestDB::AssembleAll(char *outBuf, int nBufSize)";
  local_4 = 1;
  iVar3 = Assemble(outBuf,nBufSize,&DAT_00505ae0,*(undefined4 *)((int)this + 0x24));
  iVar4 = Assemble(outBuf + iVar3,nBufSize - iVar3,&DAT_00505ae0,*(undefined4 *)((int)this + 0x28));
  iVar3 = iVar3 + iVar4;
  iVar4 = Assemble(outBuf + iVar3,nBufSize - iVar3,&DAT_00505ae0,*(undefined4 *)((int)this + 0x2c));
  nBufSize = (int)this + 0x34;
  iVar3 = iVar3 + iVar4;
  outBuf = (char *)0x7;
  do {
    iVar4 = Assemble(pcVar2 + iVar3,iVar5 - iVar3,&DAT_00505ae0,*(undefined4 *)nBufSize);
    nBufSize = nBufSize + 4;
    iVar3 = iVar3 + iVar4;
    outBuf = outBuf + -1;
  } while (outBuf != (char *)0x0);
  iVar4 = Assemble(pcVar2 + iVar3,iVar5 - iVar3,&DAT_005280cc,*(undefined4 *)((int)this + 0x50),
                   *(undefined4 *)((int)this + 0x54),*(undefined4 *)((int)this + 0x58),
                   *(undefined4 *)((int)this + 0x5c));
  iVar3 = iVar3 + iVar4;
  outBuf = (char *)((int)this + 0xb4);
  nBufSize = (int)this + 0x7c;
  local_18 = 2;
  do {
    iVar4 = Assemble(pcVar2 + iVar3,iVar5 - iVar3,&DAT_005280cc,*(undefined4 *)(nBufSize + -0x18),
                     *(undefined4 *)(nBufSize + -0xc),*(undefined4 *)nBufSize,
                     *(undefined4 *)(nBufSize + 0xc));
    iVar3 = iVar3 + iVar4;
    local_1c = 7;
    pcVar6 = outBuf;
    do {
      iVar4 = Assemble(pcVar2 + iVar3,iVar5 - iVar3,&DAT_00505ae0,*(undefined4 *)pcVar6);
      iVar3 = iVar3 + iVar4;
      pcVar6 = pcVar6 + 4;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    nBufSize = nBufSize + 4;
    outBuf = outBuf + 0x20;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  iVar4 = Assemble(pcVar2 + iVar3,iVar5 - iVar3,&DAT_00505ae0,*(undefined1 *)((int)this + 0xf4));
  iVar3 = iVar3 + iVar4;
  iVar5 = Assemble(pcVar2 + iVar3,iVar5 - iVar3,&DAT_00505ae0,*(undefined4 *)((int)this + 0xf0));
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return iVar5 + iVar3;
}

