// void RemoveAll(AccountDB * this) @ 0x402f6e (L2AuthD.exe)

/* public: void __thiscall AccountDB::RemoveAll(void) */

void __thiscall AccountDB::RemoveAll(AccountDB *this)

{
  bool bVar1;
  undefined4 *puVar2;
  iterator *piVar3;
  pair<int_const_,LoginUser> *ppVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_18 [12];
  undefined4 local_c;
  int local_8;
  
  std::
  _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
  ::iterator::iterator((iterator *)&local_c);
  local_8 = 0;
  CLock::Enter((CLock *)(this + 0x14));
  puVar2 = (undefined4 *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::begin
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  local_c = *puVar2;
  while( true ) {
    piVar3 = (iterator *)
             std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                       ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4))
    ;
    bVar1 = std::
            _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
            ::iterator::operator!=((iterator *)&local_c,piVar3);
    if (!bVar1) break;
    ppVar4 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_c);
    if (*(int *)(ppVar4 + 0x18) != -1) {
      uVar7 = 8;
      uVar6 = 6;
      pcVar5 = &DAT_004672e4;
      ppVar4 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&local_c);
      SendSocketEx(*(uint *)(ppVar4 + 0x18),pcVar5,uVar6,uVar7);
    }
    ppVar4 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_c);
    if (*(int *)(ppVar4 + 0x10) < 1000) {
      ppVar4 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&local_c);
      if (0 < *(int *)(ppVar4 + 0x10)) {
        ppVar4 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->((iterator *)&local_c);
        local_8 = CIPSessionDB::DelSessionID(&ipsessionDB,*(int *)ppVar4);
        if (local_8 != 0) {
          ppVar4 = std::
                   _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                   ::iterator::operator->((iterator *)&local_c);
          uVar6 = *(undefined4 *)(ppVar4 + 0x10);
          ppVar4 = std::
                   _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                   ::iterator::operator->((iterator *)&local_c);
          CIPSessionDB::ReleaseSessionRequest
                    (&ipsessionDB,local_8,*(undefined4 *)(ppVar4 + 0xc),uVar6);
        }
      }
    }
    puVar2 = (undefined4 *)
             std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::erase
                       ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),
                        local_18,local_c);
    local_c = *puVar2;
  }
  CLock::Leave((CLock *)(this + 0x14));
  DAT_00480424 = 0;
  return;
}

