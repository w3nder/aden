// char CheckPersonalPayStat(AccountDB * this, CSocketServerEx * param_1, LoginUser * param_2, int param_3) @ 0x40481a (L2AuthD.exe)

/* public: char __thiscall AccountDB::CheckPersonalPayStat(class CSocketServerEx *,struct LoginUser
   *,int) */

char __thiscall
AccountDB::CheckPersonalPayStat
          (AccountDB *this,CSocketServerEx *param_1,LoginUser *param_2,int param_3)

{
  bool bVar1;
  DWORD DVar2;
  CDBConn local_24 [20];
  int local_10;
  int local_c;
  char local_8;
  
  local_8 = '\0';
  local_10 = (*(int *)(param_2 + 0xc) % 1000) / 100;
  local_c = 0;
  if (*(int *)(param_2 + 0xc) == 0) {
    local_8 = '\x12';
  }
  else if (local_10 == 2) {
    local_8 = UserTimeLogin(this,param_3,param_2,&local_c);
  }
  else if (local_10 == 3) {
    CDBConn::CDBConn(local_24,&g_linDB);
    CDBConn::~CDBConn(local_24);
  }
  if (local_8 == '\0') {
    bVar1 = RegAccount(&accountdb,param_2,param_3,param_1,local_c,0);
    if (bVar1) {
      DVar2 = GetTickCount();
      *(DWORD *)(param_1 + 0x78) = DVar2;
      WriteLogD(0x321,param_2 + 0x1c,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                (int)(char)param_2[0x44],(int)(char)param_2[0x30],0,DAT_00480428,param_3);
    }
  }
  else {
    CSocketServerEx::Send
              ((CSocketServerEx *)(int)local_8,(char *)param_1,&DAT_00467514,1,
               (CSocketServerEx *)(int)local_8);
  }
  return local_8;
}

