// void OnClose(CSocketServer * this) @ 0x410d11 (L2AuthD.exe)

/* public: virtual void __thiscall CSocketServer::OnClose(void) */

void __thiscall CSocketServer::OnClose(CSocketServer *this)

{
  tm *ptVar1;
  char *pcVar2;
  int iVar3;
  CLog *this_00;
  CFileLog **ppCVar4;
  time_t tVar5;
  undefined4 uVar6;
  CSocketServer *pCVar7;
  CDBConn local_4c [20];
  CFileLog *local_38 [4];
  int local_28;
  int local_24;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c863;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(this + 0xa0) = 2;
  tVar5 = _time((time_t *)0x0);
  local_14 = (undefined4)tVar5;
  ptVar1 = _localtime((time_t *)&local_14);
  ppCVar4 = local_38;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppCVar4 = (CFileLog *)ptVar1->tm_sec;
    ptVar1 = (tm *)&ptVar1->tm_min;
    ppCVar4 = ppCVar4 + 1;
  }
  uVar6 = *(undefined4 *)(this + 0x5c);
  pCVar7 = this;
  pcVar2 = IP(this);
  CLog::AddLog(this_00,0x47fa00,(char *)0x3,s__close_connection_from__s___x__x_0046a5c4,pcVar2,uVar6
               ,pCVar7);
  uVar6 = *(undefined4 *)(this + 0x5c);
  pcVar2 = IP(this);
  CFileLog::AddLog(local_38[3],0x47f8c8,(char *)0x0,s__d__d__d__d__d__d_main_server_co_0046a5e8,
                   local_24 + 0x76c,local_28 + 1,local_38[3],local_38[2],local_38[1],local_38[0],
                   pcVar2,uVar6);
  if ('\0' < (char)this[0x60]) {
    AccountDB::RemoveAll(&accountdb,(int)(char)this[0x60]);
  }
  iVar3 = SetServerSocket(*(undefined4 *)(this + 0xa8),*(undefined4 *)(this + 0x5c));
  if (0 < iVar3) {
    CServer::RemoveSocket(&server,*(undefined4 *)(this + 0xa8));
  }
  CDBConn::CDBConn(local_4c,&g_linDB);
  local_8 = 0;
  CDBConn::Execute(local_4c,(char *)local_4c,s_update_worldstatus_set_status_0_w_0046a628,
                   (int)(char)this[0x60]);
  SetServerStatus((char)this[0x60],'\0');
  local_8 = 0xffffffff;
  CDBConn::~CDBConn(local_4c);
  ExceptionList = local_10;
  return;
}

