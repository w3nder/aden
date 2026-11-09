// const unsigned char *ParseLogData(WCHAR* packet, const char* format, ...) @ 0x40f520 (L2LogD.exe)

/* const unsigned char *ParseLogData(WCHAR* packet, const char* format, ...) */

wchar_t * ParseLogData(wchar_t *param_1,char *param_2)

{
  wchar_t *_Dest;
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  char cVar4;
  undefined4 *puVar5;
  size_t _Count;
  
  FUN_00403a70(L"const unsigned char *ParseLogData(WCHAR* packet, const char* format, ...)");
  cVar4 = *param_2;
  if (cVar4 != '\0') {
    puVar5 = &param_2;
    do {
      param_2 = param_2 + 1;
      wVar1 = *param_1;
      puVar5 = puVar5 + 1;
      _Dest = (wchar_t *)*puVar5;
      _Count = 0;
      if (wVar1 == L'\0') {
LAB_0040f598:
        FUN_00412489(_Dest,L"NULL");
        iVar2 = 1;
      }
      else {
        pwVar3 = param_1;
        do {
          if ((((wVar1 == L',') || (wVar1 == L'\0')) || (wVar1 == L'\r')) || (wVar1 == L'\n'))
          break;
          wVar1 = pwVar3[1];
          pwVar3 = pwVar3 + 1;
          _Count = _Count + 1;
        } while (wVar1 != L'\0');
        if (_Count == 0) goto LAB_0040f598;
        if (cVar4 == 'd') {
          _wcsncpy(_Dest,param_1,_Count);
        }
        else {
          FUN_00412489(_Dest,&DAT_00427e20);
          _wcsncat(_Dest,param_1,_Count);
          _wcscat(_Dest,L"\'");
        }
        iVar2 = _Count + 1;
      }
      cVar4 = *param_2;
      param_1 = param_1 + iVar2;
    } while (cVar4 != '\0');
  }
  FUN_00403ac0();
  return param_1;
}

