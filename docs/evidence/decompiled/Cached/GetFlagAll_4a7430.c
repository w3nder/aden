// GetFlagAll(char * sFlag) @ 0x4a7430 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetFlagAll(char * sFlag) */

void GetFlagAll(char *sFlag)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  MemoryObject *in_ECX;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbbae;
  local_c = ExceptionList;
  if ((DAT_01e9581c & 1) == 0) {
    DAT_01e9581c = DAT_01e9581c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_01e95818 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = L"GetFlagAll(char * sFlag)";
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)sFlag = *(undefined4 *)in_ECX;
    in_ECX = in_ECX + 4;
    sFlag = sFlag + 4;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

