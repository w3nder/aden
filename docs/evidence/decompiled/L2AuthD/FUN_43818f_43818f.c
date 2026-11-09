// FUN_43818f() @ 0x43818f (L2AuthD.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 __cdecl FUN_0043818f(CSocketServerEx *param_1,uchar *param_2)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  int *piVar4;
  undefined4 *puVar5;
  CSocketServerEx *this;
  CSocketServerEx *this_00;
  CSocketServerEx *this_01;
  int iVar6;
  time_t tVar7;
  CDBConn local_10ec [20];
  undefined1 local_10d8;
  undefined1 uStack_10d7;
  undefined1 uStack_10d6;
  undefined1 uStack_10d5;
  char local_10d4;
  undefined1 uStack_10d3;
  undefined1 uStack_10d2;
  undefined1 uStack_10d1;
  int local_10d0;
  char local_10cc;
  undefined1 local_10cb;
  undefined1 local_10ca;
  char local_10c9 [4093];
  char local_cc;
  char local_c8 [20];
  int local_b4;
  char local_b0 [16];
  short local_a0;
  undefined4 local_9c;
  CAccount local_98 [4];
  int local_94;
  int local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  uint local_80;
  undefined4 local_70;
  undefined4 local_6c;
  LoginUser local_68;
  LoginUser local_67;
  char local_66 [29];
  LoginUser local_49;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  CSocketServerEx *local_3c;
  char local_38 [14];
  char local_2a [18];
  int local_18;
  LoginUser *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d248;
  local_10 = ExceptionList;
  local_14 = (LoginUser *)0x4381b1;
  ExceptionList = &local_10;
  CAccount::CAccount(local_98);
  local_8 = 0;
  local_cc = 0;
  local_a0 = 0;
  CSocketServerEx::getaddr(param_1);
  if ((DAT_004785d1 == '\0') || (iVar2 = CIPList::IpExists(&forbiddenIPList,local_9c), iVar2 == 0))
  {
    DVar3 = GetTickCount();
    *(DWORD *)(param_1 + 0x78) = DVar3;
    _memset(local_b0,0,0xf);
    _memset(local_c8,0,0x11);
    if (DAT_0047856c == '\0') {
      _memcpy(local_b0,param_2,0xe);
      param_2 = param_2 + 0xe;
      _memcpy(local_c8,param_2,0x10);
      param_2 = param_2 + 0x10;
    }
    else {
      _memcpy(local_38,param_2,0x1e);
      param_2 = param_2 + 0x1e;
      _DesReadBlock(local_38,0x1e);
      _strncpy(local_b0,local_38,0xe);
      _strncpy(local_c8,local_2a,0x10);
    }
    local_b4 = GetIntFromPacket(&param_2);
    local_a0 = GetShortFromPacket(&param_2);
    if (DAT_004785e2 == '\0') {
      local_cc = CAccount::CheckPassword(local_98,local_b0,local_c8);
    }
    else {
      local_cc = CAccount::CheckNewPassword(local_98,local_b0,local_c8);
    }
    if (local_cc == '\0') {
      if (local_90 == 0) {
        if (local_94 == 0) {
          if ((DAT_00478590 == 0) &&
             (iVar6 = (int)(char)local_68, iVar2 = CServerList::GetAgeLimit(&g_ServerList),
             iVar6 < iVar2)) {
            CSocketServerEx::Send(this_00,(char *)param_1,&DAT_0046d6c0,1,0xc);
            local_8 = 0xffffffff;
            CAccount::~CAccount(local_98);
          }
          else if (((local_80 & 0x10) == 0) ||
                  ((DAT_004785b8 == '\0' ||
                   (piVar4 = (int *)CSocketServerEx::getaddr(param_1), *piVar4 == DAT_004785bc)))) {
            if ((DAT_004785d0 != '\0') && (local_88 != 0)) {
              local_88 = 0x3ea;
            }
            local_14 = operator_new(0x50);
            puVar5 = (undefined4 *)CSocketServerEx::getaddr(param_1);
            *(undefined4 *)(local_14 + 8) = *puVar5;
            iVar2 = CSocketServerEx::GetMd5Key(param_1);
            *(int *)(local_14 + 4) = iVar2;
            *(int *)(local_14 + 0xc) = local_88;
            *(undefined4 *)(local_14 + 0x14) = *(undefined4 *)(param_1 + 0x58);
            local_14[0x30] = local_67;
            *(undefined4 *)(local_14 + 0x2c) = 0;
            *(undefined4 *)(local_14 + 0x18) = 1;
            *(undefined4 *)(local_14 + 0x34) = local_70;
            *(undefined4 *)(local_14 + 0x38) = local_6c;
            *(uint *)(local_14 + 0x3c) = local_80;
            *(undefined4 *)(local_14 + 0x40) = local_8c;
            local_14[0x44] = local_68;
            *(short *)(local_14 + 0x46) = local_a0;
            _strncpy((char *)(local_14 + 0x1c),local_66,0xf);
            local_14[0x2a] = (LoginUser)0x0;
            local_14[0x48] = local_49;
            tVar7 = _time((time_t *)0x0);
            *(int *)local_14 = (int)tVar7;
            local_14[0x10] = (LoginUser)0x0;
            local_14[0x49] = (LoginUser)0x0;
            *(int *)(local_14 + 0x4c) = local_b4;
            *(int *)(param_1 + 100) = local_84;
            local_18 = (local_88 % 1000) / 100;
            if (DAT_0047857a != '\0') {
              if (DAT_00478579 != '\0') {
                cVar1 = CIPSessionDB::AcquireSessionRequest(&ipsessionDB,local_14,local_84);
                if (cVar1 != '\0') {
                  if (cVar1 == '\v') {
                    CSocketServerEx::Send((CSocketServerEx *)0xb,(char *)param_1,&DAT_0046d710,1,7);
                    operator_delete(local_14);
                  }
                  else {
                    AccountDB::CheckPersonalPayStat(&accountdb,param_1,local_14,local_84);
                    operator_delete(local_14);
                  }
                }
                local_8 = 0xffffffff;
                CAccount::~CAccount(local_98);
                ExceptionList = local_10;
                return 0;
              }
              if ((local_88 == 0) || (local_18 == 2)) {
                cVar1 = CIPSessionDB::AcquireSessionRequest(&ipsessionDB,local_14,local_84);
                if (cVar1 != '\0') {
                  if (cVar1 == '\v') {
                    CSocketServerEx::Send
                              ((CSocketServerEx *)0xb,(char *)param_1,&DAT_0046d714,1,0x15);
                    operator_delete(local_14);
                  }
                  else {
                    AccountDB::CheckPersonalPayStat(&accountdb,param_1,local_14,local_84);
                    operator_delete(local_14);
                  }
                }
                local_8 = 0xffffffff;
                CAccount::~CAccount(local_98);
                ExceptionList = local_10;
                return 0;
              }
            }
            AccountDB::CheckPersonalPayStat(&accountdb,param_1,local_14,local_84);
            operator_delete(local_14);
            local_8 = 0xffffffff;
            CAccount::~CAccount(local_98);
          }
          else {
            CSocketServerEx::getaddr(param_1);
            CDBConn::CDBConn(local_10ec,&g_linDB);
            local_8._0_1_ = 1;
            CDBConn::Execute(local_10ec,(char *)local_10ec,
                             s_INSERT_gm_illegal_login___accoun_0046d6c4,local_66,
                             CONCAT12(uStack_10d6,CONCAT11(uStack_10d7,local_10d8)) & 0xff,
                             CONCAT12(uStack_10d5,CONCAT11(uStack_10d6,uStack_10d7)) & 0xff,
                             CONCAT11(uStack_10d5,uStack_10d6) & 0xff,uStack_10d5);
            CSocketServerEx::Send(this_01,(char *)param_1,&DAT_0046d70c,1,0x14);
            local_8 = (uint)local_8._1_3_ << 8;
            CDBConn::~CDBConn(local_10ec);
            local_8 = 0xffffffff;
            CAccount::~CAccount(local_98);
          }
        }
        else {
          _memset(&local_10cc,0,0x1000);
          local_10d0 = CAccount::MakeBlockInfo(local_98,local_10c9);
          iVar2 = local_10d0 + DAT_00478558;
          local_10d4 = (char)iVar2;
          uStack_10d3 = (undefined1)((uint)iVar2 >> 8);
          uStack_10d2 = (undefined1)((uint)iVar2 >> 0x10);
          uStack_10d1 = (undefined1)((uint)iVar2 >> 0x18);
          local_10cc = local_10d4;
          local_10ca = 9;
          local_10cb = uStack_10d3;
          CSocketServerEx::Send(param_1,&local_10cc,local_10d0 + 3);
          local_8 = 0xffffffff;
          CAccount::~CAccount(local_98);
        }
      }
      else {
        CSocketServerEx::Send
                  (local_3c,(char *)param_1,&DAT_0046d6bc,2,local_90,local_48,local_44,local_40,
                   local_3c);
        local_8 = 0xffffffff;
        CAccount::~CAccount(local_98);
      }
    }
    else {
      CSocketServerEx::Send(param_1,(char *)param_1,&DAT_0046d6b8,1,(int)local_cc);
      local_8 = 0xffffffff;
      CAccount::~CAccount(local_98);
    }
  }
  else {
    CSocketServerEx::Send(this,(char *)param_1,&DAT_0046d6b4,1,0x16);
    local_8 = 0xffffffff;
    CAccount::~CAccount(local_98);
  }
  ExceptionList = local_10;
  return 0;
}

