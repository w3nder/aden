// const char *StrNChr(const char *str, char c, int len) (exit) @ 0x408e40 (L2Comm.exe)

/* const char *StrNChr(const char *str, char c, int len) (exit) */

char * StrNChr(char *param_1,char param_2,int param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004314a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"const char *StrNChr(const char *str, char c, int len)",
               L"const char *StrNChr(const char *str, char c, int len) (exit)",L".\\ioc.cpp",0x5e3);
  for (; (0 < param_3 && (*param_1 != param_2)); param_1 = param_1 + 1) {
    param_3 = param_3 + -1;
  }
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return param_1;
}

