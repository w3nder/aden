// char AcquireSessionRequest(CIPSessionDB * this, LoginUser * param_1, int param_2) @ 0x424f76 (L2AuthD.exe)

/* public: char __thiscall CIPSessionDB::AcquireSessionRequest(struct LoginUser *,int) */

char __thiscall
CIPSessionDB::AcquireSessionRequest(CIPSessionDB *this,LoginUser *param_1,int param_2)

{
  bool bVar1;
  char local_20;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f6f0;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_20 = '\0';
  local_8 = 0;
  ExceptionList = &local_14;
  bVar1 = AddUserWait(this,param_2,param_1);
  if (bVar1) {
    if (((pIPSocket == (CIPSocket *)0x0) || (IPServerReconnect != false)) || (DAT_0047857a == '\0'))
    {
      local_20 = '\n';
      DelUserWait(this,param_2,(LoginUser **)0x0);
    }
    else {
      bVar1 = CIPSocket::Send(*(CIPSocket **)(param_1 + 8),(char *)pIPSocket,s_csddd_0046bff4,2,
                              param_1 + 0x1c,*(CIPSocket **)(param_1 + 8),DAT_00478568,param_2);
      if (!bVar1) {
        local_20 = '\n';
        DelUserWait(this,param_2,(LoginUser **)0x0);
      }
    }
  }
  else {
    local_20 = '\v';
  }
  ExceptionList = local_14;
  return local_20;
}

