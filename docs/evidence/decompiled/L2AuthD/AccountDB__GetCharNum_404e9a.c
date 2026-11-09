// int GetCharNum(AccountDB * this, int param_1) @ 0x404e9a (L2AuthD.exe)

/* public: int __thiscall AccountDB::GetCharNum(int) */

int __thiscall AccountDB::GetCharNum(AccountDB *this,int param_1)

{
  int iVar1;
  bool bVar2;
  bool local_2c [4];
  CDBConn local_28 [20];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c53c;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  CDBConn::CDBConn(local_28,&g_linDB);
  local_8 = 0;
  CDBConn::Bind(local_28,&local_14);
  bVar2 = CDBConn::Execute((CDBConn *)param_1,(char *)local_28,
                           s_SELECT_user_char_num_FROM_user_d_00467598,param_1,this);
  if (bVar2) {
    local_2c[0] = false;
    CDBConn::Fetch(local_28,local_2c);
  }
  else {
    local_14 = -1;
  }
  iVar1 = local_14;
  local_8 = 0xffffffff;
  CDBConn::~CDBConn(local_28);
  ExceptionList = local_10;
  return iVar1;
}

