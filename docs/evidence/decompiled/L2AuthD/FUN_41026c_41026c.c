// FUN_41026c() @ 0x41026c (L2AuthD.exe)

uint __cdecl FUN_0041026c(int param_1,uchar *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  cVar1 = GetCharFromPacket(&param_2);
  iVar2 = GetIntFromPacket(&param_2);
  iVar3 = GetIntFromPacket(&param_2);
  AccountDB::DelChar(&accountdb,iVar2,iVar3,*(char *)(param_1 + 0x60));
  uVar4 = AccountDB::FindSocket(&accountdb,iVar2,false);
  uVar4 = SendSocketEx(uVar4,s_ccddc_0046a344,0xc,(int)cVar1,iVar2,iVar3,
                       (int)*(char *)(param_1 + 0x60));
  return uVar4 & 0xffffff00;
}

