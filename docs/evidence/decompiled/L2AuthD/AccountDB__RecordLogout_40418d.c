// bool RecordLogout(AccountDB * this, int param_1, long param_2, uchar param_3, in_addr param_4, int param_5, char * param_6, int param_7, int param_8, int param_9, char param_10, int param_11, int param_12) @ 0x40418d (L2AuthD.exe)

/* public: bool __thiscall AccountDB::RecordLogout(int,long,unsigned char,struct in_addr,int,char
   const *,int,int,int,char,int,int) */

bool __thiscall
AccountDB::RecordLogout
          (undefined4 param_1_00,uint param_1,int param_2,uint param_3,uint param_5,
          undefined1 param_6,char *param_7,int param_8,undefined4 param_9,undefined4 param_10,
          char param_11,undefined4 param_12,undefined4 param_13)

{
  tm *ptVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  time_t tVar5;
  undefined4 *puVar6;
  undefined4 *local_40c;
  int iStack_408;
  undefined4 local_3f4;
  char local_3f0 [256];
  undefined4 local_2f0;
  undefined4 local_2ec;
  short local_2e8;
  void *local_2e4 [5];
  char local_2d0 [256];
  undefined4 local_1d0;
  undefined4 local_1cc;
  short local_1c8;
  void *local_1c4 [5];
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  char local_1a4 [256];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  short local_98;
  char local_94 [16];
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  CFileLog *local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  short local_3c;
  short local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  short local_20;
  short local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c500;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _sprintf(local_94,s__d__d__d__d_0046744c,param_5 & 0xff,param_5 >> 8 & 0xff,
           CONCAT12(param_6,(short)(param_5 >> 0x10)) & 0xff,CONCAT11(param_6,param_5._3_1_) & 0xff)
  ;
  iStack_408 = 0x4041f4;
  tVar5 = _time((time_t *)0x0);
  local_24 = (int)tVar5;
  iStack_408 = local_24 - param_2;
  local_40c = (undefined4 *)0x0;
  local_2c = iStack_408;
  WriteLogD(0x324,param_7,
            CONCAT13(param_5._3_1_,
                     CONCAT12(param_5._2_1_,CONCAT11(param_5._1_1_,(undefined1)param_5))),param_8,
            param_12,(int)param_11);
  iStack_408 = 0x404238;
  ptVar1 = _localtime((time_t *)&local_24);
  piVar4 = &local_60;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = ptVar1->tm_sec;
    ptVar1 = (tm *)&ptVar1->tm_min;
    piVar4 = piVar4 + 1;
  }
  iStack_408 = 0x404250;
  ptVar1 = _localtime((time_t *)&param_2);
  piVar4 = &local_84;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = ptVar1->tm_sec;
    ptVar1 = (tm *)&ptVar1->tm_min;
    piVar4 = piVar4 + 1;
  }
  local_20 = (short)local_4c + 0x76c;
  local_1e = (short)local_50 + 1;
  local_1c = local_54._0_2_;
  local_1a = (undefined2)local_58;
  local_18 = (undefined2)local_5c;
  local_16 = (undefined2)local_60;
  local_14 = 0;
  local_3c = (short)local_70 + 0x76c;
  local_3a = (short)local_74 + 1;
  local_38 = (undefined2)local_78;
  local_36 = (undefined2)local_7c;
  local_34 = (undefined2)local_80;
  local_32 = (undefined2)local_84;
  local_30 = 0;
  iStack_408 = 0x4042e9;
  CDBConn::CDBConn((CDBConn *)local_1c4,&g_linDB);
  local_8 = 0;
  local_a0 = 0;
  iStack_408 = 0;
  local_40c = &param_1;
  _SQLBindParameter_40(local_1c4[0],1,1,0xffffffee,4,0,0);
  local_9c = 0;
  _SQLBindParameter_40(local_1c4[0],2,1,0x5d,0xb,0x13,0,&local_3c,0,&local_9c);
  local_1b0 = 0;
  _SQLBindParameter_40(local_1c4[0],3,1,0x5d,0xb,0x13,0,&local_20,0,&local_1b0);
  local_a4 = 0;
  _SQLBindParameter_40(local_1c4[0],4,1,0xffffffee,4,0,0,&param_6,0,&local_a4);
  local_1a8 = 0;
  _SQLBindParameter_40(local_1c4[0],5,1,0xffffffe4,0xfffffffa,0,0,&param_3,0,&local_1a8);
  local_1ac = 0xfffffffd;
  puVar6 = &local_1ac;
  sVar2 = _strlen(local_94);
  _SQLBindParameter_40(local_1c4[0],6,1,1,0xc,0xf,0,local_94,sVar2,puVar6);
  _sprintf(local_1a4,s__CALL_dbo_ap_SLog_________________00467458);
  local_98 = _SQLExecDirect_12(local_1c4[0],local_1a4,0xfffffffd);
  if (local_98 == 0) {
    CDBConn::ResetHtmt((CDBConn *)local_1c4);
  }
  else {
    CDBConn::Error((CDBConn *)local_1c4,3,local_1c4[0],local_1a4);
    CDBConn::ResetHtmt((CDBConn *)local_1c4);
  }
  local_8 = 0xffffffff;
  CDBConn::~CDBConn((CDBConn *)local_1c4);
  CFileLog::AddLog(local_54,0x47fb68,(char *)0x0,s__d__d__d__d__d__d__d__d__d__d__d_0046747c,
                   local_4c + 0x76c,local_50 + 1,local_54,local_58,local_5c,local_60,
                   local_70 + 0x76c,local_74 + 1,local_78,local_7c,local_80,local_84,param_7,
                   param_3 & 0xff,local_94,param_8,local_2c,local_2c,param_9,param_10,(int)param_11,
                   local_48,param_12,param_13);
  local_28 = (param_8 % 1000) / 100;
  if ((param_8 < 1000) && (0 < param_8)) {
    CIPSessionDB::StopIPCharge
              (&ipsessionDB,param_1,
               CONCAT13(param_5._3_1_,
                        CONCAT12(param_5._2_1_,CONCAT11(param_5._1_1_,(undefined1)param_5))),param_8
               ,local_2c,param_2,(char)param_3,param_7);
  }
  else if (local_28 == 2) {
    CDBConn::CDBConn((CDBConn *)local_2e4,&g_linDB);
    local_8 = 1;
    local_1cc = 0;
    _SQLBindParameter_40(local_2e4[0],1,1,0xffffffee,4,0,0,&local_2c,0,&local_1cc);
    local_1d0 = 0;
    _SQLBindParameter_40(local_2e4[0],2,1,0xffffffee,4,0,0,&param_1,0,&local_1d0);
    _sprintf(local_2d0,s__CALL_dbo_ap_SUserTime_________004674cc);
    local_1c8 = _SQLExecDirect_12(local_2e4[0],local_2d0,0xfffffffd);
    if (local_1c8 == 0) {
      CDBConn::ResetHtmt((CDBConn *)local_2e4);
    }
    else {
      CDBConn::Error((CDBConn *)local_2e4,3,local_2e4[0],local_2d0);
      CDBConn::ResetHtmt((CDBConn *)local_2e4);
    }
    local_8 = 0xffffffff;
    CDBConn::~CDBConn((CDBConn *)local_2e4);
  }
  else if (local_28 == 3) {
    CDBConn::CDBConn((CDBConn *)&local_40c,&g_linDB);
    local_8 = 2;
    local_2f0 = 0;
    puVar6 = &local_2f0;
    sVar2 = _strlen(param_7);
    _SQLBindParameter_40(local_40c,1,1,1,0xc,0xe,0,param_7,sVar2,puVar6);
    local_2ec = 0;
    _SQLBindParameter_40(local_40c,2,1,0x5d,0xb,0x13,0,&local_3c,0,&local_2ec);
    local_3f4 = 0;
    _SQLBindParameter_40(local_40c,3,1,0x5d,0xb,0x13,0,&local_20,0,&local_3f4);
    _sprintf(local_3f0,s__CALL_dbo_ap_LogoutWithPoint_____004674ec);
    local_2e8 = _SQLExecDirect_12(local_40c,local_3f0,0xfffffffd);
    if (local_2e8 == 0) {
      CDBConn::ResetHtmt((CDBConn *)&local_40c);
    }
    else {
      CDBConn::Error((CDBConn *)&local_40c,3,local_40c,local_3f0);
      CDBConn::ResetHtmt((CDBConn *)&local_40c);
    }
    local_8 = 0xffffffff;
    CDBConn::~CDBConn((CDBConn *)&local_40c);
  }
  InterlockedDecrement(&DAT_00480424);
  ExceptionList = local_10;
  return true;
}

