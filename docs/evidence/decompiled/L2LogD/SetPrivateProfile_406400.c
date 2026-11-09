// BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, int nValue, WCHAR * szFile) @ 0x406400 (L2LogD.exe)

/* BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, int nValue, WCHAR * szFile) */

BOOL __cdecl SetPrivateProfile(WCHAR *szSection,WCHAR *szKeyName,int nValue,WCHAR *szFile)

{
  BOOL BVar1;
  int iVar2;
  WCHAR *pWVar3;
  WCHAR local_208 [258];
  
  FUN_00403a70(&PTR_DAT_00422d28);
  pWVar3 = local_208;
  for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
    pWVar3[0] = L'\0';
    pWVar3[1] = L'\0';
    pWVar3 = pWVar3 + 2;
  }
  FUN_00413c15(nValue,local_208,10);
  BVar1 = WritePrivateProfileStringW(szSection,szKeyName,local_208,szFile);
  FUN_00403ac0();
  return BVar1;
}

