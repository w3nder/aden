// char AboutToPlay(AccountDB * this, int param_1, char * param_2, int param_3, int param_4, int param_5, int param_6, CSocketServerEx * param_7, int param_8, int param_9) @ 0x404a52 (L2AuthD.exe)

/* public: char __thiscall AccountDB::AboutToPlay(int,char *,int,int,int,int,class CSocketServerEx
   *,int,int) */

char __thiscall
AccountDB::AboutToPlay
          (AccountDB *this,int param_1,char *param_2,int param_3,int param_4,int param_5,int param_6
          ,CSocketServerEx *param_7,int param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  CDBConn *this_00;
  CSocketServerEx *extraout_ECX;
  CSocketServerEx *extraout_ECX_00;
  CSocketServerEx *this_01;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 local_f4 [88];
  undefined1 local_9c [88];
  undefined4 local_44;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c [5];
  char local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c529;
  local_10 = ExceptionList;
  local_18 = '\0';
  local_14 = 0;
  ExceptionList = &local_10;
  bVar1 = GetServerStatus((char)param_8);
  if ((bVar1) || (param_7 == (CSocketServerEx *)0x0)) {
    if (DAT_00478576 == '\0') {
      this_01 = (CSocketServerEx *)param_8;
      if ((param_8 <= DAT_0048163c) && (0 < param_8)) {
        uVar5 = 0;
        pcVar4 = s_cdsdddd_00467588;
        iVar3 = param_1;
        iVar2 = CServerList::GetAt(&g_ServerList,(int)local_f4);
        local_14 = SendSocket(*(undefined4 *)(iVar2 + 0x40),pcVar4,uVar5,iVar3,param_2,param_3,
                              param_4,param_5,param_9);
        this_01 = extraout_ECX_00;
      }
    }
    else {
      _memset(local_40,0,0x10);
      CDBConn::CDBConn((CDBConn *)local_2c,&g_linDB);
      local_8 = 0;
      local_44 = 0;
      _SQLBindCol_24(local_2c[0],1,0xfffffffe,local_40,0x10,&local_44);
      CDBConn::Execute(this_00,(char *)local_2c,s_SELECT_user_data_FROM_user_data_w_0046753c,param_1
                      );
      CDBConn::Fetch((CDBConn *)local_2c,(bool *)0x0);
      local_30 = 0x10;
      if ((param_8 <= DAT_0048163c) && (0 < param_8)) {
        puVar7 = local_40;
        uVar6 = 0x10;
        uVar5 = 0;
        pcVar4 = s_cdsdddbd_0046757c;
        iVar3 = param_1;
        iVar2 = CServerList::GetAt(&g_ServerList,(int)local_9c);
        local_14 = SendSocket(*(undefined4 *)(iVar2 + 0x40),pcVar4,uVar5,iVar3,param_2,param_3,
                              param_4,param_5,uVar6,puVar7,param_9);
      }
      local_8 = 0xffffffff;
      CDBConn::~CDBConn((CDBConn *)local_2c);
      this_01 = extraout_ECX;
    }
    if (param_7 != (CSocketServerEx *)0x0) {
      if (local_14 == 0) {
        local_18 = '\b';
        CSocketServerEx::Send(this_01,(char *)param_7,&DAT_00467590,6,8);
      }
      else {
        iVar3 = UpdateSocket(this,param_1,*(uint *)(param_7 + 0x58),param_6,param_8);
        local_18 = (char)iVar3;
        if (local_18 != '\0') {
          CSocketServerEx::Send
                    ((CSocketServerEx *)(int)local_18,(char *)param_7,&DAT_00467594,6,
                     (CSocketServerEx *)(int)local_18);
        }
      }
    }
  }
  else {
    local_18 = '\b';
    CSocketServerEx::Send((CSocketServerEx *)&DAT_00000008,(char *)param_7,&DAT_00467538,6,8);
  }
  ExceptionList = local_10;
  return local_18;
}

