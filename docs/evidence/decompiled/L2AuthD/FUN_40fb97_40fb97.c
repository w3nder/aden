// FUN_40fb97() @ 0x40fb97 (L2AuthD.exe)

uint __cdecl FUN_0040fb97(CSocketServer *param_1,uchar *param_2)

{
  int iVar1;
  uint extraout_EAX;
  
  iVar1 = GetIntFromPacket(&param_2);
  CSocketServer::Send(param_1,(char *)param_1,&DAT_0046a294,4,iVar1);
  return extraout_EAX & 0xffffff00;
}

