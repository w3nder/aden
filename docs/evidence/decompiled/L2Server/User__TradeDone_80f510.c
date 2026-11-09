// User::TradeDone() @ 0x80f510 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::TradeDone() */

void __thiscall User::TradeDone(User *this)

{
  int iVar1;
  CTrade *this_00;
  bool bVar2;
  longlong lVar3;
  ulonglong uVar4;
  CTrade *local_20;
  undefined4 local_18;
  
  if ((DAT_0e6c76d8 & 1) == 0) {
    DAT_0e6c76d8 = DAT_0e6c76d8 | 1;
    _DAT_0e6c76d4 = FUN_00401500(u_User__TradeDone___00a7fe48);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) = u_User__TradeDone___00a7fe48
  ;
  CTradeManager::GetTradeSP(&DAT_0e447140,(int)&local_20);
  this_00 = local_20;
  if (local_20 == (CTrade *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    (*(code *)**(undefined8 **)local_20)
              (local_20,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_18,0);
    local_20 = (CTrade *)0x0;
    bVar2 = CTrade::PressDone(this_00,this);
    if (!bVar2) {
      CTrade::Canceled(this_00,this);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

