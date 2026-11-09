// int WcsNLen(const unsigned char *str, int len) @ 0x408d70 (L2LogD.exe)

/* int WcsNLen(const unsigned char *str, int len) */

int WcsNLen(char *param_1,int param_2)

{
  int iVar1;
  
  FUN_00403a70(L"int WcsNLen(const unsigned char *str, int len)");
  iVar1 = 0;
  if (0 < param_2) {
    do {
      if ((*param_1 == '\0') && (param_1[1] == '\0')) break;
      param_1 = param_1 + 2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  FUN_00403ac0();
  return iVar1;
}

