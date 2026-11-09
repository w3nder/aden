// bool User::IsNowTrade() @ 0x80f840 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::IsNowTrade() */

bool __thiscall User::IsNowTrade(User *this)

{
  CTrade CVar1;
  int iVar2;
  CTrade *this_00;
  char extraout_AL;
  char extraout_AL_00;
  bool bVar3;
  longlong lVar4;
  ulonglong uVar5;
  CTrade *local_20;
  undefined4 local_18;
  
  if ((DAT_0e6c76e8 & 1) == 0) {
    DAT_0e6c76e8 = DAT_0e6c76e8 | 1;
    _DAT_0e6c76e4 = FUN_00401500(u_bool_User__IsNowTrade___00a7fee8);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_bool_User__IsNowTrade___00a7fee8;
  CTradeManager::GetTradeSP(&DAT_0e447140,(int)&local_20);
  this_00 = local_20;
  if (local_20 == (CTrade *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar3 = false;
  }
  else {
    (*(code *)**(undefined8 **)local_20)
              (local_20,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_18,0);
    local_20 = (CTrade *)0x0;
    ChcekTradeTimeout();
    if (extraout_AL != '\0') {
      CTradeManager::DeleteTrade(&DAT_0e447140,*(int *)(this + 0x2678));
      CTrade::Canceled(this_00,this);
      if (extraout_AL_00 != '\0') {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        return false;
      }
    }
    if ((DAT_0e6c7658 & 1) == 0) {
      DAT_0e6c7658 = DAT_0e6c7658 | 1;
      _DAT_0e6c7654 = FUN_00401500(u_ChcekTradeTimeout___00a7f818);
    }
    lVar4 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
    iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
    *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
         u_ChcekTradeTimeout___00a7f818;
    CVar1 = this_00[0x73];
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    if (CVar1 == (CTrade)0x0) {
      *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
      bVar3 = false;
    }
    else {
      *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
      bVar3 = true;
    }
  }
  return bVar3;
}

