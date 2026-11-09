// bool RegAccount(AccountDB * this, LoginUser * param_1, int param_2, CSocketServerEx * param_3, int param_4, int param_5) @ 0x4025de (L2AuthD.exe)

/* public: bool __thiscall AccountDB::RegAccount(struct LoginUser *,int,class CSocketServerEx
   *,int,int) */

bool __thiscall
AccountDB::RegAccount
          (AccountDB *this,LoginUser *param_1,int param_2,CSocketServerEx *param_3,int param_4,
          int param_5)

{
  bool bVar1;
  pair<int_const_,LoginUser> *ppVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  iterator *piVar6;
  int iVar7;
  CSocketServerEx *this_00;
  LoginUser *pLVar8;
  CSocketServerEx *this_01;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int local_c4;
  undefined1 local_c0 [88];
  pair<int_const_,LoginUser> local_68 [84];
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined1 local_c;
  uint local_8;
  
  local_8 = local_8 & 0xffffff00;
  CLock::Enter((CLock *)(this + 0x14));
  ppVar2 = (pair<int_const_,LoginUser> *)
           std::pair<int_const_,LoginUser>::pair<int_const_,LoginUser>(local_68,&param_2,param_1);
  _insert___map_HULoginUser__U__less_H_std__V__xallocator_ULoginUser___3__std__QAE_AU__pair_Viterator____Tree_HU__pair___CBHULoginUser___std__U_Kfn___map_HULoginUser__U__less_H_std__V__xallocator_ULoginUser___3__2_U__less_H_2_V__xallocator_ULoginUse069242d5
            (this + 4,local_10,ppVar2);
  local_8 = CONCAT31(local_8._1_3_,local_c);
  CLock::Leave((CLock *)(this + 0x14));
  if ((local_8 & 0xff) == 0) {
    KickAccount(this,param_2,'\a',true);
    CSocketServerEx::Send(this_00,(char *)param_3,&DAT_004672ac,1,7);
  }
  else {
    if ((*(uint *)(param_1 + 0x4c) & 0x10) != 0) {
      uVar15 = *(undefined4 *)(param_1 + 0xc);
      uVar14 = *(undefined4 *)(param_1 + 0x40);
      uVar12 = *(undefined4 *)(param_1 + 0x3c);
      pLVar8 = param_1 + 0x1c;
      uVar10 = 0;
      pcVar9 = s_cdsdddd_004672b0;
      iVar4 = param_2;
      iVar11 = param_4;
      iVar3 = CServerList::GetAt(&g_ServerList,(int)local_c0);
      iVar4 = SendSocket(*(undefined4 *)(iVar3 + 0x40),pcVar9,uVar10,iVar4,pLVar8,iVar11,uVar12,
                         uVar14,uVar15);
      local_8 = CONCAT31(local_8._1_3_,iVar4 != 0);
      if (iVar4 == 0) {
        std::
        _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
        ::iterator::iterator((iterator *)&local_14);
        CLock::Enter((CLock *)(this + 0x14));
        puVar5 = (undefined4 *)
                 std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
                           ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)
                            (this + 4),&local_c4);
        local_14 = *puVar5;
        piVar6 = (iterator *)
                 std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                           ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)
                            (this + 4));
        bVar1 = std::
                _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
                ::iterator::operator!=((iterator *)&local_14,piVar6);
        if (bVar1) {
          std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::erase
                    ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),
                     &param_2);
        }
        CLock::Leave((CLock *)(this + 0x14));
        CSocketServerEx::Send(this_01,(char *)param_3,&DAT_004672b8,1,8);
      }
    }
    if ((local_8 & 0xff) != 0) {
      *(undefined4 *)(param_3 + 0x60) = 1;
      uVar15 = *(undefined4 *)(param_1 + 0x3c);
      uVar14 = *(undefined4 *)(param_1 + 0x40);
      uVar12 = *(undefined4 *)(param_1 + 0xc);
      iVar4 = g_updateKey;
      iVar11 = g_updateKey2;
      iVar3 = param_4;
      iVar13 = param_5;
      iVar7 = CSocketServerEx::GetMd5Key(param_3);
      CSocketServerEx::Send
                (param_3,(char *)param_3,s_cddddddddd_004672bc,3,param_2,iVar7,iVar4,iVar11,uVar12,
                 iVar3,iVar13,uVar14,uVar15);
    }
  }
  return (bool)(undefined1)local_8;
}

