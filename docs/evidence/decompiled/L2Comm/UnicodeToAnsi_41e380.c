// int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen) (exit) @ 0x41e380 (L2Comm.exe)

/* int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen) (exit) */

int UnicodeToAnsi(LPCWSTR param_1,undefined4 param_2,LPSTR param_3)

{
  int cbMultiByte;
  
  FUN_004068c0(L"int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen)",
               L"int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen) (exit)"
               ,L".\\Utils.cpp",0x81);
  cbMultiByte = WideCharToMultiByte(0,0,param_1,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  WideCharToMultiByte(0,0,param_1,-1,param_3,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
  param_3[cbMultiByte + -1] = '\0';
  FUN_004069b0();
  return cbMultiByte;
}

