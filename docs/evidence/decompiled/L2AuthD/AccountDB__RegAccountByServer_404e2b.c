// bool RegAccountByServer(AccountDB * this, LoginUser * param_1, int param_2, CSocketServer * param_3, int param_4, int param_5) @ 0x404e2b (L2AuthD.exe)

/* public: bool __thiscall AccountDB::RegAccountByServer(struct LoginUser *,int,class CSocketServer
   *,int,int) */

bool __thiscall
AccountDB::RegAccountByServer
          (AccountDB *this,LoginUser *param_1,int param_2,CSocketServer *param_3,int param_4,
          int param_5)

{
  pair<int_const_,LoginUser> *ppVar1;
  pair<int_const_,LoginUser> local_64 [84];
  undefined1 local_10 [4];
  undefined1 local_c;
  uint local_8;
  
  local_8 = local_8 & 0xffffff00;
  CLock::Enter((CLock *)(this + 0x14));
  ppVar1 = (pair<int_const_,LoginUser> *)
           std::pair<int_const_,LoginUser>::pair<int_const_,LoginUser>(local_64,&param_2,param_1);
  _insert___map_HULoginUser__U__less_H_std__V__xallocator_ULoginUser___3__std__QAE_AU__pair_Viterator____Tree_HU__pair___CBHULoginUser___std__U_Kfn___map_HULoginUser__U__less_H_std__V__xallocator_ULoginUser___3__2_U__less_H_2_V__xallocator_ULoginUse069242d5
            (this + 4,local_10,ppVar1);
  local_8 = CONCAT31(local_8._1_3_,local_c);
  CLock::Leave((CLock *)(this + 0x14));
  if ((local_8 & 0xff) == 0) {
    KickAccount(this,param_2,'\a',true);
  }
  return (bool)(undefined1)local_8;
}

