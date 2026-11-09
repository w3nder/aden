// BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, WCHAR * szValue, WCHAR * szFile) @ 0x4063c0 (L2LogD.exe)

/* BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, WCHAR * szValue, WCHAR * szFile) */

BOOL __cdecl SetPrivateProfile(WCHAR *szSection,WCHAR *szKeyName,WCHAR *szValue,WCHAR *szFile)

{
  BOOL BVar1;
  
  FUN_00403a70(&PTR_DAT_00422c68);
  BVar1 = WritePrivateProfileStringW(szSection,szKeyName,szValue,szFile);
  FUN_00403ac0();
  return BVar1;
}

