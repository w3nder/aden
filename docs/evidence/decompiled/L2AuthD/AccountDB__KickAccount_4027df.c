// bool KickAccount(AccountDB * this, int param_1, char param_2, bool param_3) @ 0x4027df (L2AuthD.exe)

/* public: bool __thiscall AccountDB::KickAccount(int,char,bool) */

bool __thiscall AccountDB::KickAccount(AccountDB *this,int param_1,char param_2,bool param_3)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,LoginUser> *ppVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  size_t sVar9;
  char *pcVar10;
  undefined1 local_b8 [88];
  undefined1 local_60 [8];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  short local_48;
  pair<int_const_,LoginUser> local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  pair<int_const_,LoginUser> local_34;
  int local_30;
  char local_2c [14];
  undefined1 local_1e;
  undefined4 local_1c;
  pair<int_const_,LoginUser> local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_c = local_c & 0xffffff00;
  local_18 = (pair<int_const_,LoginUser>)0x0;
  local_38 = 0xffffffff;
  local_30 = 0;
  local_44 = (pair<int_const_,LoginUser>)0x0;
  local_2c[0] = '\0';
  local_3c = 0;
  local_1c = 0;
  local_14 = 0;
  local_8 = 0;
  local_34 = (pair<int_const_,LoginUser>)0x0;
  local_48 = 0;
  local_40 = 0;
  local_10 = 0;
  CLock::Enter((CLock *)(this + 0x14));
  std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
            ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),&local_4c);
  piVar2 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=((iterator *)&local_4c,piVar2);
  if (bVar1) {
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_38 = *(uint *)(ppVar3 + 0x18);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_30 = *(int *)(ppVar3 + 0x1c);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_18 = ppVar3[0x14];
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_44 = ppVar3[0x34];
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_3c = *(undefined4 *)(ppVar3 + 0x38);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_1c = *(undefined4 *)(ppVar3 + 0x3c);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_14 = *(int *)(ppVar3 + 0x10);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_40 = *(undefined4 *)(ppVar3 + 0xc);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_10 = *(undefined4 *)(ppVar3 + 4);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_34 = ppVar3[0x48];
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_48 = *(short *)(ppVar3 + 0x4a);
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    local_8 = *(uint *)(ppVar3 + 0x44);
    sVar9 = 0xf;
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&local_4c);
    _strncpy(local_2c,(char *)(ppVar3 + 0x20),sVar9);
    std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::erase
              ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),local_60,
               local_4c);
    CLock::Leave((CLock *)(this + 0x14));
    local_c = CONCAT31(local_c._1_3_,1);
    local_1e = 0;
  }
  else {
    CLock::Leave((CLock *)(this + 0x14));
  }
  if ((local_c & 0xff) == 1) {
    if ((DAT_004785c0 != '\0') && ((local_8 & 4) == 4)) {
      SendWantedServerLogout(local_2c,param_1,(int)(char)local_18);
    }
    StdAccount(local_2c);
    sVar9 = _strlen(local_2c);
    if ((1 < sVar9) && ((char)local_44 < '\a')) {
      WriteLogD(0x33f,local_2c,local_40,local_14,(int)(char)local_34,(int)(char)local_44,0,0,param_1
               );
    }
    if ((local_30 == 4) || (local_30 == 3)) {
      if ((local_30 == 4) && (0 < (char)local_18)) {
        RecordLogout(this,param_1,local_10,CONCAT31((int3)((uint)local_2c >> 8),local_18),local_40,
                     DAT_00478568,local_2c,local_14,local_3c,local_1c,
                     CONCAT31((int3)((uint)(int)(char)local_18 >> 8),local_44),(int)(char)local_34,
                     (int)local_48);
      }
      if (((char)local_18 <= DAT_0048163c) && ('\0' < (char)local_18)) {
        pcVar10 = local_2c;
        iVar4 = (int)param_2;
        uVar7 = 1;
        puVar6 = &DAT_004672c8;
        iVar8 = param_1;
        iVar5 = CServerList::GetAt(&g_ServerList,(int)local_b8);
        SendSocket(*(undefined4 *)(iVar5 + 0x40),puVar6,uVar7,iVar8,iVar4,pcVar10);
        if (((local_14 < 1000) && (0 < local_14)) &&
           ((local_54 = CIPSessionDB::DelSessionID(&ipsessionDB,param_1), 0 < local_54 &&
            (DAT_0047857a != '\0')))) {
          CIPSessionDB::ReleaseSessionRequest(&ipsessionDB,local_54,local_40,local_14);
        }
        return (bool)(undefined1)local_c;
      }
      if ((local_14 < 1000) &&
         (((0 < local_14 &&
           (local_50 = CIPSessionDB::DelSessionID(&ipsessionDB,param_1), 0 < local_50)) &&
          (DAT_0047857a != '\0')))) {
        CIPSessionDB::ReleaseSessionRequest(&ipsessionDB,local_50,local_40,local_14);
      }
      return (bool)(undefined1)local_c;
    }
    if (((local_14 < 1000) && (0 < local_14)) &&
       ((local_58 = CIPSessionDB::DelSessionID(&ipsessionDB,param_1), 0 < local_58 &&
        (DAT_0047857a != '\0')))) {
      CIPSessionDB::ReleaseSessionRequest(&ipsessionDB,local_58,local_40,local_14);
    }
    if ((local_38 != 0xffffffff) && (param_3)) {
      SendSocketEx(local_38,&DAT_004672d0,8,(int)param_2);
    }
  }
  return (bool)(undefined1)local_c;
}

