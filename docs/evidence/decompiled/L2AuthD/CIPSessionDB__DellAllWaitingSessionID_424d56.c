// bool DellAllWaitingSessionID(CIPSessionDB * this) @ 0x424d56 (L2AuthD.exe)

/* public: bool __thiscall CIPSessionDB::DellAllWaitingSessionID(void) */

bool __thiscall CIPSessionDB::DellAllWaitingSessionID(CIPSessionDB *this)

{
  bool bVar1;
  undefined4 *puVar2;
  iterator *piVar3;
  pair<int_const_,LoginUser*> *ppVar4;
  undefined1 auStackY_c8 [128];
  undefined1 local_30 [4];
  void *local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f6d0;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStackY_c8 + 0x88;
  local_8 = 0;
  ExceptionList = &local_14;
  std::
  _Tree<int,std::pair<int_const_,LoginUser*>,std::map<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_>::_Kfn,std::less<int>,std::xallocator<LoginUser*>_>
  ::iterator::iterator((iterator *)&local_20);
  CLock::Enter((CLock *)(this + 0x24));
  puVar2 = (undefined4 *)
           _begin___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__std__QAE_AViterator____Tree_HU__pair___CBHPAULoginUser___std__U_Kfn___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__2_U__less_H_2_V__xallocator_PAULogina79e0f28
                     (this + 0x14,local_24);
  local_20 = *puVar2;
  while( true ) {
    piVar3 = (iterator *)
             _end___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__std__QAE_AViterator____Tree_HU__pair___CBHPAULoginUser___std__U_Kfn___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__2_U__less_H_2_V__xallocator_PAULoginUsede3b20a
                       (this + 0x14,local_28);
    bVar1 = std::
            _Tree<int,std::pair<int_const_,LoginUser*>,std::map<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_>::_Kfn,std::less<int>,std::xallocator<LoginUser*>_>
            ::iterator::operator!=((iterator *)&local_20,piVar3);
    if (!bVar1) break;
    ppVar4 = std::
             _Tree<int,std::pair<int_const_,LoginUser*>,std::map<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_>::_Kfn,std::less<int>,std::xallocator<LoginUser*>_>
             ::iterator::operator->((iterator *)&local_20);
    local_2c = *(void **)(ppVar4 + 4);
    operator_delete(local_2c);
    puVar2 = (undefined4 *)
             _erase___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__std__QAE_AViterator____Tree_HU__pair___CBHPAULoginUser___std__U_Kfn___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__2_U__less_H_2_V__xallocator_PAULogin51f864d7
                       (this + 0x14,local_30,local_20);
    local_20 = *puVar2;
  }
  CLock::Leave((CLock *)(this + 0x24));
  ExceptionList = local_14;
  return true;
}

