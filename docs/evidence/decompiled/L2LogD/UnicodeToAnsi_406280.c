// int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen) @ 0x406280 (L2LogD.exe)

/* int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen) */

int __cdecl UnicodeToAnsi(WCHAR *unistr,int maxunilen,char *ansistr,int maxansilen)

{
  int cbMultiByte;
  
  FUN_00403a70(L"int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen)");
  cbMultiByte = WideCharToMultiByte(0,0,unistr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  WideCharToMultiByte(0,0,unistr,-1,ansistr,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
  ansistr[cbMultiByte + -1] = '\0';
  FUN_00403ac0();
  return cbMultiByte;
}

