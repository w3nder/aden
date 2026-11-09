// FUN_40fc7a() @ 0x40fc7a (L2AuthD.exe)

undefined1 __cdecl FUN_0040fc7a(CSocketServer *param_1)

{
  CDBConn local_24 [20];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c7ec;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CServerKickList::PopKickUser((CServerKickList *)(param_1 + 0x6c),param_1);
  CDBConn::CDBConn(local_24,&g_linDB);
  local_8 = 0;
  CDBConn::Execute((CDBConn *)param_1,(char *)local_24,s_update_worldstatus_set_status_1_w_0046a2c8,
                   (int)(char)param_1[0x60]);
  SetServerStatus((char)param_1[0x60],'\x01');
  param_1[0x68] = (CSocketServer)0x1;
  local_8 = 0xffffffff;
  CDBConn::~CDBConn(local_24);
  ExceptionList = local_10;
  return 0;
}

