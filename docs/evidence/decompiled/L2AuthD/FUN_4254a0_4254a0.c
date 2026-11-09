// FUN_4254a0() @ 0x4254a0 (L2AuthD.exe)

int __cdecl FUN_004254a0(undefined4 param_1,uchar *param_2)

{
  int iVar1;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar2;
  undefined1 auStack_42 [18];
  char local_30 [14];
  undefined1 local_22;
  int local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f720;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStack_42 + -0xe;
  local_8 = 0;
  local_20 = 0;
  ExceptionList = &local_14;
  _memset(local_30,0,0xf);
  iVar1 = GetIntFromPacket(&param_2);
  GetCharFromPacket(&param_2);
  local_20 = GetIntFromPacket(&param_2);
  GetIntFromPacket(&param_2);
  GetAddrFromPacket(&param_2);
  GetStrFromPacket(&param_2,0xf,local_30);
  local_22 = 0;
  uVar2 = extraout_var;
  if (iVar1 != 0) {
    AccountDB::logoutAccount(&accountdb,iVar1);
    uVar2 = extraout_var_00;
  }
  ExceptionList = local_14;
  return (uint)uVar2 << 8;
}

