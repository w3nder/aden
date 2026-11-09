// FUN_40fd0d() @ 0x40fd0d (L2AuthD.exe)

uint __cdecl FUN_0040fd0d(CSocketServer *param_1,uchar *param_2)

{
  bool bVar1;
  uint extraout_EAX;
  CDBConn *this;
  time_t tVar2;
  CDBConn local_94 [20];
  int local_80;
  int local_7c;
  LoginUser *local_78;
  undefined4 local_74;
  int local_70;
  tm *local_6c;
  int local_68;
  uint local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  char local_54;
  char local_53;
  char local_52;
  char local_51;
  char local_50;
  char local_4f;
  char local_4e [10];
  int local_44;
  int local_40;
  int local_3c;
  char local_38 [16];
  char local_28;
  char local_27;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  CSocketServer *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c802;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_70 = GetIntFromPacket(&param_2);
  local_18 = (CSocketServer *)0x0;
  local_14 = 0;
  local_68 = 0;
  local_5c = 0;
  local_40 = 0;
  local_74 = 0;
  local_64 = local_64 & 0xffffff00;
  local_24 = local_24 & 0xffffff00;
  local_60 = 0;
  local_3c = 0;
  tVar2 = _time((time_t *)0x0);
  local_1c = (undefined4)tVar2;
  local_6c = _localtime((time_t *)&local_1c);
  local_28 = (char)(local_6c->tm_year / 10) + '0';
  local_27 = (char)(local_6c->tm_year % 10) + '0';
  local_18 = (CSocketServer *)0x0;
  do {
    if (local_70 <= (int)local_18) {
      CSocketServer::Send(local_18,(char *)param_1,&DAT_0046a338,5,local_18);
      ExceptionList = local_10;
      return extraout_EAX & 0xffffff00;
    }
    _memset(local_38,0,0xf);
    GetStrFromPacket(&param_2,0xe,local_38);
    local_40 = GetIntFromPacket(&param_2);
    local_5c = GetIntFromPacket(&param_2);
    local_58 = GetAddrFromPacket(&param_2);
    local_14 = GetIntFromPacket(&param_2);
    local_68 = GetIntFromPacket(&param_2);
    if (DAT_00478590 == 0) {
      CDBConn::CDBConn(local_94,&g_linDB);
      local_8 = 0;
      CDBConn::ResetHtmt(local_94);
      CDBConn::Bind(local_94,&local_54,0xe);
      local_24 = CONCAT31(local_24._1_3_,1);
      bVar1 = CDBConn::Execute(this,(char *)local_94,s_Select_ssn_From_user_info_with___0046a2f8,
                               local_38);
      if (bVar1) {
        bVar1 = CDBConn::Fetch(local_94,(bool *)&local_64);
        if (bVar1) {
          if ((local_64 & 0xff) != 0) {
            local_24 = (uint)local_24._1_3_ << 8;
          }
        }
        else {
          local_24 = (uint)local_24._1_3_ << 8;
        }
      }
      else {
        local_24 = local_24 & 0xffffff00;
      }
      if ((local_24 & 0xff) != 0) {
        local_60 = local_4e[0] + -0x30;
        if ((((local_4e[0] == '1') || (local_4e[0] == '2')) || (local_4e[0] == '5')) ||
           (local_4e[0] == '6')) {
          local_3c = ((int)local_28 - (int)local_54) * 10 + ((int)local_27 - (int)local_53);
        }
        else {
          local_3c = (local_54 + -0x30) * 10 + -0x30 + (int)local_53;
        }
        local_80 = (local_6c->tm_mon + 1) * 100 + local_6c->tm_mday;
        local_7c = (local_52 + -0x30) * 1000 + (local_51 + -0x30) * 100 + (local_50 + -0x30) * 10 +
                   -0x30 + (int)local_4f;
        if (local_80 < local_7c) {
          local_3c = local_3c + -1;
        }
        if (local_3c < 0) {
          local_3c = 0;
        }
        local_44 = local_7c + ((local_54 + -0x30) * 10 + -0x30 + (int)local_53) * 10000;
        local_20 = _atoi(local_4e);
        CDBConn::ResetHtmt(local_94);
        local_8 = 0xffffffff;
        CDBConn::~CDBConn(local_94);
        goto LAB_00410040;
      }
      local_8 = 0xffffffff;
      CDBConn::~CDBConn(local_94);
    }
    else {
      local_44 = 0;
      local_20 = 0;
      local_60 = 0;
      local_3c = 0;
LAB_00410040:
      local_78 = operator_new(0x50);
      _strncpy((char *)(local_78 + 0x1c),local_38,0xe);
      local_78[0x2a] = (LoginUser)0x0;
      *(undefined2 *)(local_78 + 0x46) = 0;
      *(CSocketServer *)(local_78 + 0x48) = param_1[0x60];
      *(int *)(local_78 + 0x3c) = local_14;
      *(int *)(local_78 + 0x40) = local_68;
      *(undefined4 *)(local_78 + 0x18) = 4;
      *(undefined4 *)(local_78 + 8) = local_58;
      *(undefined4 *)local_78 = local_1c;
      *(CSocketServer *)(local_78 + 0x10) = param_1[0x60];
      local_78[0x49] = (LoginUser)0x0;
      *(undefined4 *)(local_78 + 0x14) = 0xffffffff;
      *(undefined4 *)(local_78 + 4) = 0;
      *(undefined4 *)(local_78 + 0x2c) = 0;
      *(int *)(local_78 + 0xc) = local_5c;
      local_78[0x30] = local_60._0_1_;
      *(int *)(local_78 + 0x34) = local_44;
      *(int *)(local_78 + 0x38) = local_20;
      local_78[0x44] = local_3c._0_1_;
      bVar1 = AccountDB::RegAccountByServer(&accountdb,local_78,local_40,param_1,0,0);
      if (bVar1) {
        operator_delete(local_78);
      }
      else {
        operator_delete(local_78);
        CServerKickList::AddKickUser((CServerKickList *)(param_1 + 0x6c),local_40,local_38);
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}

