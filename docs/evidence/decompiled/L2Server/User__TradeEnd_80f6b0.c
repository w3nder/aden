// User::TradeEnd() @ 0x80f6b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::TradeEnd() */

void __thiscall User::TradeEnd(User *this)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *local_20;
  undefined4 local_18;
  
  if ((DAT_0e6c76e0 & 1) == 0) {
    DAT_0e6c76e0 = DAT_0e6c76e0 | 1;
    _DAT_0e6c76dc = FUN_00401500(u_User__TradeEnd___00a7fe98);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) = u_User__TradeEnd___00a7fe98;
  CTradeManager::GetTradeSP(&DAT_0e447140,(int)&local_20);
  puVar2 = local_20;
  if (local_20 == (undefined8 *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    (**(code **)*local_20)(local_20,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_18,0);
    local_20 = (undefined8 *)0x0;
    FUN_007f6e20(puVar2);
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

