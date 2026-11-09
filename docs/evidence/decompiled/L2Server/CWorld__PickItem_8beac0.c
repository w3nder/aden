// bool CWorld::PickItem(CItem* pItem, CCreature* pCreature) @ 0x8beac0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWorld::PickItem(CItem* pItem, CCreature* pCreature) */

bool __thiscall CWorld::PickItem(CWorld *this,CItem *pItem,CCreature *pCreature)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  char extraout_AL;
  bool bVar7;
  char extraout_AL_00;
  char extraout_AL_01;
  uint uVar8;
  undefined4 uVar9;
  User *pUVar10;
  CParty *pCVar11;
  longlong *plVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  CItem *pCVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined8 in_stack_fffffffffffffee8;
  undefined4 uVar25;
  undefined8 in_stack_fffffffffffffef0;
  undefined8 uVar26;
  longlong in_stack_fffffffffffffef8;
  undefined8 uVar27;
  undefined4 uVar28;
  longlong in_stack_ffffffffffffff08;
  undefined4 uVar30;
  undefined8 uVar29;
  CCreature *in_stack_ffffffffffffff10;
  longlong in_stack_ffffffffffffff18;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined **local_b0;
  CItem *local_a8;
  double local_a0;
  undefined8 local_98;
  double local_90;
  double local_88;
  double local_80;
  
  if ((DAT_198e7d24 & 1) == 0) {
    DAT_198e7d24 = DAT_198e7d24 | 1;
    _DAT_198e7d20 = FUN_00401500(u_bool_CWorld__PickItem_CItem__pIt_00a9f240);
  }
  uVar19 = (ulonglong)_tls_index;
  lVar21 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
  iVar17 = *(int *)(&DAT_01579d70 + lVar21 * 4);
  *(int *)(&DAT_01579d70 + lVar21 * 4) = iVar17 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar21 * 1000 + (longlong)iVar17) * 8) =
       u_bool_CWorld__PickItem_CItem__pIt_00a9f240;
  if (pItem == (CItem *)0x0) {
    FUN_0064db10(&DAT_06f90a90,2,s_item_null_at_file__s___line__d__009b7210,
                 s___world_server_cpp_00a9cdd0,0xafd);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                           0x4c158) * 4) + -1;
    return false;
  }
  if (pCreature == (CCreature *)0x0) {
    FUN_0064db10(&DAT_06f90a90,2,s_creature_null_at_file__s___line__00a9ea60,
                 s___world_server_cpp_00a9cdd0,0xb02);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                           0x4c158) * 4) + -1;
    return false;
  }
  lVar4 = *(longlong *)(pCreature + 0x588);
  lVar5 = *(longlong *)(pItem + 0x30);
  dVar22 = *(double *)(lVar5 + 0x10) - *(double *)(lVar4 + 0x10);
  dVar24 = *(double *)(lVar5 + 8) - *(double *)(lVar4 + 8);
  dVar23 = *(double *)(lVar5 + 0x18) - *(double *)(lVar4 + 0x18);
  if (_DAT_00a9f238 < dVar24 * dVar24 + dVar22 * dVar22 + dVar23 * dVar23) {
    *(int *)(&DAT_01579d70 + lVar21 * 4) = *(int *)(&DAT_01579d70 + lVar21 * 4) + -1;
    return false;
  }
  FUN_00429730(pItem,u___world_server_cpp_00a9ca40,0xb0f);
  if (*(char *)(*(longlong *)(pItem + 0x30) + 0x50) == '\0') {
    FUN_004319d0(pItem);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                           0x4c158) * 4) + -1;
    return false;
  }
  *(undefined1 *)(*(longlong *)(pItem + 0x30) + 0x50) = 0;
  FUN_004319d0(pItem);
  iVar17 = *(int *)(*(longlong *)(pItem + 0x30) + 0x68);
  if (((iVar17 < 1) && (*(int *)(*(longlong *)(pItem + 0x30) + 0x80) != 1)) || (iVar17 < 0)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Try_to_get_invalid_amount__d___00a9f1f8);
    (**(code **)(*(longlong *)pItem + 8))(pItem,s___world_server_cpp_00a9cdd0,0xb26,0x11);
    local_b0 = &PTR_LAB_00a55ad0;
    local_a8 = pItem;
    AddExecutable(this + 0x18,this,ASYNCHRONOUS_SERIALIZE_IMPL1,&local_b0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                           0x4c158) * 4) + -1;
    return false;
  }
  cVar6 = (**(code **)(*(longlong *)pCreature + 0x28))(pCreature);
  if (cVar6 == '\0') {
LAB_008beef2:
    bVar7 = CInventory::CheckAddable(pCreature + 0x5a0,*(int *)(*(longlong *)(pItem + 0x30) + 0x28))
    ;
    if (!bVar7) {
      FUN_00429730(pItem,u___world_server_cpp_00a9ca40,0xb4c);
      *(undefined1 *)(*(longlong *)(pItem + 0x30) + 0x50) = 1;
      FUN_004319d0(pItem);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8)
                                   + 0x4c158) * 4) + -1;
      return false;
    }
  }
  else {
    pUVar10 = (User *)(**(code **)(*(longlong *)pCreature + 0x58))(pCreature);
    pCVar11 = (CParty *)User::GetParty(pUVar10);
    if ((pCVar11 == (CParty *)0x0) || (uVar8 = CParty::GetRoutingType(pCVar11), uVar8 == 0))
    goto LAB_008beef2;
    if (*(int *)(pItem + 0x28) == 0x39) {
      local_a8 = (CItem *)0x0;
      local_a0 = 0.0;
      local_98 = 0;
      CParty::GetAllMemberWhoCanAddItem
                (pCVar11,&local_b0,pItem,*(undefined4 *)(*(longlong *)(pItem + 0x30) + 0x68));
      if ((local_a8 == (CItem *)0x0) || ((longlong)local_a0 - (longlong)local_a8 >> 3 == 0)) {
        FUN_00429730(pItem,u___world_server_cpp_00a9ca40,0xb39);
        *(undefined1 *)(*(longlong *)(pItem + 0x30) + 0x50) = 1;
        FUN_004319d0(pItem);
        if (local_a8 != (CItem *)0x0) {
          FUN_0066e730(&DAT_01557e00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                                       0x4c158) * 4) + -1;
        return false;
      }
      FUN_0066e730(&DAT_01557e00);
    }
    else {
      pUVar10 = (User *)(**(code **)(*(longlong *)pCreature + 0x58))(pCreature);
      CParty::CheckRouteItem(pCVar11,pItem,pUVar10);
      if (extraout_AL == '\0') {
        FUN_00429730(pItem,u___world_server_cpp_00a9ca40,0xb43);
        *(undefined1 *)(*(longlong *)(pItem + 0x30) + 0x50) = 1;
        FUN_004319d0(pItem);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                                       0x4c158) * 4) + -1;
        return false;
      }
    }
  }
  if ((*(int *)(pItem + 0x28) == 0x39) &&
     (cVar6 = (**(code **)(*(longlong *)pCreature + 0x28))(pCreature), cVar6 != '\0')) {
    pUVar10 = (User *)(**(code **)(*(longlong *)pCreature + 0x58))(pCreature);
    User::CheckTutorialEvent(pUVar10,0x200000);
  }
  if ((*(int *)(pItem + 0x28) == 0x18d1) &&
     (cVar6 = (**(code **)(*(longlong *)pCreature + 0x28))(pCreature), cVar6 != '\0')) {
    pUVar10 = (User *)(**(code **)(*(longlong *)pCreature + 0x58))(pCreature);
    User::CheckTutorialEvent(pUVar10,0x100000);
  }
  lVar21 = *(longlong *)(pItem + 0x30);
  ppuVar1 = *(undefined ***)(lVar21 + 8);
  dVar22 = *(double *)(lVar21 + 0x10);
  dVar23 = *(double *)(lVar21 + 0x18);
  uVar2 = *(undefined4 *)(pItem + 0x24);
  if (*(int *)(pItem + 0x28) == 0x39) {
    cVar6 = (**(code **)(*(longlong *)pCreature + 0x28))(pCreature);
    if (cVar6 != '\0') {
      pUVar10 = (User *)(**(code **)(*(longlong *)pCreature + 0x58))(pCreature);
      pCVar11 = (CParty *)User::GetParty(pUVar10);
      uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
      uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
      uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
      uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
      uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
      if (pCVar11 != (CParty *)0x0) {
        pCVar16 = pItem;
        CParty::DistributeAdena
                  (pCVar11,*(int *)(*(longlong *)(pItem + 0x30) + 0x68),*(uint *)(pItem + 0x48),
                   *(int *)(*(longlong *)(pItem + 0x30) + 0x6c),pItem);
        uVar25 = (undefined4)((ulonglong)pCVar16 >> 0x20);
        if (extraout_AL_00 == '\0') {
          FUN_00429730(pItem,u___world_server_cpp_00a9ca40,0xb7f);
          *(undefined1 *)(*(longlong *)(pItem + 0x30) + 0x50) = 1;
          FUN_004319d0(pItem);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                               0x4c158) * 4) + -1;
          return false;
        }
        (**(code **)(*(longlong *)pItem + 8))(pItem,s___world_server_cpp_00a9cdd0,0xb77,0x11);
        FUN_007791d0(this,pItem);
        (**(code **)(*(longlong *)pItem + 200))(pItem);
        goto LAB_008bfd9d;
      }
    }
    cVar6 = (**(code **)(*(longlong *)pCreature + 0x28))(pCreature);
    uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
    uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
    uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
    uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
    if ((cVar6 != '\0') && (*(int *)(pItem + 0x48) != 0)) {
      lVar21 = *(longlong *)(pCreature + 0x588);
      in_stack_ffffffffffffff08 = lVar21 + 200;
      lVar4 = *(longlong *)(pItem + 0x30);
      uVar9 = (**(code **)(*(longlong *)pCreature + 0x2c8))(pCreature);
      in_stack_ffffffffffffff10 = pCreature + 0x27fc;
      in_stack_ffffffffffffff18 = CONCAT44(uVar31,uVar9);
      in_stack_fffffffffffffef8 = CONCAT44(uVar30,(int)dVar22);
      in_stack_fffffffffffffef0 = CONCAT44(uVar28,(int)(double)ppuVar1);
      in_stack_fffffffffffffee8 = CONCAT44(uVar25,*(undefined4 *)(pItem + 0x48));
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u_____d__d__d__s__s___d___d__00a40cc0,0x3ac,
                   in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,in_stack_fffffffffffffef8,
                   (int)dVar23,in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                   in_stack_ffffffffffffff18,*(undefined4 *)(lVar21 + 0xc0),
                   *(undefined4 *)(lVar21 + 0x444),*(undefined4 *)(lVar4 + 0x70),
                   *(undefined4 *)(lVar4 + 0x68),*(undefined4 *)(lVar4 + 0x6c));
      uVar19 = (ulonglong)_tls_index;
    }
    uVar15 = 0;
    (**(code **)(*(longlong *)pItem + 8))(pItem,s___world_server_cpp_00a9cdd0,0xb94,0x11);
    FUN_007791d0(this,pItem);
    cVar6 = (**(code **)(*(longlong *)pCreature + 0x570))(pCreature,pItem);
    uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
    uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
    uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
    uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
    uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
    uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
    if (cVar6 != '\0') {
      cVar6 = (**(code **)(*(longlong *)pCreature + 0xe8))(pCreature);
      uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
      uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
      uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
      uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
      uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
      uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
      if (cVar6 != '\0') {
        plVar12 = (longlong *)(**(code **)(*(longlong *)pCreature + 0x118))(pCreature);
        pUVar10 = (User *)(**(code **)(*plVar12 + 0x740))(plVar12);
        uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
        uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
        uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
        uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
        uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
        uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
        if (pUVar10 != (User *)0x0) {
          lVar21 = User::GetParty(pUVar10);
          uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
          uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
          uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
          uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
          uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
          uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
          if (lVar21 == 0) {
            if (*(int *)(pItem + 0x28) == 0x39) {
              uVar27 = CONCAT44(uVar30,*(undefined4 *)(*(longlong *)(pItem + 0x30) + 0x68));
              uVar26 = CONCAT44(uVar28,1);
              uVar13 = CONCAT44(uVar25,1);
              CSocket::Send(*(CSocket **)(pUVar10 + 0x2670),s_cdddd_00977f68,100,0x3ff,uVar13,uVar26
                            ,uVar27);
              uVar25 = (undefined4)((ulonglong)uVar13 >> 0x20);
              uVar28 = (undefined4)((ulonglong)uVar26 >> 0x20);
              uVar30 = (undefined4)((ulonglong)uVar27 >> 0x20);
            }
          }
          else {
            local_a8 = (CItem *)0x0;
            local_a0 = 0.0;
            local_98 = 0;
            GetAllMember(lVar21,&local_b0);
            pCVar16 = local_a8;
            uVar18 = uVar15;
            uVar20 = uVar15;
            while( true ) {
              uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
              uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
              uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
              uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
              uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
              uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
              if (pCVar16 == (CItem *)0x0) {
                uVar14 = uVar15;
              }
              else {
                uVar14 = (longlong)local_a0 - (longlong)pCVar16 >> 3;
              }
              if (uVar14 <= (ulonglong)(longlong)(int)uVar18) break;
              if ((pCVar16 == (CItem *)0x0) ||
                 ((ulonglong)((longlong)local_a0 - (longlong)pCVar16 >> 3) <= uVar20)) {
                in_stack_fffffffffffffee8 = 0;
                FUN_00912aa0(0,0,0,0,0);
                pCVar16 = local_a8;
              }
              plVar12 = *(longlong **)((longlong)pCVar16 + uVar20 * 8);
              if (plVar12 != (longlong *)0x0) {
                cVar6 = (**(code **)(*plVar12 + 0x28))(plVar12);
                if ((cVar6 == '\0') ||
                   (*(int *)((longlong)plVar12 + 0x24) == *(int *)(pUVar10 + 0x24))) {
                  cVar6 = (**(code **)(*plVar12 + 0x28))(plVar12);
                  if ((cVar6 == '\0') ||
                     ((*(int *)((longlong)plVar12 + 0x24) != *(int *)(pUVar10 + 0x24) ||
                      (*(int *)(pItem + 0x28) != 0x39)))) goto LAB_008bf399;
                  in_stack_fffffffffffffef8 =
                       CONCAT44((int)((ulonglong)in_stack_fffffffffffffef8 >> 0x20),
                                *(undefined4 *)(*(longlong *)(pItem + 0x30) + 0x68));
                  in_stack_fffffffffffffef0 =
                       CONCAT44((int)((ulonglong)in_stack_fffffffffffffef0 >> 0x20),1);
                  in_stack_fffffffffffffee8 =
                       CONCAT44((int)((ulonglong)in_stack_fffffffffffffee8 >> 0x20),1);
                  CSocket::Send((CSocket *)plVar12[0x4ce],s_cdddd_00977f68,100,0x3ff,
                                in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                                in_stack_fffffffffffffef8);
                  pCVar16 = local_a8;
                }
                else if (*(int *)(pItem + 0x28) == 0x39) {
                  in_stack_fffffffffffffef8 = *(longlong *)(pUVar10 + 0x588) + 200;
                  in_stack_ffffffffffffff08 =
                       CONCAT44((int)((ulonglong)in_stack_ffffffffffffff08 >> 0x20),
                                *(undefined4 *)(*(longlong *)(pItem + 0x30) + 0x68));
                  in_stack_fffffffffffffef0 = 0;
                  in_stack_fffffffffffffee8 =
                       CONCAT44((int)((ulonglong)in_stack_fffffffffffffee8 >> 0x20),2);
                  CSocket::Send((CSocket *)plVar12[0x4ce],s_cdddSdd_00978018,100,0x62b,
                                in_stack_fffffffffffffee8,0,in_stack_fffffffffffffef8,1,
                                in_stack_ffffffffffffff08);
                  pCVar16 = local_a8;
                }
                else {
LAB_008bf399:
                  pCVar16 = local_a8;
                }
              }
              uVar18 = (ulonglong)((int)uVar18 + 1);
              uVar20 = uVar20 + 1;
            }
            if (pCVar16 != (CItem *)0x0) {
              FUN_0066e730(&DAT_01557e00);
            }
          }
        }
      }
    }
    goto LAB_008bfd9d;
  }
  cVar6 = (**(code **)(*(longlong *)pCreature + 0x28))(pCreature);
  if (cVar6 != '\0') {
    cVar6 = (**(code **)(*(longlong *)pItem + 0x138))(pItem);
    uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
    uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
    uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
    if (cVar6 == '\0') {
      cVar6 = (**(code **)(*(longlong *)pItem + 0x140))(pItem);
      uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
      uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
      uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
      if (cVar6 == '\0') {
        cVar6 = (**(code **)(*(longlong *)pItem + 0x148))(pItem);
        uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
        uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
        uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
        if (cVar6 == '\0') goto LAB_008bf59c;
      }
    }
    lVar21 = *(longlong *)(pItem + 0x30);
    if (*(int *)(lVar21 + 0x88) < 1) {
      uVar31 = *(undefined4 *)(pCreature + 0x24);
      in_stack_ffffffffffffff18 = *(longlong *)(pCreature + 0x588) + 200;
      uVar13 = (**(code **)(*(longlong *)pCreature + 0xa8))(pCreature,&local_b0);
      in_stack_ffffffffffffff10 = (CCreature *)0x0;
      in_stack_ffffffffffffff08 = CONCAT44(uVar30,2);
      in_stack_fffffffffffffef8 = CONCAT44(uVar28,100);
      in_stack_fffffffffffffef0 = 0;
      in_stack_fffffffffffffee8 = CONCAT44(uVar25,0x5dc);
      BroadcastToNeighborDist
                (DAT_0e427aa8,uVar31,0x5000,uVar13,in_stack_fffffffffffffee8,s_cdddSdd_00978018,
                 in_stack_fffffffffffffef8,0x5fd,in_stack_ffffffffffffff08,0,
                 in_stack_ffffffffffffff18,3,*(undefined4 *)(pItem + 0x28));
    }
    else {
      uVar31 = *(undefined4 *)(pCreature + 0x24);
      in_stack_ffffffffffffff18 = *(longlong *)(pCreature + 0x588) + 200;
      uVar13 = (**(code **)(*(longlong *)pCreature + 0xa8))(pCreature,&local_b0);
      in_stack_ffffffffffffff10 = (CCreature *)0x0;
      in_stack_ffffffffffffff08 = CONCAT44(uVar30,3);
      in_stack_fffffffffffffef8 = CONCAT44(uVar28,100);
      in_stack_fffffffffffffef0 = 0;
      in_stack_fffffffffffffee8 = CONCAT44(uVar25,0x5dc);
      BroadcastToNeighborDist
                (DAT_0e427aa8,uVar31,0x5000,uVar13,in_stack_fffffffffffffee8,s_cdddSdddd_009c2ba8,
                 in_stack_fffffffffffffef8,0x5fe,in_stack_ffffffffffffff08,0,
                 in_stack_ffffffffffffff18,1,*(undefined4 *)(lVar21 + 0x88),3,
                 *(undefined4 *)(pItem + 0x28));
    }
  }
