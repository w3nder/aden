// FUN_4257a1() @ 0x4257a1 (L2AuthD.exe)

int __cdecl FUN_004257a1(undefined4 param_1,uchar *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint3 extraout_var;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f740;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  iVar2 = GetIntFromPacket(&param_2);
  cVar1 = GetCharFromPacket(&param_2);
  iVar3 = GetIntFromPacket(&param_2);
  iVar4 = GetIntFromPacket(&param_2);
  CIPSessionDB::AcquireSessionSuccess(&ipsessionDB,iVar2,iVar4,'\0',iVar3,(int)cVar1);
  ExceptionList = local_14;
  return (uint)extraout_var << 8;
}

