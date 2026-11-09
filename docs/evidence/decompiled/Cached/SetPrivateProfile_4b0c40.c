// BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, int nValue, WCHAR * szFile) @ 0x4b0c40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, int nValue, WCHAR * szFile) */

BOOL SetPrivateProfile(WCHAR *szSection,WCHAR *szKeyName,int nValue,WCHAR *szFile)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  BOOL BVar4;
  MemoryObject *in_ECX;
  wchar_t local_210 [256];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004fcbbe;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)local_210;
  ExceptionList = &local_c;
  if ((DAT_01f4da94 & 1) == 0) {
    DAT_01f4da94 = DAT_01f4da94 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_01f4da90 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, int nValue, WCHAR * szFile)";
  _memset(local_210,0,0x200);
  __itow_s(nValue,local_210,0x100,10);
  WritePrivateProfileStringW(szSection,szKeyName,local_210,szFile);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  BVar4 = FUN_004d7999();
  return BVar4;
}

