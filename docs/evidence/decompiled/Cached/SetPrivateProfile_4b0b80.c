// BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, WCHAR * szValue, WCHAR * szFile) @ 0x4b0b80 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, WCHAR * szValue, WCHAR * szFile) */

BOOL SetPrivateProfile(WCHAR *szSection,WCHAR *szKeyName,WCHAR *szValue,WCHAR *szFile)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  BOOL BVar4;
  MemoryObject *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004fcb9e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4da8c & 1) == 0) {
    DAT_01f4da8c = DAT_01f4da8c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_01f4da88 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, WCHAR * szValue, WCHAR * szFile)"
  ;
  BVar4 = WritePrivateProfileStringW(szSection,szKeyName,szValue,szFile);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return BVar4;
}

