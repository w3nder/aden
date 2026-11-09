// FUN_41085b() @ 0x41085b (L2AuthD.exe)

uint __cdecl FUN_0041085b(undefined4 param_1,uchar *param_2)

{
  undefined3 extraout_var;
  uint uVar1;
  undefined4 *puVar2;
  uint extraout_EAX;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined1 local_12c [2];
  undefined1 auStack_12a [86];
  undefined4 local_d4 [22];
  char local_7c [60];
  undefined4 local_40;
  int local_24;
  char local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f468;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = local_12c + -0xc;
  local_8 = 0;
  ExceptionList = &local_14;
  local_24 = GetIntFromPacket(&param_2);
  local_20 = GetCharFromPacket(&param_2);
  uVar1 = CONCAT31(extraout_var,local_20);
  if (('\0' < local_20) && (uVar1 = (uint)local_20, (int)uVar1 <= DAT_0048163c)) {
    puVar2 = (undefined4 *)GetWorldServer((char)local_12c);
    puVar4 = local_d4;
    for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar2 = local_d4;
    pcVar5 = local_7c;
    for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      pcVar5 = pcVar5 + 4;
    }
    uVar1 = (uint)local_7c[0];
    if ((0 < (int)uVar1) && (local_7c[0] <= DAT_0048163c)) {
      SetServerUserNum(local_40,local_24,local_7c[0]);
      uVar1 = extraout_EAX;
    }
  }
  ExceptionList = local_14;
  return uVar1 & 0xffffff00;
}