LAB_008bf59c:
  cVar6 = (**(code **)(*(longlong *)pCreature + 0xe8))(pCreature);
  if ((cVar6 != '\0') &&
     (((cVar6 = (**(code **)(*(longlong *)pItem + 0x138))(pItem), cVar6 != '\0' ||
       (cVar6 = (**(code **)(*(longlong *)pItem + 0x140))(pItem), cVar6 != '\0')) ||
      (cVar6 = (**(code **)(*(longlong *)pItem + 0x148))(pItem), cVar6 != '\0')))) {
    plVar12 = (longlong *)(**(code **)(*(longlong *)pCreature + 0x118))(pCreature);
    lVar21 = (**(code **)(*plVar12 + 0x740))(plVar12);
    uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
    uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
    uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
    if (lVar21 != 0) {
      lVar4 = *(longlong *)(pItem + 0x30);
      if (*(int *)(lVar4 + 0x88) < 1) {
        uVar31 = *(undefined4 *)(pCreature + 0x24);
        in_stack_ffffffffffffff18 = *(longlong *)(lVar21 + 0x588) + 200;
        uVar13 = (**(code **)(*(longlong *)pCreature + 0xa8))(pCreature,&local_b0);
        in_stack_ffffffffffffff10 = (CCreature *)0x0;
        in_stack_ffffffffffffff08 = CONCAT44(uVar30,2);
        in_stack_fffffffffffffef8 = CONCAT44(uVar28,100);
        in_stack_fffffffffffffef0 = 0;
        in_stack_fffffffffffffee8 = CONCAT44(uVar25,0x5dc);
        BroadcastToNeighborDist
                  (DAT_0e427aa8,uVar31,0x5000,uVar13,in_stack_fffffffffffffee8,s_cdddSdd_00978018,
                   in_stack_fffffffffffffef8,0x5ff,in_stack_ffffffffffffff08,0,
                   in_stack_ffffffffffffff18,3,*(undefined4 *)(pItem + 0x28));
      }
      else {
        uVar31 = *(undefined4 *)(pCreature + 0x24);
        in_stack_ffffffffffffff18 = *(longlong *)(lVar21 + 0x588) + 200;
        uVar13 = (**(code **)(*(longlong *)pCreature + 0xa8))(pCreature,&local_b0);
        in_stack_ffffffffffffff10 = (CCreature *)0x0;
        in_stack_ffffffffffffff08 = CONCAT44(uVar30,3);
        in_stack_fffffffffffffef8 = CONCAT44(uVar28,100);
        in_stack_fffffffffffffef0 = 0;
        in_stack_fffffffffffffee8 = CONCAT44(uVar25,0x5dc);
        BroadcastToNeighborDist
                  (DAT_0e427aa8,uVar31,0x5000,uVar13,in_stack_fffffffffffffee8,s_cdddSdddd_009c2ba8,
                   in_stack_fffffffffffffef8,0x600,in_stack_ffffffffffffff08,0,
                   in_stack_ffffffffffffff18,1,*(undefined4 *)(lVar4 + 0x88),3,
                   *(undefined4 *)(pItem + 0x28));
      }
    }
  }
  cVar6 = (**(code **)(*(longlong *)pCreature + 0x28))(pCreature);
  if (cVar6 != '\0') {
    pUVar10 = (User *)(**(code **)(*(longlong *)pCreature + 0x58))(pCreature);
    pCVar11 = (CParty *)User::GetParty(pUVar10);
    if (pCVar11 != (CParty *)0x0) {
      uVar8 = CParty::GetRoutingType(pCVar11);
      uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
      uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
      uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
      uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
      uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
      uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
      if (uVar8 != 0) {
        pUVar10 = (User *)(**(code **)(*(longlong *)pCreature + 0x58))(pCreature);
        CParty::RouteItem(pCVar11,pItem,pUVar10);
        if (extraout_AL_01 == '\0') {
          FUN_00429730(pItem,0,0);
          *(undefined1 *)(*(longlong *)(pItem + 0x30) + 0x50) = 1;
          FUN_004319d0(pItem);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                               0x4c158) * 4) + -1;
          return false;
        }
        (**(code **)(*(longlong *)pItem + 8))(pItem,s___world_server_cpp_00a9cdd0,0xbe8,0x11);
        FUN_007791d0(this,pItem);
        goto LAB_008bfd9d;
      }
    }
  }
  cVar6 = (**(code **)(*(longlong *)pCreature + 0x28))(pCreature);
  uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
  if ((cVar6 != '\0') && (*(int *)(pItem + 0x48) != 0)) {
    lVar21 = *(longlong *)(pCreature + 0x588);
    in_stack_ffffffffffffff08 = lVar21 + 200;
    lVar4 = *(longlong *)(pItem + 0x30);
    uVar9 = (**(code **)(*(longlong *)pCreature + 0x2c8))(pCreature);
    in_stack_ffffffffffffff10 = pCreature + 0x27fc;
    in_stack_ffffffffffffff18 = CONCAT44(uVar31,uVar9);
    in_stack_fffffffffffffef8 = CONCAT44(uVar30,(int)dVar22);
    in_stack_fffffffffffffef0 = CONCAT44(uVar28,(int)(double)ppuVar1);
    in_stack_fffffffffffffee8 = CONCAT44(uVar25,*(undefined4 *)(pItem + 0x48));
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u_____d__d__d__s__s___d___d__00a40cc0,0x3ac,
                 in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,in_stack_fffffffffffffef8,
                 (int)dVar23,in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                 in_stack_ffffffffffffff18,*(undefined4 *)(lVar21 + 0xc0),
                 *(undefined4 *)(lVar21 + 0x444),*(undefined4 *)(lVar4 + 0x70),
                 *(undefined4 *)(lVar4 + 0x68),*(undefined4 *)(lVar4 + 0x6c));
    uVar19 = (ulonglong)_tls_index;
  }
  (**(code **)(*(longlong *)pItem + 8))(pItem,s___world_server_cpp_00a9cdd0,0xc03,0x11);
  FUN_007791d0(this,pItem);
  cVar6 = (**(code **)(*(longlong *)pCreature + 0x570))(pCreature,pItem);
  uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
  uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
  if (cVar6 != '\0') {
    cVar6 = (**(code **)(*(longlong *)pCreature + 0xe8))(pCreature);
    uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
    uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
    uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
    uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
    uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
    uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
    if (cVar6 != '\0') {
      plVar12 = (longlong *)(**(code **)(*(longlong *)pCreature + 0x118))(pCreature);
      pUVar10 = (User *)(**(code **)(*plVar12 + 0x740))(plVar12);
      uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
      uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
      uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
      uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
      uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
      uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
      if (pUVar10 != (User *)0x0) {
        lVar21 = User::GetParty(pUVar10);
        uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
        uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
        uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
        if (lVar21 == 0) {
          iVar17 = *(int *)(*(longlong *)(pItem + 0x30) + 0x68);
          uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
          uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
          uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
          if (iVar17 < 2) {
            iVar17 = *(int *)(*(longlong *)(pItem + 0x30) + 0x88);
            if (iVar17 < 1) {
              uVar27 = CONCAT44(uVar30,*(undefined4 *)(pItem + 0x28));
              uVar26 = CONCAT44(uVar28,3);
              uVar13 = CONCAT44(uVar25,1);
              CSocket::Send(*(CSocket **)(pUVar10 + 0x2670),s_cdddd_00977f68,100,0x3fc,uVar13,uVar26
                            ,uVar27);
              uVar25 = (undefined4)((ulonglong)uVar13 >> 0x20);
              uVar28 = (undefined4)((ulonglong)uVar26 >> 0x20);
              uVar30 = (undefined4)((ulonglong)uVar27 >> 0x20);
            }
            else {
              uVar29 = CONCAT44(uVar31,*(undefined4 *)(pItem + 0x28));
              uVar27 = CONCAT44(uVar30,iVar17);
              uVar26 = CONCAT44(uVar28,1);
              uVar13 = CONCAT44(uVar25,2);
              CSocket::Send(*(CSocket **)(pUVar10 + 0x2670),s_cdddddd_00994608,100,0x3fe,uVar13,
                            uVar26,uVar27,3,uVar29);
              uVar25 = (undefined4)((ulonglong)uVar13 >> 0x20);
              uVar28 = (undefined4)((ulonglong)uVar26 >> 0x20);
              uVar30 = (undefined4)((ulonglong)uVar27 >> 0x20);
              uVar31 = (undefined4)((ulonglong)uVar29 >> 0x20);
            }
          }
          else {
            uVar29 = CONCAT44(uVar31,iVar17);
            uVar27 = CONCAT44(uVar30,*(undefined4 *)(pItem + 0x28));
            uVar26 = CONCAT44(uVar28,3);
            uVar13 = CONCAT44(uVar25,2);
            CSocket::Send(*(CSocket **)(pUVar10 + 0x2670),s_cdddddd_00994608,100,0x3fd,uVar13,uVar26
                          ,uVar27,1,uVar29);
            uVar25 = (undefined4)((ulonglong)uVar13 >> 0x20);
            uVar28 = (undefined4)((ulonglong)uVar26 >> 0x20);
            uVar30 = (undefined4)((ulonglong)uVar27 >> 0x20);
            uVar31 = (undefined4)((ulonglong)uVar29 >> 0x20);
          }
        }
        else {
          local_a8 = (CItem *)0x0;
          local_a0 = 0.0;
          local_98 = 0;
          GetAllMember(lVar21,&local_b0);
          iVar17 = 0;
          uVar19 = 0;
          while( true ) {
            uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
            uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
            uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
            uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
            uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
            uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
            uVar15 = 0;
            if (local_a8 != (CItem *)0x0) {
              uVar15 = (longlong)local_a0 - (longlong)local_a8 >> 3;
            }
            if (uVar15 <= (ulonglong)(longlong)iVar17) break;
            if ((local_a8 == (CItem *)0x0) ||
               ((ulonglong)((longlong)local_a0 - (longlong)local_a8 >> 3) <= uVar19)) {
              in_stack_fffffffffffffee8 = 0;
              FUN_00912aa0(0,0,0,0,0);
            }
            plVar12 = *(longlong **)((longlong)local_a8 + uVar19 * 8);
            if (plVar12 != (longlong *)0x0) {
              cVar6 = (**(code **)(*plVar12 + 0x28))(plVar12);
              if ((cVar6 == '\0') ||
                 (*(int *)((longlong)plVar12 + 0x24) == *(int *)(pUVar10 + 0x24))) {
                cVar6 = (**(code **)(*plVar12 + 0x28))(plVar12);
                if ((cVar6 != '\0') &&
                   (*(int *)((longlong)plVar12 + 0x24) == *(int *)(pUVar10 + 0x24))) {
                  iVar3 = *(int *)(*(longlong *)(pItem + 0x30) + 0x68);
                  uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
                  uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
                  uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
                  uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
                  if (iVar3 < 2) {
                    iVar3 = *(int *)(*(longlong *)(pItem + 0x30) + 0x88);
                    if (iVar3 < 1) {
                      in_stack_fffffffffffffef8 = CONCAT44(uVar30,*(undefined4 *)(pItem + 0x28));
                      in_stack_fffffffffffffef0 = CONCAT44(uVar28,3);
                      in_stack_fffffffffffffee8 = CONCAT44(uVar25,1);
                      CSocket::Send((CSocket *)plVar12[0x4ce],s_cdddd_00977f68,100,0x3fc,
                                    in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                                    in_stack_fffffffffffffef8);
                    }
                    else {
                      in_stack_ffffffffffffff08 = CONCAT44(uVar31,*(undefined4 *)(pItem + 0x28));
                      in_stack_fffffffffffffef8 = CONCAT44(uVar30,iVar3);
                      in_stack_fffffffffffffef0 = CONCAT44(uVar28,1);
                      in_stack_fffffffffffffee8 = CONCAT44(uVar25,2);
                      CSocket::Send((CSocket *)plVar12[0x4ce],s_cdddddd_00994608,100,0x3fe,
                                    in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                                    in_stack_fffffffffffffef8,3,in_stack_ffffffffffffff08);
                    }
                  }
                  else {
                    in_stack_ffffffffffffff08 = CONCAT44(uVar31,iVar3);
                    in_stack_fffffffffffffef8 = CONCAT44(uVar30,*(undefined4 *)(pItem + 0x28));
                    in_stack_fffffffffffffef0 = CONCAT44(uVar28,3);
                    in_stack_fffffffffffffee8 = CONCAT44(uVar25,2);
                    CSocket::Send((CSocket *)plVar12[0x4ce],s_cdddddd_00994608,100,0x3fd,
                                  in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                                  in_stack_fffffffffffffef8,1,in_stack_ffffffffffffff08);
                  }
                }
              }
              else {
                iVar3 = *(int *)(*(longlong *)(pItem + 0x30) + 0x68);
                uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
                uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
                uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
                uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
                if (iVar3 < 2) {
                  iVar3 = *(int *)(*(longlong *)(pItem + 0x30) + 0x88);
                  if (iVar3 < 1) {
                    in_stack_fffffffffffffef8 = *(longlong *)(pUVar10 + 0x588) + 200;
                    in_stack_ffffffffffffff08 = CONCAT44(uVar28,*(undefined4 *)(pItem + 0x28));
                    in_stack_fffffffffffffef0 = 0;
                    in_stack_fffffffffffffee8 = CONCAT44(uVar25,2);
                    CSocket::Send((CSocket *)plVar12[0x4ce],s_cdddSdd_00978018,100,0x5f4,
                                  in_stack_fffffffffffffee8,0,in_stack_fffffffffffffef8,3,
                                  in_stack_ffffffffffffff08);
                  }
                  else {
                    in_stack_fffffffffffffef8 = *(longlong *)(pUVar10 + 0x588) + 200;
                    in_stack_ffffffffffffff18 = CONCAT44(uVar31,*(undefined4 *)(pItem + 0x28));
                    in_stack_ffffffffffffff10 = (CCreature *)CONCAT44(uVar30,3);
                    in_stack_ffffffffffffff08 = CONCAT44(uVar28,iVar3);
                    in_stack_fffffffffffffef0 = 0;
                    in_stack_fffffffffffffee8 = CONCAT44(uVar25,3);
                    CSocket::Send((CSocket *)plVar12[0x4ce],s_cdddSdddd_009c2ba8,100,0x5f6,
                                  in_stack_fffffffffffffee8,0,in_stack_fffffffffffffef8,1,
                                  in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                                  in_stack_ffffffffffffff18);
                  }
                }
                else {
                  in_stack_fffffffffffffef8 = *(longlong *)(pUVar10 + 0x588) + 200;
                  in_stack_ffffffffffffff18 = CONCAT44(uVar31,iVar3);
                  in_stack_ffffffffffffff10 = (CCreature *)CONCAT44(uVar30,1);
                  in_stack_ffffffffffffff08 = CONCAT44(uVar28,*(undefined4 *)(pItem + 0x28));
                  in_stack_fffffffffffffef0 = 0;
                  in_stack_fffffffffffffee8 = CONCAT44(uVar25,3);
                  CSocket::Send((CSocket *)plVar12[0x4ce],s_cdddSdddd_009c2ba8,100,0x5f5,
                                in_stack_fffffffffffffee8,0,in_stack_fffffffffffffef8,3,
                                in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                                in_stack_ffffffffffffff18);
                }
              }
            }
            iVar17 = iVar17 + 1;
            uVar19 = uVar19 + 1;
          }
          uVar19 = (ulonglong)_tls_index;
          if (local_a8 != (CItem *)0x0) {
            FUN_0066e730(&DAT_01557e00);
          }
        }
      }
    }
  }
