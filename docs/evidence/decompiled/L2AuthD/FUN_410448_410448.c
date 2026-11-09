// FUN_410448() @ 0x410448 (L2AuthD.exe)

uint __cdecl FUN_00410448(undefined4 param_1,uchar *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined1 local_134 [2];
  undefined1 auStack_132 [86];
  undefined4 local_dc [22];
  char local_84 [60];
  undefined4 local_48;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  uint local_24;
  char local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f438;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = local_134 + -0xc;
  local_8 = 0;
  local_2c = 0;
  local_28 = 0;
  ExceptionList = &local_14;
  local_2c = GetIntFromPacket(&param_2);
  local_28 = GetIntFromPacket(&param_2);
  local_20 = GetCharFromPacket(&param_2);
  local_24 = AccountDB::FindSocket(&accountdb,local_2c,true);
  if (local_20 < '\x01') {
    iVar4 = (int)local_20;
    iVar1 = CServerList::GetMaxServerNum(&g_ServerList);
    if (iVar1 < iVar4) {
      uVar2 = SendSocketEx(local_24,&DAT_0046a354,6,6);
      goto LAB_00410574;
    }
  }
  puVar3 = (undefined4 *)GetWorldServer((char)local_134);
  puVar5 = local_dc;
  for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = local_dc;
  pcVar6 = local_84;
  for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    pcVar6 = pcVar6 + 4;
  }
  if ((local_84[0] < '\x01') || ((local_34 & 0x80000000) != 0)) {
    uVar2 = SendSocketEx(local_24,&DAT_0046a360,6,6);
  }
  else {
    uVar2 = SendSocketEx(local_24,&DAT_0046a358,0xd,local_28,local_48,local_30);
  }
LAB_00410574:
  ExceptionList = local_14;
  return uVar2 & 0xffffff00;
}

