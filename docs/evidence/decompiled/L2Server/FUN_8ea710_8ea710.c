// FUN_8ea710() @ 0x8ea710 (L2Server.exe)

bool FUN_008ea710(longlong param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  
  *(undefined8 *)(param_1 + 0x2e8) = param_2;
  cVar1 = FUN_00909b00(param_1,param_1 + 0xf0);
  if (cVar1 == '\0') {
    return false;
  }
  iVar2 = FUN_00902130(param_1 + 0xf0,param_1);
  return iVar2 != 0;
}

