// int TimeAttackDB::AssembleAll(char *outBuf, int nBufSize) @ 0x49b5f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int TimeAttackDB::AssembleAll(char *outBuf, int nBufSize) */

int __thiscall TimeAttackDB::AssembleAll(void *this,char *outBuf,int nBufSize)

{
  int iVar1;
  undefined4 extraout_EAX;
  void *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa5e6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e95388 & 1) == 0) {
    DAT_01e95388 = DAT_01e95388 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e95384 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) =
       L"int TimeAttackDB::AssembleAll(char *outBuf, int nBufSize)";
  local_4 = 1;
  iVar3 = 0;
  local_18 = 1;
  do {
    iVar4 = 0;
    do {
      this_00 = (void *)GetRecord(this,local_18,iVar4);
      FUN_0045d000(0,0);
      iVar2 = TimeAttackRecord::Assemble(this_00,outBuf + iVar3,nBufSize - iVar3);
      FUN_0045d230();
      if (iVar2 == 0) {
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        ExceptionList = local_c;
        return 0;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + iVar2;
    } while (iVar4 < 3);
    local_18 = local_18 + 1;
  } while (local_18 < 6);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return iVar3;
}

