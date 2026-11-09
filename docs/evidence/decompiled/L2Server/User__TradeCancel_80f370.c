// User::TradeCancel() @ 0x80f370 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::TradeCancel() */

void __thiscall User::TradeCancel(User *this)

{
  int iVar1;
  CTrade *this_00;
  longlong lVar2;
  ulonglong uVar3;
  CTrade *local_20;
  undefined4 local_18;
  
  if ((DAT_0e6c76d0 & 1) == 0) {
    DAT_0e6c76d0 = DAT_0e6c76d0 | 1;
    _DAT_0e6c76cc = FUN_00401500(u_User__TradeCancel___00a7fdf8);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_User__TradeCancel___00a7fdf8;
  CTradeManager::GetTradeSP(&DAT_0e447140,(int)&local_20);
  this_00 = local_20;
  if (local_20 == (CTrade *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    (*(code *)**(undefined8 **)local_20)
              (local_20,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_18,0);
    local_20 = (CTrade *)0x0;
    CTradeManager::DeleteTrade(&DAT_0e447140,*(int *)(this + 0x2678));
    CTrade::Canceled(this_00,this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

