// FUN_40f680() @ 0x40f680 (L2AuthD.exe)

uint __cdecl FUN_0040f680(CSocketServer *param_1,uchar *param_2)

{
  int iVar1;
  uint extraout_EAX;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_7c [88];
  int local_24;
  int local_20;
  char local_1c [14];
  undefined1 local_e;
  uint local_c;
  char local_8 [4];
  
  local_24 = 0;
  local_20 = 0;
  local_20 = GetIntFromPacket(&param_2);
  local_24 = GetIntFromPacket(&param_2);
  local_8[0] = '\0';
  _memset(local_1c,0,0xe);
  local_c = AccountDB::FindSocket
                      (&accountdb,local_20,(int)(char)param_1[0x60],true,local_8,local_1c);
  local_e = 0;
  if (((local_c == 0) || (local_20 == 0)) || (local_8[0] == '\0')) {
    if ((local_c != 0) && (local_20 != 0)) {
      local_c = SendSocketEx(local_c,&DAT_0046a194,7,local_24,local_20,(int)(char)param_1[0x60]);
    }
  }
  else {
    AccountDB::KickAccount(&accountdb,local_20,'\x0e',true);
    if (('\0' < local_8[0]) && (local_8[0] <= DAT_0048163c)) {
      pcVar6 = local_1c;
      uVar5 = 0xe;
      uVar3 = 1;
      puVar2 = &DAT_0046a184;
      iVar4 = local_20;
      iVar1 = CServerList::GetAt(&g_ServerList,(int)local_7c);
      SendSocket(*(undefined4 *)(iVar1 + 0x40),puVar2,uVar3,iVar4,uVar5,pcVar6);
    }
    CSocketServer::Send(param_1,(char *)param_1,&DAT_0046a18c,1,local_20,0xe,local_1c);
    local_c = extraout_EAX;
  }
  return local_c & 0xffffff00;
}

