// bool CreateChar(AccountDB * this, int param_1, int param_2, char param_3) @ 0x404f3e (L2AuthD.exe)

/* public: bool __thiscall AccountDB::CreateChar(int,int,char) */

bool __thiscall AccountDB::CreateChar(AccountDB *this,int param_1,int param_2,char param_3)

{
  undefined1 uVar1;
  bool bVar2;
  CDBConn local_28 [20];
  undefined1 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c54f;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  CDBConn::CDBConn(local_28,&g_linDB);
  local_8 = 0;
  bVar2 = CDBConn::Execute((CDBConn *)(int)param_3,(char *)local_28,
                           s_INSERT_INTO_user_char___uid__wor_004675dc,param_1,
                           (CDBConn *)(int)param_3,param_2,this);
  if (bVar2) {
    CDBConn::Execute((CDBConn *)param_1,(char *)local_28,s_update_user_data_set_user_char_n_00467624
                     ,param_1);
    local_14 = 1;
  }
  uVar1 = local_14;
  local_8 = 0xffffffff;
  CDBConn::~CDBConn(local_28);
  ExceptionList = local_10;
  return (bool)uVar1;
}

