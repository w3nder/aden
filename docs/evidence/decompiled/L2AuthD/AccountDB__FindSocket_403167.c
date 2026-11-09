// uint FindSocket(AccountDB * this, int param_1, int param_2, bool param_3, char * param_4, char * param_5) @ 0x403167 (L2AuthD.exe)

/* public: unsigned int __thiscall AccountDB::FindSocket(int,int,bool,char *,char *) */

uint __thiscall
AccountDB::FindSocket
          (AccountDB *this,int param_1,int param_2,bool param_3,char *param_4,char *param_5)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  size_t sVar4;
  HANDLE local_14;
  iterator local_10 [4];
  HANDLE local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = (HANDLE)0x0;
  local_14 = (HANDLE)0x0;
  if (param_3) {
    CreateTimerQueueTimer(&local_c,(HANDLE)0x0,TimerRoutine,(PVOID)param_1,300000,0,0);
  }
  *param_4 = '\0';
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
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    if (param_2 == (char)ppVar3[0x4d]) {
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->(local_10);
      ppVar3[0x14] = param_2._0_1_;
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->(local_10);
      *(undefined4 *)(ppVar3 + 0x1c) = 3;
      sVar4 = 0xe;
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->(local_10);
      _strncpy(param_5,(char *)(ppVar3 + 0x20),sVar4);
    }
    else {
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->(local_10);
      *param_4 = (char)ppVar3[0x4d];
      sVar4 = 0xe;
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->(local_10);
      _strncpy(param_5,(char *)(ppVar3 + 0x20),sVar4);
    }
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    ppVar3[0x4d] = (pair<int_const_,LoginUser>)0x0;
  }
  CLock::Leave((CLock *)(this + 0x14));
  if (local_14 != (HANDLE)0x0) {
    DeleteTimerQueueTimer((HANDLE)0x0,local_14,(HANDLE)0x0);
  }
  return local_8;
}

