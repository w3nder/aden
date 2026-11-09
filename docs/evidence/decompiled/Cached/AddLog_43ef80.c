// void AddLog(char* format, ...) @ 0x43ef80 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void AddLog(char* format, ...) */

void AddLog(char *format,...)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  MemoryObject *in_ECX;
  char cStack00000008;
  char local_210 [512];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f2ece;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)local_210;
  ExceptionList = &local_c;
  if ((DAT_008fee70 & 1) == 0) {
    DAT_008fee70 = DAT_008fee70 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_008fee6c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"void AddLog(char* format, ...)";
  _vsprintf_s(local_210,0x200,format,&cStack00000008);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

