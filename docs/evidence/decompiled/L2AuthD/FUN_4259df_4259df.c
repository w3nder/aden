// FUN_4259df() @ 0x4259df (L2AuthD.exe)

int __cdecl FUN_004259df(undefined4 param_1,uchar *param_2)

{
  int iVar1;
  uint3 extraout_var;
  undefined1 auStack_3e [18];
  char local_2c [14];
  undefined1 local_1e;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f770;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStack_3e + -0xe;
  local_8 = 0;
  ExceptionList = &local_14;
  GetAddrFromPacket(&param_2);
  GetIntFromPacket(&param_2);
  GetIntFromPacket(&param_2);
  _memset(local_2c,0,0x10);
  GetStrFromPacket(&param_2,0x10,local_2c);
  iVar1 = GetIntFromPacket(&param_2);
  local_1e = 0;
  AccountDB::KickAccount(&accountdb,iVar1,'\x15',true);
  ExceptionList = local_14;
  return (uint)extraout_var << 8;
}

