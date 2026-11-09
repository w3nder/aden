// const char *StrNChr(const char *str, char c, int len) @ 0x408d00 (L2LogD.exe)

/* const char *StrNChr(const char *str, char c, int len) */

char * StrNChr(char *param_1,char param_2,int param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(L"const char *StrNChr(const char *str, char c, int len)");
  for (; (0 < param_3 && (*param_1 != param_2)); param_1 = param_1 + 1) {
    param_3 = param_3 + -1;
  }
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return param_1;
}

