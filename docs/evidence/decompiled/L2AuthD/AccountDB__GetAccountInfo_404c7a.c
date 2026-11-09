// bool GetAccountInfo(AccountDB * this, int param_1, char * param_2, int * param_3, int * param_4, int * param_5, uint * param_6) @ 0x404c7a (L2AuthD.exe)

/* public: bool __thiscall AccountDB::GetAccountInfo(int,char *,int *,int *,int *,unsigned int *) */

bool __thiscall
AccountDB::GetAccountInfo
          (AccountDB *this,int param_1,char *param_2,int *param_3,int *param_4,int *param_5,
          uint *param_6)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  size_t _Count;
  iterator local_10 [4];
  HANDLE local_c;
  undefined1 local_8;
  
  local_8 = 0;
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
    *param_3 = *(int *)(ppVar3 + 0x40);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    *param_4 = *(int *)(ppVar3 + 0x44);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    *param_6 = *(uint *)(ppVar3 + 0x18);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    *param_5 = *(int *)(ppVar3 + 8);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    local_c = *(HANDLE *)(ppVar3 + 0x30);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->(local_10);
    *(undefined4 *)(ppVar3 + 0x30) = 0;
    local_8 = 1;
  }
  CLock::Leave((CLock *)(this + 0x14));
  if (local_c != (HANDLE)0x0) {
    DeleteTimerQueueTimer((HANDLE)0x0,local_c,(HANDLE)0x0);
  }
  return (bool)local_8;
}

