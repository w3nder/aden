// bool logoutAccount(AccountDB * this, int param_1, int param_2) @ 0x4035f9 (L2AuthD.exe)

/* public: bool __thiscall AccountDB::logoutAccount(int,int) */

bool __thiscall AccountDB::logoutAccount(AccountDB *this,int param_1,int param_2)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  size_t sVar4;
  undefined1 auStack_62 [6];
  undefined1 local_5c [8];
  int local_54;
  int local_50;
  pair<int_const_,LoginUser> local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  char local_3c [14];
  undefined1 local_2e;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f398;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStack_62 + -0xe;
  local_20 = local_20 & 0xffffff00;
  local_8 = 0;
  local_2c = 0;
  local_44 = 0;
  local_40 = 0;
  local_28 = 0;
  local_24 = 0;
  ExceptionList = &local_14;
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),&local_50);
  piVar2 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=((iterator *)&local_50,piVar2);
  if ((bVar1) &&
     (ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&local_50), *(int *)(ppVar3 + 8) == param_2)) {
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_50);
    if (*(int *)(ppVar3 + 0x1c) == 4) {
      CLock::Leave((CLock *)(this + 0x14));
      bVar1 = quitGamePlay(&accountdb,param_1,0,0);
      local_20 = CONCAT31(local_20._1_3_,bVar1);
      if (bVar1) {
        bVar1 = logoutAccount(&accountdb,param_1);
        local_20 = (uint)bVar1;
      }
      ExceptionList = local_14;
      return (bool)(undefined1)local_20;
    }
    sVar4 = 0xf;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_50);
    _strncpy(local_3c,(char *)(ppVar3 + 0x20),sVar4);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_50);
    local_48 = *(undefined4 *)(ppVar3 + 0xc);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_50);
    local_2c = *(int *)(ppVar3 + 0x10);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_50);
    local_4c = ppVar3[0x34];
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_50);
    local_44 = *(undefined4 *)(ppVar3 + 0x38);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_50);
    local_40 = (int)(char)ppVar3[0x48];
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_50);
    local_28 = (int)(char)ppVar3[0x14];
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_50);
    local_24 = *(uint *)(ppVar3 + 0x44);
    std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::erase
              ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),local_5c,
               local_50);
    local_20 = CONCAT31(local_20._1_3_,1);
  }
  CLock::Leave((CLock *)(this + 0x14));
  local_2e = 0;
  if ((local_20 & 0xff) != 0) {
    if ((DAT_004785c0 != '\0') && ((local_24 & 4) == 4)) {
      SendWantedServerLogout(local_3c,param_1,local_28);
    }
    if (((local_2c < 1000) && (0 < local_2c)) &&
       (local_54 = CIPSessionDB::DelSessionID(&ipsessionDB,param_1), local_54 != 0)) {
      CIPSessionDB::ReleaseSessionRequest(&ipsessionDB,local_54,local_48,local_2c);
    }
    sVar4 = _strlen(local_3c);
    if ((1 < sVar4) && ((char)local_4c < '\a')) {
      WriteLogD(0x33f,local_3c,local_48,local_2c,local_40,(int)(char)local_4c,0,0,param_1);
    }
  }
  ExceptionList = local_14;
  return (bool)(undefined1)local_20;
}

