// int AnsiToUnicode(char* ansistr, int maxansilen, WCHAR* unistr, int maxunilen) @ 0x4b08b0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int AnsiToUnicode(char* ansistr, int maxansilen, WCHAR* unistr, int maxunilen) */

int AnsiToUnicode(char *ansistr,int maxansilen,WCHAR *unistr,int maxunilen)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  MemoryObject *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004fcb5e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4da7c & 1) == 0) {
    DAT_01f4da7c = DAT_01f4da7c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_01f4da78 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) =
       L"int AnsiToUnicode(char* ansistr, int maxansilen, WCHAR* unistr, int maxunilen)";
  iVar3 = MultiByteToWideChar(0,0,ansistr,-1,(LPWSTR)0x0,0);
  MultiByteToWideChar(0,0,ansistr,-1,unistr,iVar3);
  unistr[iVar3 + -1] = L'\0';
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return iVar3;
}

