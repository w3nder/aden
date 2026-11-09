// bool recordGamePlayTime(AccountDB * this, int param_1, int param_2) @ 0x403aa1 (L2AuthD.exe)

/* public: bool __thiscall AccountDB::recordGamePlayTime(int,int) */

bool __thiscall AccountDB::recordGamePlayTime(AccountDB *this,int param_1,int param_2)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  time_t tVar4;
  size_t _Count;
  undefined1 auStack_76 [6];
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 local_6b [4];
  char local_67 [14];
  undefined1 local_59;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  iterator local_50 [4];
  pair<int_const_,LoginUser> local_4c;
  undefined4 local_48;
  HANDLE local_44;
  int local_40;
  uint local_3c;
  char local_38 [16];
  int local_28;
  uint local_24;
  uint local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f3a8;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStack_76 + -0xe;
  local_20 = local_20 & 0xffffff00;
  local_8 = 0;
  local_44 = (HANDLE)0x0;
  ExceptionList = &local_14;
  _memset(local_38,0,0xf);
  local_4c = (pair<int_const_,LoginUser>)0x0;
  local_48 = 0;
  local_28 = 0;
  local_40 = 0;
  local_24 = 0;
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),
             (int *)local_50);
  piVar2 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=(local_50,piVar2);
  if (bVar1) {
    tVar4 = _time((time_t *)0x0);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    *(int *)(ppVar3 + 4) = (int)tVar4;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    ppVar3[0x14] = param_2._0_1_;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    *(undefined4 *)(ppVar3 + 0x1c) = 4;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    local_44 = *(HANDLE *)(ppVar3 + 0x30);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    *(undefined4 *)(ppVar3 + 0x30) = 0;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    ppVar3[0x4d] = (pair<int_const_,LoginUser>)0x0;
    _Count = 0xf;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    _strncpy(local_38,(char *)(ppVar3 + 0x20),_Count);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    local_3c = *(uint *)(ppVar3 + 0xc);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    local_4c = ppVar3[0x34];
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    local_28 = *(int *)(ppVar3 + 0x10);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    local_48 = *(undefined4 *)(ppVar3 + 0x38);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    local_40 = (int)(char)ppVar3[0x48];
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_50);
    local_24 = *(uint *)(ppVar3 + 0x44);
    local_20 = CONCAT31(local_20._1_3_,1);
  }
  CLock::Leave((CLock *)(this + 0x14));
  if (((local_28 < 1000) && (0 < local_28)) && ((local_20 & 0xff) != 0)) {
    CIPSessionDB::ConfirmIPCharge(&ipsessionDB,param_1,local_3c,local_28,(char)param_2._0_1_);
  }
  if (local_44 != (HANDLE)0x0) {
    DeleteTimerQueueTimer((HANDLE)0x0,local_44,(HANDLE)0x0);
  }
  if ((local_20 & 0xff) != 0) {
    InterlockedIncrement(&DAT_00480424);
    WriteLogD(0x322,local_38,local_3c,local_28,local_40,(int)(char)local_4c,0,DAT_00480424,param_1);
  }
  if (((pWantedSocket != (CWantedSocket *)0x0) && (DAT_004785c0 != '\0')) &&
     (((local_24 & 4) == 4 && ((local_20 & 0xff) != 0)))) {
    _memset(&local_6c,0,0x1c);
    if (DAT_00478568 == 8) {
      local_6c = 2;
    }
    _memcpy(local_6b,&param_1,4);
    _strncpy(local_67,local_38,0xe);
    local_59 = param_2._0_1_;
    tVar4 = _time((time_t *)0x0);
    local_70 = (undefined4)tVar4;
    _memcpy(local_58,&local_70,4);
    _memcpy(local_54,&local_3c,4);
    if ((DAT_004785c0 != '\0') && (WantedServerReconnect == false)) {
      CRWLock::ReadLock(&gWantedLock);
      CIOObject::AddRef((CIOObject *)pWantedSocket);
      CWantedSocket::Send(pWantedSocket,(char *)pWantedSocket,&DAT_00467340,0,0x1c,&local_6c);
      CIOObject::ReleaseRef((CIOObject *)pWantedSocket);
      CRWLock::ReadUnlock(&gWantedLock);
    }
  }
  ExceptionList = local_14;
  return (bool)(undefined1)local_20;
}

