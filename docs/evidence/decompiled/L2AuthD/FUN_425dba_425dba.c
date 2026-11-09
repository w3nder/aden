// FUN_425dba() @ 0x425dba (L2AuthD.exe)

uint __cdecl FUN_00425dba(undefined4 param_1,uchar *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint3 extraout_var;
  char local_18 [16];
  int local_8;
  
  local_8 = 0;
  iVar2 = GetIntFromPacket(&param_2);
  local_8 = GetIntFromPacket(&param_2);
  iVar3 = GetIntFromPacket(&param_2);
  iVar4 = GetIntFromPacket(&param_2);
  cVar1 = AccountDB::FindAccount(&accountdb,iVar2,local_18);
  if (cVar1 < '\x01') {
    CIPSessionDB::ReleaseSessionRequest(&ipsessionDB,local_8,iVar3,iVar4);
    uVar5 = (uint)extraout_var << 8;
  }
  else {
    uVar5 = CIPSessionDB::AddSessionID(&ipsessionDB,iVar2,local_8);
  }
  return uVar5 & 0xffffff00;
}

