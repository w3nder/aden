// bool GetAccountInfoForIPStop(AccountDB * this, int param_1, char * param_2, int * param_3, in_addr * param_4, long * param_5) @ 0x404d70 (L2AuthD.exe)

/* public: bool __thiscall AccountDB::GetAccountInfoForIPStop(int,char *,int *,struct in_addr *,long
   *) */

bool __thiscall
AccountDB::GetAccountInfoForIPStop
          (AccountDB *this,int param_1,char *param_2,int *param_3,in_addr *param_4,long *param_5)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  size_t _Count;
  iterator local_c [4];
  undefined1 local_8;
  
  local_8 = 0;
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),
             (int *)local_c);
  piVar2 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=(local_c,piVar2);
  if (bVar1) {
    _Count = 0xf;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_c);
    _strncpy(param_2,(char *)(ppVar3 + 0x20),_Count);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_c);
    *param_3 = *(int *)(ppVar3 + 0x10);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_c);
    *(undefined4 *)param_4 = *(undefined4 *)(ppVar3 + 0xc);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_c);
    *param_5 = *(long *)(ppVar3 + 4);
    CLock::Leave((CLock *)(this + 0x14));
    local_8 = 1;
  }
  else {
    CLock::Leave((CLock *)(this + 0x14));
  }
  return (bool)local_8;
}

