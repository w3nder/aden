// void SetAddress(CSocketServer * this, in_addr param_1) @ 0x41115c (L2AuthD.exe)

/* public: void __thiscall CSocketServer::SetAddress(struct in_addr) */

void __thiscall CSocketServer::SetAddress(CSocketServer *this,undefined4 param_2)

{
  CDBConn local_24 [20];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c876;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(this + 0xa8) = param_2;
  if (DAT_004785d2 == '\0') {
    CDBConn::CDBConn(local_24,&g_linDB);
    local_8 = 0;
    CDBConn::Execute((CDBConn *)(int)(char)this[0x60],(char *)local_24,
                     s_update_worldstatus_set_status_1_w_0046a6d8,(CDBConn *)(int)(char)this[0x60]);
    SetServerStatus((char)this[0x60],'\x01');
    this[0x68] = (CSocketServer)0x1;
    local_8 = 0xffffffff;
    CDBConn::~CDBConn(local_24);
  }
  ExceptionList = local_10;
  return;
}

