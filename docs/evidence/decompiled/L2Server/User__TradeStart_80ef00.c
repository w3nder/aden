// User::TradeStart() @ 0x80ef00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::TradeStart() */

void __thiscall User::TradeStart(User *this)

{
  int iVar1;
  CTrade *this_00;
  char in_DL;
  ulonglong uVar2;
  longlong lVar3;
  CTrade *local_30;
  undefined4 local_28;
  
  if ((DAT_0e6c76c0 & 1) == 0) {
    DAT_0e6c76c0 = DAT_0e6c76c0 | 1;
    _DAT_0e6c76bc = FUN_00401500(u_User__TradeStart___00a7fd48);
  }
  uVar2 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_User__TradeStart___00a7fd48;
  lVar3 = lVar3 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar3)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3) =
       0x14e6;
  LOCK();
  *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  CTradeManager::GetTradeSP(&DAT_0e447140,(int)&local_30);
  this_00 = local_30;
  if (local_30 == (CTrade *)0x0) {
    FUN_00429f10(this);
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,0x22);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    (*(code *)**(undefined8 **)local_30)
              (local_30,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_28,0);
    local_30 = (CTrade *)0x0;
    FUN_00429f10(this);
    if (in_DL == '\0') {
      CTradeManager::DeleteTrade(&DAT_0e447140,*(int *)(this + 0x2678));
      CTrade::Canceled(this_00,this);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      CTrade::Request(this_00);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  return;
}

