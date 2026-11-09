// char ReleaseSessionRequest(CIPSessionDB * this, int param_1, in_addr param_2, int param_3) @ 0x4250bf (L2AuthD.exe)

/* public: char __thiscall CIPSessionDB::ReleaseSessionRequest(int,struct in_addr,int) */

char __thiscall
CIPSessionDB::ReleaseSessionRequest
          (undefined4 param_1_00,int param_1,undefined4 param_3,undefined4 param_4)

{
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f700;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_8 = 0;
  if ((((param_1 != 0) && (DAT_0047857a != '\0')) && (!IPServerReconnect)) &&
     (pIPSocket != (CIPSocket *)0x0)) {
    ExceptionList = &local_14;
    CRWLock::ReadLock(&gIPLock);
    CIPSocket::Send(*(CIPSocket **)(pIPSocket + 0x60),(char *)pIPSocket,s_cddddd_0046c054,3,param_1,
                    *(CIPSocket **)(pIPSocket + 0x60),DAT_00478568,param_3,param_4);
    CRWLock::ReadUnlock(&gIPLock);
  }
  ExceptionList = local_14;
  return '\0';
}

