// FUN_40fa11() @ 0x40fa11 (L2AuthD.exe)

int __cdecl FUN_0040fa11(int param_1,uchar *param_2)

{
  uint3 extraout_var;
  char local_34 [2];
  char acStack_32 [14];
  int local_24;
  short local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f428;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = local_34 + -0xc;
  local_8 = 0;
  ExceptionList = &local_14;
  local_24 = GetIntFromPacket(&param_2);
  local_20 = GetShortFromPacket(&param_2);
  AccountDB::quitGamePlay(&accountdb,local_24,0,(int)*(char *)(param_1 + 0x60));
  _memset(local_34,0,0xf);
  AccountDB::removeAccount(&accountdb,local_24,local_34);
  ExceptionList = local_14;
  return (uint)extraout_var << 8;
}

