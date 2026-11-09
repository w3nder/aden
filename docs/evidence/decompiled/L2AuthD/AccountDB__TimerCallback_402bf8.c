// void TimerCallback(AccountDB * this, int param_1) @ 0x402bf8 (L2AuthD.exe)

/* public: void __thiscall AccountDB::TimerCallback(int) */

void __thiscall AccountDB::TimerCallback(AccountDB *this,int param_1)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  size_t _Count;
  char *pcVar9;
  undefined1 local_f8 [88];
  undefined1 local_a0 [88];
  undefined1 local_48 [8];
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  char local_2c [14];
  undefined1 local_1e;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_3c = 0;
  local_c = local_c & 0xffffff00;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_1c = local_1c & 0xffffff00;
  local_8 = 0;
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),&local_38);
  piVar2 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=((iterator *)&local_38,piVar2);
  if (bVar1) {
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    local_30 = *(int *)(ppVar3 + 0x1c);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    local_18 = (int)(char)ppVar3[0x14];
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    local_14 = (int)(char)ppVar3[0x4d];
    _Count = 0xf;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    _strncpy(local_2c,(char *)(ppVar3 + 0x20),_Count);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_38);
    local_8 = *(uint *)(ppVar3 + 0x44);
    if (local_30 == 4) {
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&local_38);
      *(undefined4 *)(ppVar3 + 0x30) = 0;
    }
    else {
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&local_38);
      local_10 = *(int *)(ppVar3 + 0x10);
      ppVar3 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&local_38);
      local_34 = *(undefined4 *)(ppVar3 + 0xc);
      std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::erase
                ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),
                 local_48,local_38);
      local_c = CONCAT31(local_c._1_3_,1);
    }
  }
  CLock::Leave((CLock *)(this + 0x14));
  local_1e = 0;
  if ((local_c & 0xff) != 0) {
    if ((DAT_004785c0 != '\0') && ((local_8 & 4) == 4)) {
      SendWantedServerLogout(local_2c,param_1,local_18);
    }
    if (((local_10 < 1000) && (0 < local_10)) &&
       (local_40 = CIPSessionDB::DelSessionID(&ipsessionDB,param_1), local_40 != 0)) {
      CIPSessionDB::ReleaseSessionRequest(&ipsessionDB,local_40,local_34,local_10);
    }
  }
  if ((local_30 == 3) && ((local_c & 0xff) != 0)) {
    if ((local_14 <= DAT_0048163c) && (0 < local_14)) {
      pcVar9 = local_2c;
      uVar6 = local_1c & 0xff;
      uVar8 = 1;
      puVar7 = &DAT_004672d4;
      iVar5 = param_1;
      iVar4 = CServerList::GetAt(&g_ServerList,(int)local_a0);
      SendSocket(*(undefined4 *)(iVar4 + 0x40),puVar7,uVar8,iVar5,uVar6,pcVar9);
    }
    if ((local_18 <= DAT_0048163c) && (0 < local_18)) {
      pcVar9 = local_2c;
      uVar6 = local_1c & 0xff;
      uVar8 = 1;
      puVar7 = &DAT_004672dc;
      iVar5 = CServerList::GetAt(&g_ServerList,(int)local_f8);
      SendSocket(*(undefined4 *)(iVar5 + 0x40),puVar7,uVar8,param_1,uVar6,pcVar9);
    }
  }
  return;
}

