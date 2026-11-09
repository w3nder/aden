// bool UpdateCharLocation(AccountDB * this, int param_1, int param_2, char param_3, int param_4, int param_5) @ 0x4050dc (L2AuthD.exe)

/* public: bool __thiscall AccountDB::UpdateCharLocation(int,int,char,int,int) */

bool __thiscall
AccountDB::UpdateCharLocation
          (AccountDB *this,int param_1,int param_2,char param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  bool bVar2;
  CDBConn local_28 [20];
  undefined1 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c562;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  CDBConn::CDBConn(local_28,&g_linDB);
  local_8 = 0;
  bVar2 = CDBConn::Execute((CDBConn *)param_4,(char *)local_28,
                           s_UPDATE_user_char_set_char_id__d__0046768c,param_4,param_5,param_1,
                           param_2,(int)param_3,this);
  if (bVar2) {
    local_14 = 1;
  }
  uVar1 = local_14;
  local_8 = 0xffffffff;
  CDBConn::~CDBConn(local_28);
  ExceptionList = local_10;
  return (bool)uVar1;
}

