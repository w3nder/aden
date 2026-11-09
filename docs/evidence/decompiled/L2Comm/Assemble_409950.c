// int Assemble(char *buf, int bufLen, const char *format, ...) (exit) @ 0x409950 (L2Comm.exe)

/* int Assemble(char *buf, int bufLen, const char *format, ...) (exit) */

undefined4 Assemble(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431598;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"int Assemble(char *buf, int bufLen, const char *format, ...)",
               L"int Assemble(char *buf, int bufLen, const char *format, ...) (exit)",L".\\ioc.cpp",
               0x5d6);
  local_4 = 0;
  uVar1 = FUN_00409160(param_1,param_2,param_3,&param_4);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return uVar1;
}

