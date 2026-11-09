// FUN_4101ac() @ 0x4101ac (L2AuthD.exe)

uint __cdecl FUN_004101ac(int param_1,uchar *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = GetIntFromPacket(&param_2);
  iVar3 = GetIntFromPacket(&param_2);
  iVar4 = GetIntFromPacket(&param_2);
  sVar1 = GetShortFromPacket(&param_2);
  AccountDB::CreateChar(&accountdb,iVar3,iVar4,*(char *)(param_1 + 0x60));
  uVar5 = AccountDB::FindSocket(&accountdb,iVar3,false);
  uVar5 = SendSocketEx(uVar5,s_ccddchb_0046a33c,0xb,(int)(char)iVar2,iVar3,iVar4,
                       (int)*(char *)(param_1 + 0x60),(int)sVar1,(int)sVar1,param_2);
  return uVar5 & 0xffffff00;
}

