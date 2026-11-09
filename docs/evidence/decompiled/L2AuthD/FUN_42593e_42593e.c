// FUN_42593e() @ 0x42593e (L2AuthD.exe)

uint __cdecl FUN_0042593e(CIPSocket *param_1,uchar *param_2)

{
  uint uVar1;
  uint extraout_EAX;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f760;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  uVar1 = GetIntFromPacket(&param_2);
  CIPSocket::SetConnectSessionKey(param_1,uVar1);
  ExceptionList = local_14;
  return extraout_EAX & 0xffffff00;
}

