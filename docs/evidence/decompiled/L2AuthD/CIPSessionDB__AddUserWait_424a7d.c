// bool AddUserWait(CIPSessionDB * this, int param_1, LoginUser * param_2) @ 0x424a7d (L2AuthD.exe)

/* private: bool __thiscall CIPSessionDB::AddUserWait(int,struct LoginUser *) */

bool __thiscall CIPSessionDB::AddUserWait(CIPSessionDB *this,int param_1,LoginUser *param_2)

{
  pair<int_const_,LoginUser*> *ppVar1;
  undefined1 auStackY_cc [128];
  pair<int_const_,LoginUser*> local_34 [8];
  LoginUser *local_2c;
  undefined1 local_28 [4];
  undefined1 local_24;
  uint local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f6a0;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStackY_cc + 0x88;
  local_20 = local_20 & 0xffffff00;
  local_8 = 0;
  ExceptionList = &local_14;
  CLock::Enter((CLock *)(this + 0x24));
  ppVar1 = (pair<int_const_,LoginUser*> *)
           std::pair<int_const_,LoginUser*>::pair<int_const_,LoginUser*>(local_34,&param_1,&param_2)
  ;
  _insert___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__std__QAE_AU__pair_Viterator____Tree_HU__pair___CBHPAULoginUser___std__U_Kfn___map_HPAULoginUser__U__less_H_std__V__xallocator_PAULoginUser___3__2_U__less_H_2_V__xallocator951b49b1
            (this + 0x14,local_28,ppVar1);
  local_20 = CONCAT31(local_20._1_3_,local_24);
  CLock::Leave((CLock *)(this + 0x24));
  if ((local_20 & 0xff) == 0) {
    local_2c = (LoginUser *)0x0;
    DelUserWait(this,param_1,&local_2c);
  }
  ExceptionList = local_14;
  return (bool)(undefined1)local_20;
}

