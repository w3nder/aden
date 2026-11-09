// bool DelUserWait(CIPSessionDB * this, int param_1, LoginUser * * param_2) @ 0x424962 (L2AuthD.exe)

/* private: bool __thiscall CIPSessionDB::DelUserWait(int,struct LoginUser * *) */

bool __thiscall CIPSessionDB::DelUserWait(CIPSessionDB *this,int param_1,LoginUser **param_2)

{
  bool bVar1;
  int *piVar2;
  iterator *piVar3;
  pair<int_const_,LoginUser*> *ppVar4;
  undefined1 auStackY_c8 [128];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  undefined1 local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f690;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStackY_c8 + 0x88;
  local_20 = 0;
  local_8 = 0;
  ExceptionList = &local_14;
  std::
  _Tree<int,std::pair<int_const_,LoginUser*>,std::map<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_>::_Kfn,std::less<int>,std::xallocator<LoginUser*>_>
  ::iterator::iterator((iterator *)&local_24);
  CLock::Enter((CLock *)(this + 0x24));
  piVar2 = _find___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__std__QAE_AViterator____Tree_HU__pair___CBHPAULoginUser___std__U_Kfn___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__2_U__less_H_2_V__xallocator_PAULoginU1b0de6a7
                     (this + 0x14,&local_28);
  local_24 = *piVar2;
  piVar3 = (iterator *)
           _end___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__std__QAE_AViterator____Tree_HU__pair___CBHPAULoginUser___std__U_Kfn___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__2_U__less_H_2_V__xallocator_PAULoginUsede3b20a
                     (this + 0x14,local_2c);
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser*>,std::map<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_>::_Kfn,std::less<int>,std::xallocator<LoginUser*>_>
          ::iterator::operator!=((iterator *)&local_24,piVar3);
  if (bVar1) {
    ppVar4 = std::
             _Tree<int,std::pair<int_const_,LoginUser*>,std::map<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_>::_Kfn,std::less<int>,std::xallocator<LoginUser*>_>
             ::iterator::operator->((iterator *)&local_24);
    *param_2 = *(LoginUser **)(ppVar4 + 4);
    _erase___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__std__QAE_AViterator____Tree_HU__pair___CBHPAULoginUser___std__U_Kfn___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__2_U__less_H_2_V__xallocator_PAULogin51f864d7
              (this + 0x14,local_30,local_24);
    CLock::Leave((CLock *)(this + 0x24));
    local_20 = 1;
  }
  else {
    CLock::Leave((CLock *)(this + 0x24));
  }
  ExceptionList = local_14;
  return (bool)local_20;
}

