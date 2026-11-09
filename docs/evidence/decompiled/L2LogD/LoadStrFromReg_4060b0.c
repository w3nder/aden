// bool LoadStrFromReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) @ 0x4060b0 (L2LogD.exe)

/* bool LoadStrFromReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) */

char LoadStrFromReg(LPWSTR param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  LSTATUS LVar1;
  char cVar2;
  HKEY local_210;
  DWORD local_20c [3];
  WCHAR local_200 [256];
  
  FUN_00403a70(&PTR_DAT_004229f0);
  cVar2 = '\0';
  LVar1 = RegOpenKeyExW((HKEY)0x80000001,param_3,0,0x20019,&local_210);
  if (LVar1 == 0) {
    local_20c[1] = 0x100;
    LVar1 = RegQueryValueExW(local_210,param_2,(LPDWORD)0x0,local_20c,(LPBYTE)local_200,
                             local_20c + 1);
    if ((LVar1 == 0) && (local_20c[0] == 3)) {
      cVar2 = '\x01';
    }
    RegCloseKey(local_210);
    if (cVar2 == '\0') goto LAB_00406137;
  }
  else {
LAB_00406137:
    LVar1 = RegOpenKeyExW((HKEY)0x80000002,param_3,0,0x20019,&local_210);
    if (LVar1 != 0) goto LAB_004061a3;
    local_20c[1] = 0x100;
    LVar1 = RegQueryValueExW(local_210,param_2,(LPDWORD)0x0,local_20c,(LPBYTE)local_200,
                             local_20c + 1);
    if ((LVar1 == 0) && (local_20c[0] == 3)) {
      cVar2 = '\x01';
    }
    RegCloseKey(local_210);
    if (cVar2 == '\0') goto LAB_004061a3;
  }
  lstrcpyW(param_1,local_200);
LAB_004061a3:
  FUN_00403ac0();
  return cVar2;
}

