// FUN_425cc7() @ 0x425cc7 (L2AuthD.exe)

int __cdecl FUN_00425cc7(undefined4 param_1,uchar *param_2)

{
  int iVar1;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar2;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f790;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  iVar1 = GetIntFromPacket(&param_2);
  GetCharFromPacket(&param_2);
  uVar2 = extraout_var;
  if (0 < iVar1) {
    AccountDB::logoutAccount(&accountdb,iVar1);
    uVar2 = extraout_var_00;
  }
  ExceptionList = local_14;
  return (uint)uVar2 << 8;
}

