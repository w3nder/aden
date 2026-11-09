// bool quitGamePlay(AccountDB * this, int param_1, int param_2, int param_3) @ 0x403e28 (L2AuthD.exe)

/* public: bool __thiscall AccountDB::quitGamePlay(int,int,int) */

bool __thiscall AccountDB::quitGamePlay(AccountDB *this,int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  iterator *piVar3;
  pair<int_const_,LoginUser> *ppVar4;
  pair<int_const_,LoginUser> *ppVar5;
  int iVar6;
  undefined1 auStack_82 [6];
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 auStack_74 [4];
  char cStack_64;
  char acStack_58 [14];
  undefined1 uStack_4a;
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_34;
  char cStack_30;
  short sStack_2e;
  HANDLE pvStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_0045f3b8;
  puStack_10 = &__except_handler3;
  pvStack_14 = ExceptionList;
  puStack_1c = auStack_82 + -0xe;
  uStack_20 = uStack_20 & 0xffffff00;
  uStack_8 = 0;
  ExceptionList = &pvStack_14;
  std::
  _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
  ::iterator::iterator((iterator *)&uStack_78);
  pvStack_24 = (HANDLE)0x0;
  if (DAT_00478560 != '\x01') {
    CreateTimerQueueTimer(&pvStack_24,(HANDLE)0x0,TimerRoutine,(PVOID)param_1,DAT_0047859c,0,0);
  }
  CLock::Enter((CLock *)(this + 0x14));
  puVar2 = (undefined4 *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::find
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),
                      &iStack_7c);
  uStack_78 = *puVar2;
  piVar3 = (iterator *)
           std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::end
                     ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
          ::iterator::operator!=((iterator *)&uStack_78,piVar3);
  if (bVar1) {
    ppVar4 = std::
             _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
             ::iterator::operator->((iterator *)&uStack_78);
    if (((char)ppVar4[0x14] == param_3) || (param_3 == 0)) {
      ppVar4 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&uStack_78);
      puVar2 = auStack_74;
      for (iVar6 = 0x14; ppVar4 = ppVar4 + 4, iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar2 = *(undefined4 *)ppVar4;
        puVar2 = puVar2 + 1;
      }
      ppVar4 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&uStack_78);
      *(undefined4 *)(ppVar4 + 0x1c) = 1;
      ppVar4 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&uStack_78);
      ppVar5 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&uStack_78);
      ppVar5[0x4c] = ppVar4[0x14];
      ppVar4 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&uStack_78);
      ppVar4[0x14] = (pair<int_const_,LoginUser>)0x0;
      ppVar4 = std::
               _Tree<int,std::pair<int_const_,LoginUser>,std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::_Kfn,std::less<int>,std::xallocator<LoginUser>_>
               ::iterator::operator->((iterator *)&uStack_78);
      *(HANDLE *)(ppVar4 + 0x30) = pvStack_24;
      uStack_20 = CONCAT31(uStack_20._1_3_,1);
    }
    CLock::Leave((CLock *)(this + 0x14));
  }
  else {
    CLock::Leave((CLock *)(this + 0x14));
  }
  if ((uStack_20 & 0xff) != 0) {
    uStack_4a = 0;
    if ((uStack_34 & 4) == 4) {
      SendWantedServerLogout(acStack_58,param_1,(int)cStack_64);
    }
    if (0 < cStack_64) {
      RecordLogout(this,param_1,auStack_74[0],CONCAT31((int3)((uint)acStack_58 >> 8),cStack_64),
                   auStack_74[2],DAT_00478568,acStack_58,auStack_74[3],uStack_40,uStack_3c,
                   CONCAT31((int3)((uint)(int)cStack_64 >> 8),uStack_44),(int)cStack_30,
                   (int)sStack_2e);
    }
  }
  ExceptionList = pvStack_14;
  return (bool)(undefined1)uStack_20;
}

