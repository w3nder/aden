// bool User::RequestRecipeShopManageList(int nShopType) @ 0x82cdc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::RequestRecipeShopManageList(int nShopType) */

bool __thiscall User::RequestRecipeShopManageList(User *this,int nShopType)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  DWORD *pDVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *local_40;
  undefined4 local_38;
  
  if ((DAT_0e6c7a18 & 1) == 0) {
    DAT_0e6c7a18 = DAT_0e6c7a18 | 1;
    _DAT_0e6c7a14 = FUN_00401500(u_bool_User__RequestRecipeShopMana_00a83af0);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__RequestRecipeShopMana_00a83af0;
  FUN_0064dc60(&DAT_06f90a90,3,u_RequestRecipeShopManageList_00a83ab8);
  *(int *)(*(longlong *)(this + 0x588) + 0x358) = nShopType;
  cVar2 = (**(code **)(*(longlong *)this + 0x250))(this);
  if (cVar2 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  bVar3 = IsNowTrade(this);
  if (bVar3) {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x465);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  CTradeManager::GetTradeSP(&DAT_0e447140,(int)&local_40);
  if (local_40 != (undefined8 *)0x0) {
    (**(code **)*local_40)(local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,0);
    TradeCancel(this);
  }
  lVar6 = *(longlong *)(this + 0x588);
  if (*(int *)(lVar6 + 0x1a8) == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if (*(int *)(lVar6 + 0x344) == 1) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if ((*(int *)(lVar6 + 0x34c) != 0) && (*(int *)(lVar6 + 0x34c) != 5)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  bVar3 = IsItemUsable(this);
  if (!bVar3) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if (nShopType == 0) {
    if (*(int *)(this + 0x57c) == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
  }
  else if (*(int *)(this + 0x580) == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  uVar4 = (**(code **)(*(longlong *)this + 0xa8))(this,&local_40);
  lVar6 = FUN_00424b90(&DAT_00c476f0,uVar4,2);
  if ((lVar6 != 0) && (*(int *)(lVar6 + 0x1ac) != 0)) {
    (**(code **)(*(longlong *)this + 0x560))(this,0x511);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  pDVar5 = CCreature::GetSkillUsedTime((CCreature *)this,0xea61,1);
  if ((pDVar5 == (DWORD *)0x0) || (cVar2 = FUN_0061d260(*pDVar5,0), cVar2 == '\0')) {
    SendRecipeStoreManageList(this);
  }
  else {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x531);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return false;
}

