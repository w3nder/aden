// void RemoveAll(AccountDB * this, int param_1) @ 0x402e5f (L2AuthD.exe)

/* public: void __thiscall AccountDB::RemoveAll(int) */

void __thiscall AccountDB::RemoveAll(AccountDB *this,int param_1)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 local_18 [4];
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::begin
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  while( true ) {
    piVar2 = (iterator *)
             std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                       ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4))
    ;
    bVar1 = std::
            _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
            ::iterator::operator!=((iterator *)&local_c,piVar2);
    if (!bVar1) break;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_c);
    if (((char)ppVar3[0x14] == param_1) ||
       (ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->((iterator *)&local_c), (char)ppVar3[0x4d] == param_1)) {
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&local_c);
      if (*(int *)(ppVar3 + 0x10) < 1000) {
        ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->((iterator *)&local_c);
        local_8 = CIPSessionDB::DelSessionID(&ipsessionDB,*(int *)ppVar3);
        if (local_8 != 0) {
          ppVar3 = std::
                   _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                   ::iterator::operator->((iterator *)&local_c);
          uVar5 = *(undefined4 *)(ppVar3 + 0x10);
          ppVar3 = std::
                   _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                   ::iterator::operator->((iterator *)&local_c);
          CIPSessionDB::ReleaseSessionRequest
                    (&ipsessionDB,local_8,*(undefined4 *)(ppVar3 + 0xc),uVar5);
        }
      }
      puVar4 = (undefined4 *)
               std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::erase
                         ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)
                          (this + 4),local_14,local_c);
      local_c = *puVar4;
      InterlockedDecrement(&DAT_00480424);
    }
    else {
      std::
      _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
      ::iterator::operator++((iterator *)&local_c,(int)local_18);
    }
  }
  CLock::Leave((CLock *)(this + 0x14));
  return;
}

