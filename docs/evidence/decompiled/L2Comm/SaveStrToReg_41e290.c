// void SaveStrToReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) (exit) @ 0x41e290 (L2Comm.exe)

/* void SaveStrToReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) (exit) */

void SaveStrToReg(LPCWSTR param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  LSTATUS LVar1;
  HKEY pHStack_210;
  DWORD aDStack_20c [2];
  WCHAR aWStack_204 [256];
  uint uStack_4;
  
  uStack_4 = DAT_0044e940 ^ (uint)&pHStack_210;
  FUN_004068c0(L"void SaveStrToReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry)",
               L"void SaveStrToReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) (exit)",
               L".\\Utils.cpp",0x5a);
  lstrcpyW(aWStack_204,param_1);
  LVar1 = RegCreateKeyExW((HKEY)0x80000002,param_3,0,L"",0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,
                          &pHStack_210,aDStack_20c);
  if (LVar1 != 0) {
    LVar1 = RegCreateKeyExW((HKEY)0x80000001,param_3,0,L"",0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,
                            &pHStack_210,aDStack_20c);
    if (LVar1 != 0) goto code_r0x0041e359;
  }
  RegSetValueExW(pHStack_210,param_2,0,3,(BYTE *)aWStack_204,0x100);
  RegCloseKey(pHStack_210);
code_r0x0041e359:
  FUN_004069b0();
  if (((uStack_4 ^ (uint)&pHStack_210) == DAT_0044e940) &&
     (((uStack_4 ^ (uint)&pHStack_210) & 0xffff0000) == 0)) {
    return;
  }
  FUN_00424ecc();
  return;
}

