// int AnsiToUnicode(char* ansistr, int maxansilen, WCHAR* unistr, int maxunilen) @ 0x4062e0 (L2LogD.exe)

/* int AnsiToUnicode(char* ansistr, int maxansilen, WCHAR* unistr, int maxunilen) */

int __cdecl AnsiToUnicode(char *ansistr,int maxansilen,WCHAR *unistr,int maxunilen)

{
  int cchWideChar;
  
  FUN_00403a70(L"int AnsiToUnicode(char* ansistr, int maxansilen, WCHAR* unistr, int maxunilen)");
  cchWideChar = MultiByteToWideChar(0,0,ansistr,-1,(LPWSTR)0x0,0);
  MultiByteToWideChar(0,0,ansistr,-1,unistr,cchWideChar);
  unistr[cchWideChar + -1] = L'\0';
  FUN_00403ac0();
  return cchWideChar;
}

