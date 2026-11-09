// char ConfirmIPCharge(CIPSessionDB * this, uint param_1, uint param_2, int param_3, char param_4) @ 0x4267a2 (L2AuthD.exe)

/* public: char __thiscall CIPSessionDB::ConfirmIPCharge(unsigned int,unsigned int,int,char) */

char __thiscall
CIPSessionDB::ConfirmIPCharge(CIPSessionDB *this,uint param_1,uint param_2,int param_3,char param_4)

{
  bool bVar1;
  int iVar2;
  char local_20;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f7d0;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_20 = '\0';
  local_8 = 0;
  ExceptionList = &local_14;
  iVar2 = FindSessionID(this,param_1);
  if ((((pIPSocket == (CIPSocket *)0x0) || (IPServerReconnect != false)) || (DAT_0047857a == '\0'))
     || (iVar2 == 0)) {
    local_20 = '\n';
  }
  else {
    CRWLock::ReadLock(&gIPLock);
    bVar1 = CIPSocket::Send(pIPSocket,(char *)pIPSocket,s_cdddcdd_0046c5b0,10,iVar2,
                            *(undefined4 *)(pIPSocket + 0x60),param_1,(int)param_4,param_2,param_3);
    CRWLock::ReadUnlock(&gIPLock);
    if (!bVar1) {
      local_20 = '\n';
    }
  }
  ExceptionList = local_14;
  return local_20;
}

