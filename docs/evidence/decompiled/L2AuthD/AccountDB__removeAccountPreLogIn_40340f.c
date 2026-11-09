// bool removeAccountPreLogIn(AccountDB * this, int param_1, uint param_2) @ 0x40340f (L2AuthD.exe)

/* public: bool __thiscall AccountDB::removeAccountPreLogIn(int,unsigned int) */

bool __thiscall AccountDB::removeAccountPreLogIn(AccountDB *this,int param_1,uint param_2)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  size_t sVar4;
  undefined1 local_40 [8];
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  char local_24 [14];
  undefined1 local_16;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = local_c & 0xffffff00;
  local_28 = 0;
  local_30 = 0;
  local_10 = 0;
  local_8 = 0;
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),&local_34);
  piVar2 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=((iterator *)&local_34,piVar2);
  if (bVar1) {
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_34);
    if (*(int *)(ppVar3 + 0x1c) != 3) {
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&local_34);
      if (*(uint *)(ppVar3 + 0x18) == param_2) {
        ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->((iterator *)&local_34);
        local_14 = *(int *)(ppVar3 + 0x10);
        ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->((iterator *)&local_34);
        local_2c = *(undefined4 *)(ppVar3 + 0xc);
        ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->((iterator *)&local_34);
        _strcpy(local_24,(char *)(ppVar3 + 0x20));
        ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->((iterator *)&local_34);
        local_28 = (int)(char)ppVar3[0x48];
        ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->((iterator *)&local_34);
        local_30 = (int)(char)ppVar3[0x34];
        ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->((iterator *)&local_34);
        local_10 = (int)(char)ppVar3[0x14];
        ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->((iterator *)&local_34);
        local_8 = *(uint *)(ppVar3 + 0x44);
        std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::erase
                  ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),
                   local_40,local_34);
        local_c = CONCAT31(local_c._1_3_,1);
      }
    }
  }
  CLock::Leave((CLock *)(this + 0x14));
  local_16 = 0;
  if ((local_14 < 1000) && ((local_c & 0xff) != 0)) {
    local_38 = CIPSessionDB::DelSessionID(&ipsessionDB,param_1);
    if (local_38 != 0) {
      CIPSessionDB::ReleaseSessionRequest(&ipsessionDB,local_38,local_2c,local_14);
    }
  }
  if ((local_c & 0xff) == 1) {
    if ((DAT_004785c0 != '\0') && ((local_8 & 4) == 4)) {
      SendWantedServerLogout(local_24,param_1,local_10);
    }
    sVar4 = _strlen(local_24);
    if ((1 < sVar4) && (local_30 < 7)) {
      WriteLogD(0x33f,local_24,local_2c,local_14,local_28,local_30,0,0,param_1);
    }
  }
  return true;
}

