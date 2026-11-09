// UnicodeToMultibyte (exit) @ 0x4102e0 (L2Comm.exe)

/* UnicodeToMultibyte (exit) */

LPSTR UnicodeToMultibyte(void)

{
  int cbMultiByte;
  LPSTR lpMultiByteStr;
  LPCWSTR unaff_EBX;
  
  FUN_004068c0(&PTR_DAT_00439490,&PTR_DAT_004394b8,L".\\log.cpp",0x81);
  cbMultiByte = WideCharToMultiByte(0,0,unaff_EBX,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  GetLastError();
  lpMultiByteStr = _malloc(cbMultiByte + 1);
  WideCharToMultiByte(0,0,unaff_EBX,-1,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
  lpMultiByteStr[cbMultiByte + -1] = '\0';
  FUN_004069b0();
  return lpMultiByteStr;
}

