// char UserTimeLogin(AccountDB * this, int param_1, LoginUser * param_2, int * param_3) @ 0x4047e1 (L2AuthD.exe)

/* public: char __thiscall AccountDB::UserTimeLogin(int,struct LoginUser *,int *) */

char __thiscall
AccountDB::UserTimeLogin(AccountDB *this,int param_1,LoginUser *param_2,int *param_3)

{
  char cVar1;
  char local_8;
  
  cVar1 = CheckUserTime(&accountdb,param_1,param_3);
  if (cVar1 == '\0') {
    local_8 = '\0';
  }
  else {
    local_8 = '\x13';
  }
  return local_8;
}

