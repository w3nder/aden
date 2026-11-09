// char FindAccount(AccountDB * this, int param_1, char * param_2) @ 0x402340 (L2AuthD.exe)

/* public: char __thiscall AccountDB::FindAccount(int,char *) */

char __thiscall AccountDB::FindAccount(AccountDB *this,int param_1,char *param_2)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  size_t _Count;
  iterator local_10 [4];
  HANDLE local_c;
  pair<int_const_,LoginUser> local_8;
  
  local_8 = (pair<int_const_,LoginUser>)0x0;
  local_c = (HANDLE)0x0;
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),
             (int *)local_10);
  piVar2 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=(local_10,piVar2);
  if (bVar1) {
    _Count = 0xf;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    _strncpy(param_2,(char *)(ppVar3 + 0x20),_Count);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    local_c = *(HANDLE *)(ppVar3 + 0x30);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    *(undefined4 *)(ppVar3 + 0x30) = 0;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    local_8 = ppVar3[0x4c];
    CLock::Leave((CLock *)(this + 0x14));
  }
  else {
    CLock::Leave((CLock *)(this + 0x14));
    local_8 = (pair<int_const_,LoginUser>)0xff;
  }
  if (local_c != (HANDLE)0x0) {
    DeleteTimerQueueTimer((HANDLE)0x0,local_c,(HANDLE)0x0);
  }
  return (char)local_8;
}

