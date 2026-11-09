// bool LoadStrFromReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) (exit) @ 0x41e150 (L2Comm.exe)

/* bool LoadStrFromReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) (exit) */

char LoadStrFromReg(LPWSTR param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  char cVar1;
  LSTATUS LVar2;
  HKEY pHStack_218;
  DWORD aDStack_214 [2];
  LPWSTR pWStack_20c;
  WCHAR aWStack_204 [256];
  uint uStack_4;
  
  uStack_4 = DAT_0044e940 ^ (uint)&pHStack_218;
  pWStack_20c = param_1;
  FUN_004068c0(L"bool LoadStrFromReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry)",
               L"bool LoadStrFromReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) (exit)"
               ,L".\\Utils.cpp",0x23);
  cVar1 = '\0';
  LVar2 = RegOpenKeyExW((HKEY)0x80000001,param_3,0,0x20019,&pHStack_218);
  if (LVar2 == 0) {
    aDStack_214[1] = 0x100;
    LVar2 = RegQueryValueExW(pHStack_218,param_2,(LPDWORD)0x0,aDStack_214,(LPBYTE)aWStack_204,
                             aDStack_214 + 1);
    if ((LVar2 == 0) && (aDStack_214[0] == 3)) {
      cVar1 = '\x01';
    }
    RegCloseKey(pHStack_218);
    if (cVar1 == '\0') goto code_r0x0041e1fc;
  }
  else {
code_r0x0041e1fc:
    LVar2 = RegOpenKeyExW((HKEY)0x80000002,param_3,0,0x20019,&pHStack_218);
    if (LVar2 != 0) goto code_r0x0041e265;
    aDStack_214[1] = 0x100;
    LVar2 = RegQueryValueExW(pHStack_218,param_2,(LPDWORD)0x0,aDStack_214,(LPBYTE)aWStack_204,
                             aDStack_214 + 1);
    if ((LVar2 == 0) && (aDStack_214[0] == 3)) {
      cVar1 = '\x01';
    }
    RegCloseKey(pHStack_218);
    if (cVar1 == '\0') goto code_r0x0041e265;
  }
  lstrcpyW(pWStack_20c,aWStack_204);
code_r0x0041e265:
  FUN_004069b0();
  if (((uStack_4 ^ (uint)&pHStack_218) == DAT_0044e940) &&
     (((uStack_4 ^ (uint)&pHStack_218) & 0xffff0000) == 0)) {
    return cVar1;
  }
  cVar1 = FUN_00424ecc();
  return cVar1;
}

