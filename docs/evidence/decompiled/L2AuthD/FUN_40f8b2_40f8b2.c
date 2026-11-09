// FUN_40f8b2() @ 0x40f8b2 (L2AuthD.exe)

int __cdecl FUN_0040f8b2(int param_1,uchar *param_2)

{
  bool bVar1;
  int iVar2;
  uint3 extraout_var;
  
  iVar2 = GetIntFromPacket(&param_2);
  bVar1 = AccountDB::recordGamePlayTime(&accountdb,iVar2,(int)*(char *)(param_1 + 0x60));
  if (bVar1) {
    iVar2 = 0;
  }
  else {
    AccountDB::KickAccount(&accountdb,iVar2,'\n',true);
    iVar2 = (uint)extraout_var << 8;
  }
  return iVar2;
}

