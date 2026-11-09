// FUN_4103ad() @ 0x4103ad (L2AuthD.exe)

int __cdecl FUN_004103ad(undefined4 param_1,uchar *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint3 extraout_var;
  char local_18;
  
  iVar1 = GetIntFromPacket(&param_2);
  iVar2 = GetIntFromPacket(&param_2);
  iVar3 = GetIntFromPacket(&param_2);
  iVar4 = GetIntFromPacket(&param_2);
  iVar5 = GetIntFromPacket(&param_2);
  local_18 = (char)iVar3;
  AccountDB::UpdateCharLocation(&accountdb,iVar1,iVar2,local_18,iVar4,iVar5);
  return (uint)extraout_var << 8;
}

