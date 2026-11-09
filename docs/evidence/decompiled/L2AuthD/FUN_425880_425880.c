// FUN_425880() @ 0x425880 (L2AuthD.exe)

int __cdecl FUN_00425880(undefined4 param_1,uchar *param_2)

{
  char cVar1;
  int iVar2;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar3;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f750;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  iVar2 = GetIntFromPacket(&param_2);
  cVar1 = GetCharFromPacket(&param_2);
  uVar3 = extraout_var;
  if (0 < iVar2) {
    CIPSessionDB::AcquireSessionFail(&ipsessionDB,iVar2,0,cVar1);
    uVar3 = extraout_var_00;
  }
  ExceptionList = local_14;
  return (uint)uVar3 << 8;
}

