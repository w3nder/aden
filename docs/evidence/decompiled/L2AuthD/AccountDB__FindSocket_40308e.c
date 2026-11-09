// uint FindSocket(AccountDB * this, int param_1, bool param_2) @ 0x40308e (L2AuthD.exe)

/* public: unsigned int __thiscall AccountDB::FindSocket(int,bool) */

uint __thiscall AccountDB::FindSocket(AccountDB *this,int param_1,bool param_2)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  HANDLE local_14;
  iterator local_10 [4];
  HANDLE local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = (HANDLE)0x0;
  local_14 = (HANDLE)0x0;
  if (param_2) {
    CreateTimerQueueTimer(&local_c,(HANDLE)0x0,TimerRoutine,(PVOID)param_1,300000,0,0);
  }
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
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    local_8 = *(uint *)(ppVar3 + 0x18);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    local_14 = *(HANDLE *)(ppVar3 + 0x30);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    *(HANDLE *)(ppVar3 + 0x30) = local_c;
  }
  CLock::Leave((CLock *)(this + 0x14));
  if (local_14 != (HANDLE)0x0) {
    DeleteTimerQueueTimer((HANDLE)0x0,local_14,(HANDLE)0x0);
  }
  return local_8;
}

