// bool logoutAccount(AccountDB * this, int param_1) @ 0x4038c3 (L2AuthD.exe)

/* public: bool __thiscall AccountDB::logoutAccount(int) */

bool __thiscall AccountDB::logoutAccount(AccountDB *this,int param_1)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  size_t sVar4;
  undefined1 local_44 [8];
  int local_3c;
  int local_38;
  pair<int_const_,LoginUser> local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  char local_24 [14];
  undefined1 local_16;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = local_c & 0xffffff00;
  local_34 = (pair<int_const_,LoginUser>)0x0;
  local_14 = 0;
  local_2c = 0;
  local_28 = 0;
  local_10 = 0;
  local_8 = 0;
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),&local_38);
  piVar2 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=((iterator *)&local_38,piVar2);
  if (bVar1) {
    sVar4 = 0xf;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    _strncpy(local_24,(char *)(ppVar3 + 0x20),sVar4);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    local_30 = *(undefined4 *)(ppVar3 + 0xc);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    local_34 = ppVar3[0x34];
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    local_14 = *(int *)(ppVar3 + 0x10);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    local_2c = *(undefined4 *)(ppVar3 + 0x38);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    local_28 = (int)(char)ppVar3[0x48];
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    local_10 = (int)(char)ppVar3[0x14];
    std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::erase
              ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),local_44,
               local_38);
    CLock::Leave((CLock *)(this + 0x14));
    local_c = CONCAT31(local_c._1_3_,1);
  }
  else {
    CLock::Leave((CLock *)(this + 0x14));
  }
  local_16 = 0;
  if ((local_c & 0xff) != 0) {
    if ((DAT_004785c0 != '\0') && ((local_8 & 4) == 4)) {
      SendWantedServerLogout(local_24,param_1,local_10);
    }
    if ((local_14 < 1000) && (0 < local_14)) {
      local_3c = CIPSessionDB::DelSessionID(&ipsessionDB,param_1);
      if (local_3c != 0) {
        CIPSessionDB::ReleaseSessionRequest(&ipsessionDB,local_3c,local_30,local_14);
      }
    }
    sVar4 = _strlen(local_24);
    if ((1 < sVar4) && ((char)local_34 < '\a')) {
      WriteLogD(0x33f,local_24,local_30,local_14,local_28,(int)(char)local_34,0,0,param_1);
    }
  }
  return (bool)(undefined1)local_c;
}

