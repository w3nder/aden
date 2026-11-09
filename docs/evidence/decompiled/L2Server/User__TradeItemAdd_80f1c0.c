// User::TradeItemAdd() @ 0x80f1c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::TradeItemAdd() */

void __thiscall User::TradeItemAdd(User *this)

{
  int iVar1;
  CTrade *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  CTrade *local_30;
  undefined4 local_28;
  
  if ((DAT_0e6c76c8 & 1) == 0) {
    DAT_0e6c76c8 = DAT_0e6c76c8 | 1;
    _DAT_0e6c76c4 = FUN_00401500(u_User__TradeItemAdd___00a7fd98);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_User__TradeItemAdd___00a7fd98;
  CTradeManager::GetTradeSP(&DAT_0e447140,(int)&local_30);
  pCVar2 = local_30;
  if (local_30 == (CTrade *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    (*(code *)**(undefined8 **)local_30)
              (local_30,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_28,0);
    local_30 = (CTrade *)0x0;
    CTrade::RequestAddItems(pCVar2);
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

