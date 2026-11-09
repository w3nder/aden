// char CheckUserTime(AccountDB * this, int param_1, int * param_2) @ 0x40492f (L2AuthD.exe)

/* public: char __thiscall AccountDB::CheckUserTime(int,int *) */

char __thiscall AccountDB::CheckUserTime(AccountDB *this,int param_1,int *param_2)

{
  char cVar1;
  undefined4 local_138 [5];
  char local_124 [256];
  bool local_24 [4];
  char local_20;
  undefined4 local_1c;
  short local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c516;
  local_10 = ExceptionList;
  local_20 = '\0';
  ExceptionList = &local_10;
  CDBConn::CDBConn((CDBConn *)local_138,&g_linDB);
  local_8 = 0;
  local_1c = 0;
  _SQLBindParameter_40(local_138[0],1,1,0xffffffee,4,0,0,&param_1,0,&local_1c,this);
  local_14 = 0;
  _SQLBindParameter_40(local_138[0],2,4,0xffffffee,4,0,0,param_2,0,&local_14);
  _sprintf(local_124,s__CALL_dbo_ap_GUserTime_________00467518);
  local_18 = _SQLExecDirect_12(local_138[0],local_124,0xfffffffd);
  if (local_18 == 0) {
    CDBConn::Fetch((CDBConn *)local_138,local_24);
    if (*param_2 < 1) {
      local_20 = '\x13';
    }
  }
  else {
    local_20 = '\x01';
  }
  CDBConn::ResetHtmt((CDBConn *)local_138);
  cVar1 = local_20;
  local_8 = 0xffffffff;
  CDBConn::~CDBConn((CDBConn *)local_138);
  ExceptionList = local_10;
  return cVar1;
}

