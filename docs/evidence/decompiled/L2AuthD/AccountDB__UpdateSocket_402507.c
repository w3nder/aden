// int UpdateSocket(AccountDB * this, int param_1, uint param_2, int param_3, int param_4) @ 0x402507 (L2AuthD.exe)

/* public: int __thiscall AccountDB::UpdateSocket(int,unsigned int,int,int) */

int __thiscall
AccountDB::UpdateSocket(AccountDB *this,int param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  int iVar4;
  iterator local_8 [4];
  
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),
             (int *)local_8);
  piVar2 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=(local_8,piVar2);
  if (bVar1) {
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_8);
    if (param_3 == *(int *)(ppVar3 + 8)) {
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->(local_8);
      if (*(int *)(ppVar3 + 0x1c) == 4) {
        CLock::Leave((CLock *)(this + 0x14));
        iVar4 = 0xe;
      }
      else {
        ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->(local_8);
        *(uint *)(ppVar3 + 0x18) = param_2;
        ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->(local_8);
        ppVar3[0x4d] = param_4._0_1_;
        ppVar3 = std::
                 _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                 ::iterator::operator->(local_8);
        ppVar3[0x14] = (pair<int_const_,LoginUser>)0x0;
        CLock::Leave((CLock *)(this + 0x14));
        iVar4 = 0;
      }
    }
    else {
      CLock::Leave((CLock *)(this + 0x14));
      iVar4 = 9;
    }
  }
  else {
    CLock::Leave((CLock *)(this + 0x14));
    iVar4 = 10;
  }
  return iVar4;
}

