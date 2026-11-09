// User::IconAction() @ 0x837850 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::IconAction() */

void __thiscall User::IconAction(User *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  DWORD DVar4;
  CSummon *pCVar5;
  undefined8 uVar6;
  longlong *plVar7;
  DWORD *pDVar8;
  CPet *pCVar9;
  int in_EDX;
  ulonglong uVar10;
  char in_R8B;
  longlong lVar11;
  char in_R9B;
  
  if ((DAT_0e6c7af0 & 1) == 0) {
    DAT_0e6c7af0 = DAT_0e6c7af0 | 1;
    _DAT_0e6c7aec = FUN_00401500(u_User__IconAction___00a84c30);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar1) * 8) =
       u_User__IconAction___00a84c30;
  lVar11 = lVar11 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar11)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + lVar11) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 8 + lVar11) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x10 + lVar11) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x18 + lVar11)
       = 0x1ad4;
  LOCK();
  *(int *)(&DAT_01160390 + lVar11) = *(int *)(&DAT_01160390 + lVar11) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x545);
  iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x1a8);
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
           0x4e208;
  if (*(int *)(&DAT_01160390 + lVar11) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_ReadUnlock_0098b948,*(undefined8 *)(this + 0x598));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar11) = *(int *)(&DAT_01160390 + lVar11) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + lVar11) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 8 + lVar11) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x10 + lVar11)
       = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x18 + lVar11)
       = 0;
  if (999 < in_EDX) {
    if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    pCVar5 = GetSummonOrPet(this);
    if (pCVar5 == (CSummon *)0x0) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x23e);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cdddddd_00994608,0x38,
                    *(undefined4 *)(pCVar5 + 0x24),4,*(undefined4 *)(this + 0xcd0),in_R8B != '\0',
                    in_R9B != '\0');
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  switch(in_EDX) {
  case 0:
    if (*(int *)(*(longlong *)(this + 0x588) + 0x344) != 1) {
      if (iVar1 == 1) {
        uVar6 = FUN_007f0320(this + 0xcd0);
        FUN_006d21b0(*(undefined8 *)(this + 0xcd8),0x9f6,uVar6);
      }
      else {
        FUN_004e2310(*(undefined8 *)(this + 0xcd8),0x9f6);
      }
    }
    break;
  case 1:
    FUN_00443020(this,u___User_cpp_00a7b5c8,0x1b01);
    iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x1a4);
    FUN_00443a00(this);
    if (iVar1 == 0) {
      (**(code **)(*(longlong *)this + 0x5d8))(this,1);
    }
    else {
      (**(code **)(*(longlong *)this + 0x5d8))(this,0);
    }
    break;
  case 2:
    plVar7 = (longlong *)FUN_007f0320(this + 0xcd0);
    if ((plVar7 == (longlong *)0x0) ||
       ((in_R8B == '\0' && (cVar2 = (**(code **)(*plVar7 + 0x238))(plVar7,this), cVar2 == '\0')))) {
      (**(code **)(*(longlong *)this + 0x628))(this);
    }
    else {
      (**(code **)(*(longlong *)this + 0x610))(this,plVar7,in_R8B,in_R9B);
    }
    break;
  case 3:
    lVar11 = FUN_007f04e0(this + 0xcd0);
    if (lVar11 == 0) {
      (**(code **)(*(longlong *)this + 0x628))(this);
    }
    else {
      RequestTrade(this);
    }
    break;
  case 4:
    if (iVar1 == 1) {
      CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,0x89,4);
    }
    break;
  case 5:
    if (iVar1 == 1) {
      CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,0x89,5);
    }
    break;
  case 6:
    if (iVar1 == 1) {
      CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,0x89,6);
    }
    break;
  default:
    FUN_0064dc60(&DAT_06f90a90,2,u_Unknown_Icon_Action____d_00a84bb8,in_EDX);
    (**(code **)(*(longlong *)this + 0x628))(this);
    break;
  case 10:
    bVar3 = IsNowTrade(this);
    if (bVar3) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    bVar3 = IsItemUsable(this);
    if (!bVar3) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    if (iVar1 == 1) {
      pDVar8 = CCreature::GetSkillUsedTime((CCreature *)this,0xea61,1);
      if ((pDVar8 == (DWORD *)0x0) || (cVar2 = FUN_0061d260(*pDVar8,0), cVar2 == '\0')) {
        SendPrivateStoreManageList(this,0);
      }
      else {
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x531);
      }
    }
    break;
  case 0xf:
  case 0x15:
    if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    pCVar9 = GetPet(this);
    if ((pCVar9 == (CPet *)0x0) && (pCVar9 = (CPet *)GetSummon(this), pCVar9 == (CPet *)0x0)) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x23e);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_00979998,0x38,*(undefined4 *)(pCVar9 + 0x24),0);
    break;
  case 0x10:
  case 0x16:
    if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    pCVar9 = GetPet(this);
    if ((pCVar9 == (CPet *)0x0) && (pCVar9 = (CPet *)GetSummon(this), pCVar9 == (CPet *)0x0)) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x23e);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cddddd_0099436c,0x38,*(undefined4 *)(pCVar9 + 0x24)
                    ,1,*(undefined4 *)(this + 0xcd0),in_R8B,in_R9B);
    break;
  case 0x11:
  case 0x17:
    if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    pCVar9 = GetPet(this);
    if ((pCVar9 == (CPet *)0x0) && (pCVar9 = (CPet *)GetSummon(this), pCVar9 == (CPet *)0x0)) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x23e);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_00979998,0x38,*(undefined4 *)(pCVar9 + 0x24),2);
    break;
  case 0x12:
  case 0x28:
    break;
  case 0x13:
    DVar4 = GetTickCount();
    if (DVar4 - *(int *)(this + 0x2bf0) < 1000) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    *(DWORD *)(this + 0x2bf0) = DVar4;
    if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    pCVar9 = GetPet(this);
    if (pCVar9 == (CPet *)0x0) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x23e);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    if (*(int *)(*(longlong *)(pCVar9 + 0x588) + 0x68) == 0) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x24d);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    bVar3 = IsNowTrade(this);
    if (bVar3) {
      TradeCancel(this);
    }
    DespawnPet(this,false);
    break;
  case 0x14:
  case 0x1a:
  case 0x1b:
  case 0x20:
  case 0x24:
  case 0x27:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
    if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    pCVar5 = GetSummonOrPet(this);
    if (pCVar5 == (CSummon *)0x0) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x23e);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cdddddd_00994608,0x38,
                    *(undefined4 *)(pCVar5 + 0x24),4,*(undefined4 *)(this + 0xcd0),in_R8B != '\0',
                    in_R9B != '\0');
    break;
  case 0x25:
    RequestRecipeShopManageList(this,0);
    break;
  case 0x26:
    if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x344);
    if (iVar1 == 0) {
      pCVar9 = GetPet(this);
      if (pCVar9 == (CPet *)0x0) {
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x23e);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      if (pCVar9[0x1a78] == (CPet)0x0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d_cannot_ride_normal_pet_00a84bf0,u___User_cpp_00a7b5c8
                     ,0x1c3c);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      Ride(this,pCVar9);
    }
    else if (iVar1 == 1) {
      GetOff(this,false);
    }
    else if (iVar1 == 2) {
      GetOff(this,false);
    }
    break;
  case 0x33:
    RequestRecipeShopManageList(this,1);
    break;
  case 0x34:
    if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    pCVar5 = GetSummon(this);
    if (pCVar5 == (CSummon *)0x0) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x23e);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    cVar2 = (**(code **)(*(longlong *)pCVar5 + 0xe8))(pCVar5);
    if ((cVar2 != '\0') || (*(int *)(*(longlong *)(pCVar5 + 0x588) + 0x68) == 0)) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    bVar3 = IsNowTrade(this);
    if (bVar3) {
      TradeCancel(this);
    }
    DespawnSummon(this);
    break;
  case 0x35:
  case 0x36:
    if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    pCVar9 = GetPet(this);
    if ((pCVar9 == (CPet *)0x0) && (pCVar9 = (CPet *)GetSummon(this), pCVar9 == (CPet *)0x0)) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x23e);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_00985390,0x38,*(undefined4 *)(pCVar9 + 0x24),6,
                    *(undefined4 *)(this + 0xcd0));
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return;
}

