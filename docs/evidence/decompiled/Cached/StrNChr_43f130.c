// const char *StrNChr(const char *str, char c, int len) @ 0x43f130 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* const char *StrNChr(const char *str, char c, int len) */

char * __thiscall StrNChr(MemoryObject *param_1,char *param_2,char param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f2f0e;
  local_c = ExceptionList;
  if ((DAT_008fee80 & 1) == 0) {
    DAT_008fee80 = DAT_008fee80 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_008fee7c = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"const char *StrNChr(const char *str, char c, int len)";
  for (; (0 < param_4 && (*param_2 != param_3)); param_2 = param_2 + 1) {
    param_4 = param_4 + -1;
  }
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_c;
  return param_2;
}

