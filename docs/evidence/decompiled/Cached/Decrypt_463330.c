// void Decrypt(unsigned char *buf, __int64 key, int length) @ 0x463330 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void Decrypt(unsigned char *buf, __int64 key, int length) */

void __fastcall Decrypt(MemoryObject *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f681e;
  local_c = ExceptionList;
  if ((DAT_01e94a7c & 1) == 0) {
    DAT_01e94a7c = DAT_01e94a7c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_01e94a78 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"void Decrypt(unsigned char *buf, __int64 key, int length)";
  ExceptionList = local_c;
  return;
}

