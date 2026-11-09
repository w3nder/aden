// FUN_439436() @ 0x439436 (L2AuthD.exe)

undefined1 __cdecl FUN_00439436(CSocketServerEx *param_1,uchar *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  uchar *puVar9;
  undefined1 local_b0;
  undefined1 local_ac [88];
  undefined1 local_54;
  undefined1 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  int local_34;
  CDBConn local_30 [20];
  int local_1c;
  char local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d26e;
  local_10 = ExceptionList;
  local_18 = 0;
  local_14 = 0;
  local_34 = 0;
  local_38 = 0;
  ExceptionList = &local_10;
  local_34 = GetIntFromPacket(&param_2);
  local_18 = GetCharFromPacket(&param_2);
  sVar1 = GetShortFromPacket(&param_2);
  local_14 = (int)sVar1;
  CDBConn::CDBConn(local_30,&g_linDB);
  local_8 = 0;
  local_1c = 0;
  local_1c = AccountDB::GetCharNum(&accountdb,local_34);
  if (local_1c < 0) {
    local_3c = 0;
    CSocketServerEx::Send(param_1,(char *)param_1,&DAT_0046d8e4,0xb,1,local_34,0);
    local_50 = 0;
    local_8 = 0xffffffff;
    CDBConn::~CDBConn(local_30);
  }
  else if (local_1c < 0xb) {
    if ((local_18 < '\x01') ||
       (iVar5 = (int)local_18, iVar2 = CServerList::GetMaxServerNum(&g_ServerList), iVar2 < iVar5))
    {
      local_4c = 0;
      CSocketServerEx::Send(param_1,(char *)param_1,&DAT_0046d904,0xb,8,local_34,0);
    }
    else {
      iVar3 = (int)local_18;
      uVar7 = 7;
      pcVar6 = s_cdchb_0046d8f4;
      iVar2 = local_34;
      iVar5 = local_14;
      iVar8 = local_14;
      puVar9 = param_2;
      iVar4 = CServerList::GetAt(&g_ServerList,(int)local_ac);
      local_44 = SendSocket(*(undefined4 *)(iVar4 + 0x40),pcVar6,uVar7,iVar2,iVar3,iVar5,iVar8,
                            puVar9);
      if (local_44 == 0) {
        local_48 = 0;
        CSocketServerEx::Send(param_1,(char *)param_1,&DAT_0046d8fc,0xb,8,local_34,0);
      }
    }
    local_b0 = 0;
    local_8 = 0xffffffff;
    CDBConn::~CDBConn(local_30);
    local_50 = local_b0;
  }
  else {
    local_40 = 0;
    CSocketServerEx::Send(param_1,(char *)param_1,&DAT_0046d8ec,0xb,0x1d,local_34,0);
    local_54 = 0;
    local_8 = 0xffffffff;
    CDBConn::~CDBConn(local_30);
    local_50 = local_54;
  }
  ExceptionList = local_10;
  return local_50;
}

