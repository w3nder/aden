// const unsigned char *Disassemble(const unsigned char* packet, const char* format, ...) (exit) @ 0x4090e0 (L2Comm.exe)

/* const unsigned char *Disassemble(const unsigned char* packet, const char* format, ...) (exit) */

undefined4 Disassemble(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004314e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"const unsigned char *Disassemble(const unsigned char* packet, const char* format, ...)"
               ,
               L"const unsigned char *Disassemble(const unsigned char* packet, const char* format, ...) (exit)"
               ,L".\\ioc.cpp",0x669);
  local_4 = 0;
  uVar1 = VDisassemble(param_1,param_2,&param_3);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return uVar1;
}

