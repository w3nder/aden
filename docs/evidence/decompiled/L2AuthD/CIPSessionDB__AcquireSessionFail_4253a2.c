// char AcquireSessionFail(CIPSessionDB * this, int param_1, int param_2, char param_3) @ 0x4253a2 (L2AuthD.exe)

/* public: char __thiscall CIPSessionDB::AcquireSessionFail(int,int,char) */

char __thiscall
CIPSessionDB::AcquireSessionFail(CIPSessionDB *this,int param_1,int param_2,char param_3)

{
  CSocketServerEx *this_00;
  LoginUser *local_c;
  char local_8;
  
  local_c = (LoginUser *)0x0;
  DelUserWait(this,param_1,&local_c);
  if (local_c == (LoginUser *)0x0) {
    param_3 = '\x01';
  }
  else {
    this_00 = CIOServerEx::FindSocket(&serverEx,*(uint *)(local_c + 0x14));
    if (this_00 == (CSocketServerEx *)0x0) {
      operator_delete(local_c);
    }
    else if (param_3 == '\x02') {
      CSocketServerEx::Send((CSocketServerEx *)0x15,(char *)this_00,&DAT_0046c10c,8,0x15);
      operator_delete(local_c);
      CIOObject::ReleaseRef((CIOObject *)this_00);
    }
    else {
      local_8 = AccountDB::CheckPersonalPayStat(&accountdb,this_00,local_c,param_1);
      CIOObject::ReleaseRef((CIOObject *)this_00);
      operator_delete(local_c);
      param_3 = local_8;
    }
  }
  return param_3;
}

