// char StopIPCharge(CIPSessionDB * this, uint param_1, uint param_2, int param_3, int param_4, long param_5, char param_6, char * param_7) @ 0x42651e (L2AuthD.exe)

/* public: char __thiscall CIPSessionDB::StopIPCharge(unsigned int,unsigned
   int,int,int,long,char,char const *) */

char __thiscall
CIPSessionDB::StopIPCharge
          (CIPSessionDB *this,uint param_1,uint param_2,int param_3,int param_4,long param_5,
          char param_6,char *param_7)

{
  bool bVar1;
  int iVar2;
  char local_20;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f7b0;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_20 = '\0';
  local_8 = 0;
  ExceptionList = &local_14;
  iVar2 = FindSessionID(this,param_1);
  bVar1 = true;
  if (iVar2 == 0) {
    local_20 = '\n';
  }
  else {
    if ((((DAT_0047857a != '\0') && (iVar2 != 0)) && (pIPSocket != (CIPSocket *)0x0)) &&
       (IPServerReconnect == false)) {
      CRWLock::ReadLock(&gIPLock);
      bVar1 = CIPSocket::Send(pIPSocket,(char *)pIPSocket,s_cddddcddsd_0046c4ec,5,
                              *(undefined4 *)(pIPSocket + 0x60),iVar2,param_2,param_3,(int)param_6,
                              param_4,param_5,param_7,DAT_00478568);
      CRWLock::ReadUnlock(&gIPLock);
    }
    if (bVar1 == false) {
      local_20 = '\n';
    }
  }
  ExceptionList = local_14;
  return local_20;
}

