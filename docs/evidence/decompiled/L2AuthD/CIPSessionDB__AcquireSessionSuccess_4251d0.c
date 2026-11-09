// char AcquireSessionSuccess(CIPSessionDB * this, int param_1, int param_2, char param_3, int param_4, int param_5) @ 0x4251d0 (L2AuthD.exe)

/* public: char __thiscall CIPSessionDB::AcquireSessionSuccess(int,int,char,int,int) */

char __thiscall
CIPSessionDB::AcquireSessionSuccess
          (CIPSessionDB *this,int param_1,int param_2,char param_3,int param_4,int param_5)

{
  bool bVar1;
  CSocketServerEx *this_00;
  int iVar2;
  undefined1 local_3e [26];
  LoginUser *local_24;
  char local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f710;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = local_3e + -0xe;
  local_8 = 0;
  local_24 = (LoginUser *)0x0;
  ExceptionList = &local_14;
  DelUserWait(this,param_1,&local_24);
  if (local_24 == (LoginUser *)0x0) {
    local_20 = '\x01';
    ReleaseSessionRequest(this,param_2,0,param_5);
  }
  else {
    this_00 = CIOServerEx::FindSocket(&serverEx,*(uint *)(local_24 + 0x14));
    if (this_00 == (CSocketServerEx *)0x0) {
      ReleaseSessionRequest(this,param_2,*(undefined4 *)(local_24 + 8),param_5);
      operator_delete(local_24);
      local_20 = '\0';
    }
    else {
      *(int *)(local_24 + 0xc) = param_5;
      bVar1 = AccountDB::RegAccount(&accountdb,local_24,param_1,this_00,param_4,0);
      if (bVar1) {
        iVar2 = AddSessionID(this,param_1,param_2);
        if (iVar2 == 0) {
          AccountDB::logoutAccount(&accountdb,param_1);
          ReleaseSessionRequest(this,param_2,*(undefined4 *)(local_24 + 8),param_5);
        }
      }
      else {
        ReleaseSessionRequest(this,param_2,*(undefined4 *)(local_24 + 8),param_5);
      }
      CIOObject::ReleaseRef((CIOObject *)this_00);
      operator_delete(local_24);
      local_20 = param_3;
    }
  }
  ExceptionList = local_14;
  return local_20;
}

