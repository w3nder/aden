// FUN_410653() @ 0x410653 (L2AuthD.exe)

int __cdecl FUN_00410653(undefined4 param_1,uchar *param_2)

{
  int iVar1;
  uint3 extraout_var;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f458;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  iVar1 = GetIntFromPacket(&param_2);
  GetCharFromPacket(&param_2);
  AccountDB::logoutAccount(&accountdb,iVar1);
  ExceptionList = local_14;
  return (uint)extraout_var << 8;
}

