// FUN_43925d() @ 0x43925d (L2AuthD.exe)

undefined1 __cdecl FUN_0043925d(undefined4 param_1,uchar *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  CDBConn *this;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 local_bc;
  undefined1 local_b4 [88];
  void *local_5c;
  undefined1 local_58;
  CDBConn local_54 [20];
  uint local_40 [4];
  char local_30 [16];
  undefined4 local_20;
  char local_1c [4];
  void *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d25b;
  local_10 = ExceptionList;
  local_40[3] = 0;
  local_20 = 0;
  local_1c[0] = '\0';
  local_40[1] = 0;
  local_40[0] = local_40[0] & 0xffffff00;
  local_30[0] = '\0';
  ExceptionList = &local_10;
  local_40[3] = GetIntFromPacket(&param_2);
  cVar1 = AccountDB::FindAccount(&accountdb,local_40[3],local_30);
  if (cVar1 < '\0') {
    local_58 = 1;
  }
  else {
    CDBConn::CDBConn(local_54,&g_linDB);
    local_8 = 0;
    CDBConn::Bind(local_54,local_1c);
    bVar2 = CDBConn::Execute(this,(char *)local_54,s_SELECT_world_id_FROM_user_char_W_0046d8a4,
                             local_40[3]);
    if (bVar2) {
      local_14 = CServerList::GetMaxServerNum(&g_ServerList);
      local_5c = operator_new(local_14 + 1);
      local_18 = local_5c;
      _memset(local_5c,0,local_14 + 1);
      while ((bVar2 = CDBConn::Fetch(local_54,(bool *)local_40), bVar2 &&
             ((local_40[0] & 0xff) == 0))) {
        if (('\0' < local_1c[0]) && (local_1c[0] <= local_14)) {
          *(undefined1 *)((int)local_18 + (int)local_1c[0]) = 1;
        }
      }
      for (local_40[2] = 1; (int)local_40[2] <= local_14; local_40[2] = local_40[2] + 1) {
        if (*(char *)((int)local_18 + local_40[2]) != '\0') {
          uVar5 = 6;
          puVar4 = &DAT_0046d8e0;
          uVar6 = local_40[3];
          iVar3 = CServerList::GetAt(&g_ServerList,(int)local_b4);
          SendSocket(*(undefined4 *)(iVar3 + 0x40),puVar4,uVar5,uVar6);
        }
      }
      operator_delete(local_18);
      local_bc = 0;
      local_8 = 0xffffffff;
      CDBConn::~CDBConn(local_54);
      local_58 = local_bc;
    }
    else {
      local_58 = 0;
      local_8 = 0xffffffff;
      CDBConn::~CDBConn(local_54);
    }
  }
  ExceptionList = local_10;
  return local_58;
}

