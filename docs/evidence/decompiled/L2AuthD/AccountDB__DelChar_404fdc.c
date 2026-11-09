// bool DelChar(AccountDB * this, int param_1, int param_2, char param_3) @ 0x404fdc (L2AuthD.exe)

/* public: bool __thiscall AccountDB::DelChar(int,int,char) */

bool __thiscall AccountDB::DelChar(AccountDB *this,int param_1,int param_2,char param_3)

{
  undefined1 uVar1;
  undefined4 local_12c [5];
  char local_118 [256];
  undefined1 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  
  local_18 = 0;
  CDBConn::CDBConn((CDBConn *)local_12c,&g_linDB);
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  _SQLBindParameter_40(local_12c[0],1,1,0xffffffee,4,0,0,&param_1,0,&local_c,this);
  _SQLBindParameter_40(local_12c[0],2,1,0xffffffee,4,0,0,&param_2,0,&local_10);
  _SQLBindParameter_40(local_12c[0],3,1,0xfffffffa,0xfffffffa,0,0,&param_3,0,&local_14);
  _sprintf(local_118,s__CALL_dbo_ap_delchar___________0046766c);
  local_8 = _SQLExecDirect_12(local_12c[0],local_118,0xfffffffd);
  if ((local_8 == 0) || (local_8 == 1)) {
    local_18 = 1;
  }
  uVar1 = local_18;
  CDBConn::~CDBConn((CDBConn *)local_12c);
  return (bool)uVar1;
}

