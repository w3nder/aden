// FUN_438d5a() @ 0x438d5a (L2AuthD.exe)

bool __cdecl FUN_00438d5a(undefined4 param_1,uchar *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = GetIntFromPacket(&param_2);
  iVar3 = GetIntFromPacket(&param_2);
  bVar1 = AccountDB::logoutAccount(&accountdb,iVar2,iVar3);
  return bVar1;
}

