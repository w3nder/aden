// void SaveStrToReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) @ 0x4061c0 (L2LogD.exe)

/* void SaveStrToReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) */

void SaveStrToReg(LPCWSTR param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  LSTATUS LVar1;
  HKEY local_20c;
  DWORD local_208 [2];
  WCHAR local_200 [256];
  
  FUN_00403a70(&PTR_DAT_00422a90);
  lstrcpyW(local_200,param_1);
  LVar1 = RegCreateKeyExW((HKEY)0x80000002,param_3,0,L"",0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,
                          &local_20c,local_208);
  if (LVar1 != 0) {
    LVar1 = RegCreateKeyExW((HKEY)0x80000001,param_3,0,L"",0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,
                            &local_20c,local_208);
    if (LVar1 != 0) goto LAB_0040626e;
  }
  RegSetValueExW(local_20c,param_2,0,3,(BYTE *)local_200,0x100);
  RegCloseKey(local_20c);
LAB_0040626e:
  FUN_00403ac0();
  return;
}

