// int checkInGame(AccountDB * this, int param_1, int param_2) @ 0x40403b (L2AuthD.exe)

/* public: int __thiscall AccountDB::checkInGame(int,int) */

int __thiscall AccountDB::checkInGame(AccountDB *this,int param_1,int param_2)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  int iVar4;
  undefined1 auStackY_c8 [128];
  iterator local_20 [4];
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f3c8;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStackY_c8 + 0x88;
  local_8 = 0;
  ExceptionList = &local_14;
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),
             (int *)local_20);
  piVar2 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=(local_20,piVar2);
  if (bVar1) {
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_20);
    if (*(int *)(ppVar3 + 0x1c) == 4) {
      CLock::Leave((CLock *)(this + 0x14));
      iVar4 = 7;
    }
    else {
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->(local_20);
      if (*(int *)(ppVar3 + 8) == param_2) {
        CLock::Leave((CLock *)(this + 0x14));
        iVar4 = 0;
      }
      else {
        CLock::Leave((CLock *)(this + 0x14));
        iVar4 = 9;
      }
    }
  }
  else {
    CLock::Leave((CLock *)(this + 0x14));
    iVar4 = 10;
  }
  ExceptionList = local_14;
  return iVar4;
}