LAB_008bfd9d:
  (**(code **)(*(longlong *)pCreature + 0xa8))(pCreature,&local_90);
  cVar6 = (**(code **)(*(longlong *)pCreature + 0x4e8))(pCreature);
  if (cVar6 == '\0') {
    local_b0 = ppuVar1;
    local_a8 = (CItem *)dVar22;
    local_a0 = dVar23;
    BroadcastToNeighborDist
              (DAT_0e427aa8,*(undefined4 *)(pCreature + 0x24),0xa000,&local_b0,
               CONCAT44(uVar25,0x800),s_cddddd_0099436c,CONCAT44(uVar30,0xd),
               *(undefined4 *)(pCreature + 0x24),CONCAT44(uVar31,uVar2),
               CONCAT44(uVar9,(int)local_90),CONCAT44(uVar32,(int)local_88),(int)local_80);
  }
  else {
    cVar6 = (**(code **)(*(longlong *)pCreature + 0x28))(pCreature);
    if (cVar6 != '\0') {
      lVar21 = (**(code **)(*(longlong *)pCreature + 0x58))(pCreature);
      CSocket::Send(*(CSocket **)(lVar21 + 0x2670),s_cdddddd_00994608,0xd,
                    *(undefined4 *)(pCreature + 0x24),CONCAT44(uVar25,uVar2),
                    CONCAT44(uVar28,(int)local_90),CONCAT44(uVar30,(int)local_88),(int)local_80);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

