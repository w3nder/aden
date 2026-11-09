// int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen) @ 0x4b07d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen) */

int UnicodeToAnsi(WCHAR *unistr,int maxunilen,char *ansistr,int maxansilen)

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
  puStack_8 = &LAB_004fcb3e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4da74 & 1) == 0) {
    DAT_01f4da74 = DAT_01f4da74 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_01f4da70 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) =
       L"int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen)";
  iVar3 = WideCharToMultiByte(0,0,unistr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  WideCharToMultiByte(0,0,unistr,-1,ansistr,iVar3,(LPCSTR)0x0,(LPBOOL)0x0);
  ansistr[iVar3 + -1] = '\0';
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return iVar3;
}

