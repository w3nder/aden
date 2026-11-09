// FUN_425d86() @ 0x425d86 (L2AuthD.exe)

uint __cdecl FUN_00425d86(undefined4 param_1,uchar *param_2)

{
  uint uVar1;
  uint3 extraout_var;
  
  uVar1 = GetIntFromPacket(&param_2);
  if (0 < (int)uVar1) {
    AccountDB::logoutAccount(&accountdb,uVar1);
    uVar1 = (uint)extraout_var << 8;
  }
  return uVar1 & 0xffffff00;
}

