// FUN_40f7b1() @ 0x40f7b1 (L2AuthD.exe)

uint __cdecl FUN_0040f7b1(char *param_1,uchar *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  uint3 extraout_var_00;
  uint extraout_EAX;
  uint uVar2;
  long local_30;
  uint local_2c;
  uint local_28;
  char local_24 [16];
  char local_14;
  uint local_10;
  int local_c;
  bool local_8;
  undefined3 uStack_7;
  
  local_14 = GetCharFromPacket(&param_2);
  local_2c = GetIntFromPacket(&param_2);
  local_10 = AccountDB::FindSocket(&accountdb,local_2c,false);
  local_c = 0;
  bVar1 = AccountDB::GetAccountInfoForIPStop
                    (&accountdb,local_2c,local_24,&local_c,(in_addr *)&local_28,&local_30);
  uVar2 = CONCAT31(extraout_var,bVar1);
  _local_8 = CONCAT31(uStack_7,bVar1);
  if (((bVar1) && (local_c < 1000)) && (0 < local_c)) {
    CIPSessionDB::StopIPCharge
              (&ipsessionDB,local_2c,local_28,local_c,0,local_30,param_1[0x60],local_24);
    uVar2 = (uint)extraout_var_00 << 8;
  }
  if ((DAT_004785e1 != '\0') && (local_14 == '\x0e')) {
    CSocketServer::Send((CSocketServer *)0xe,param_1,&DAT_0046a19c,1,local_2c,0xe,local_24);
    uVar2 = extraout_EAX;
  }
  if ((local_10 != 0) && (local_2c != 0)) {
    uVar2 = SendSocketEx(local_10,&DAT_0046a1a4,6,(int)local_14);
  }
  return uVar2 & 0xffffff00;
}

