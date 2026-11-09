// int Assemble(char *buf, int bufLen, const char *format, ...) @ 0x43f070 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int Assemble(char *buf, int bufLen, const char *format, ...) */

void __thiscall
Assemble(MemoryObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
        undefined1 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f2ef6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fee78 & 1) == 0) {
    DAT_008fee78 = DAT_008fee78 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_008fee74 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"int Assemble(char *buf, int bufLen, const char *format, ...)";
  local_4 = 1;
  FUN_0043e150(param_2,param_3,param_4,&param_5);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

