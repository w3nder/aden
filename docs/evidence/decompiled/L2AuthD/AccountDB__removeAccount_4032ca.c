// bool removeAccount(AccountDB * this, int param_1, char * param_2) @ 0x4032ca (L2AuthD.exe)

/* public: bool __thiscall AccountDB::removeAccount(int,char *) */

bool __thiscall AccountDB::removeAccount(AccountDB *this,int param_1,char *param_2)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  size_t _Count;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = local_c & 0xffffff00;
  local_14 = 0;
  local_10 = 0;
  local_8 = 0;
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),&local_1c);
  piVar2 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=((iterator *)&local_1c,piVar2);
  if (bVar1) {
    _Count = 0xf;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_1c);
    _strncpy(param_2,(char *)(ppVar3 + 0x20),_Count);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_1c);
    local_8 = *(uint *)(ppVar3 + 0x44);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_1c);
    local_10 = *(int *)(ppVar3 + 0x10);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_1c);
    local_18 = *(undefined4 *)(ppVar3 + 0xc);
    std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::erase
              ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),local_28,
               local_1c);
    local_c = CONCAT31(local_c._1_3_,1);
  }
  CLock::Leave((CLock *)(this + 0x14));
  param_2[0xe] = '\0';
  if ((local_c & 0xff) != 0) {
    if ((DAT_004785c0 != '\0') && ((local_8 & 4) == 4)) {
      SendWantedServerLogout(param_2,param_1,local_14);
    }
    if (local_10 < 1000) {
      local_20 = CIPSessionDB::DelSessionID(&ipsessionDB,param_1);
      if (local_20 != 0) {
        CIPSessionDB::ReleaseSessionRequest(&ipsessionDB,local_20,local_18,local_10);
      }
    }
  }
  return (bool)(undefined1)local_c;
}

