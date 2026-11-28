// CSkillEffect_i_sweeper::Instant() @ 0x7d2e70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_sweeper::Instant() */

void __thiscall CSkillEffect_i_sweeper::Instant(CSkillEffect_i_sweeper *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int nCount;
  longlong lVar5;
  char cVar6;
  bool bVar7;
  char extraout_AL;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  User *pUVar11;
  User *this_00;
  CParty *this_01;
  longlong *plVar12;
  double *pdVar13;
  CParty *pCVar14;
  ulonglong uVar15;
  longlong *in_RDX;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong *in_R8;
  longlong in_R9;
  ulonglong in_stack_fffffffffffffe48;
  undefined4 uVar19;
  ulonglong in_stack_fffffffffffffe50;
  undefined4 uVar20;
  ulonglong in_stack_fffffffffffffe58;
  undefined4 uVar21;
  undefined1 local_138 [8];
  longlong local_130;
  longlong local_128;
  undefined8 local_120;
  User *local_118;
  longlong local_110;
  CParty *local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 local_a0 [24];
  undefined1 local_88 [24];
  undefined1 local_70 [48];
  
  local_d8 = 0xfffffffffffffffe;
  if ((DAT_0e418e34 & 1) == 0) {
    DAT_0e418e34 = DAT_0e418e34 | 1;
    _DAT_0e418e30 = FUN_00401500(u_CSkillEffect_i_sweeper__Instant__00a71f00);
  }
  uVar17 = (ulonglong)_tls_index;
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar16 * 4);
  *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar4) * 8) =
       u_CSkillEffect_i_sweeper__Instant__00a71f00;
  if ((in_RDX == (longlong *)0x0) || (cVar6 = (**(code **)(*in_RDX + 0x28))(), cVar6 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if ((in_R8 == (longlong *)0x0) || (cVar6 = (**(code **)(*in_R8 + 0x38))(), cVar6 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (in_R9 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    pUVar11 = (User *)(**(code **)(*in_RDX + 0x58))();
    local_118 = pUVar11;
    lVar16 = (**(code **)(*in_R8 + 0x120))();
    local_f0 = lVar16;
    bVar7 = User::IsNowTrade(pUVar11);
    if (bVar7) {
      User::TradeCancel(pUVar11);
    }
    this_01 = (CParty *)0x0;
    local_108 = (CParty *)0x0;
    cVar6 = (**(code **)(*in_RDX + 0x28))();
    if (cVar6 != '\0') {
      this_00 = (User *)(**(code **)(*in_RDX + 0x58))();
      this_01 = User::GetParty(this_00);
      local_108 = this_01;
    }
    if (*(char *)(*(longlong *)(lVar16 + 0x588) + 0x7f4) == '\0') {
      lVar16 = (**(code **)(*in_RDX + 0x58))();
      FUN_00410920(*(undefined8 *)(lVar16 + 0x2670),0x157);
    }
    else {
      local_100 = lVar16 + 0x1338;
      local_f8 = **(longlong **)(lVar16 + 0x1340);
      local_e0 = local_100;
      while( true ) {
        lVar5 = local_f8;
        lVar18 = local_100;
        lVar16 = *(longlong *)(local_e0 + 8);
        local_110 = local_100;
        if ((local_100 == 0) || (local_100 != local_e0)) {
          in_stack_fffffffffffffe48 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (lVar5 == lVar16) break;
        if (lVar18 == 0) {
          in_stack_fffffffffffffe48 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (lVar5 == *(longlong *)(lVar18 + 8)) {
          in_stack_fffffffffffffe48 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        iVar4 = *(int *)(lVar5 + 0x18);
        if (lVar5 == *(longlong *)(lVar18 + 8)) {
          in_stack_fffffffffffffe48 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        nCount = *(int *)(lVar5 + 0x1c);
        if (lVar5 == *(longlong *)(lVar18 + 8)) {
          in_stack_fffffffffffffe48 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        plVar12 = (longlong *)
                  CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,*(undefined4 *)(lVar5 + 0x18));
        uVar19 = (undefined4)(in_stack_fffffffffffffe48 >> 0x20);
        uVar20 = (undefined4)(in_stack_fffffffffffffe50 >> 0x20);
        if (plVar12 == (longlong *)0x0) {
LAB_007d36ac:
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Item__d__is_not_exist__0098fd20,
                       u___SkillFxFunc_cpp_00a63e18,CONCAT44(uVar19,0xd0e),CONCAT44(uVar20,iVar4));
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                          0x4c158) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
        cVar6 = (**(code **)(*plVar12 + 0x30))(plVar12);
        uVar19 = (undefined4)(in_stack_fffffffffffffe48 >> 0x20);
        uVar20 = (undefined4)(in_stack_fffffffffffffe50 >> 0x20);
        if (cVar6 == '\0') goto LAB_007d36ac;
        if ((this_01 == (CParty *)0x0) ||
           ((uVar8 = CParty::GetRoutingType(this_01), uVar8 != 2 &&
            (uVar8 = CParty::GetRoutingType(this_01), uVar8 != 4)))) {
          in_stack_fffffffffffffe58 = in_stack_fffffffffffffe58 & 0xffffffff00000000;
          in_stack_fffffffffffffe50 = in_stack_fffffffffffffe50 & 0xffffffff00000000;
          in_stack_fffffffffffffe48 = in_stack_fffffffffffffe48 & 0xffffffff00000000;
          CCreature::AddItemToInventory((CCreature *)pUVar11,iVar4,nCount,false,0,0,0);
          uVar20 = (undefined4)(in_stack_fffffffffffffe50 >> 0x20);
          uVar21 = (undefined4)(in_stack_fffffffffffffe58 >> 0x20);
          uVar19 = (undefined4)(in_stack_fffffffffffffe48 >> 0x20);
          if (extraout_AL == '\0') {
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)
                              ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)
                                   ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                 + 0x4c158) * 4) + -1;
            return;
          }
          if (pUVar11 != (User *)0x0) {
            local_e8 = *(longlong *)(pUVar11 + 0x588) + 200;
            if (lVar5 == *(longlong *)(lVar18 + 8)) {
              uVar19 = 0;
              FUN_00912aa0(0,0,0,0,0);
            }
            if (lVar5 == *(longlong *)(lVar18 + 8)) {
              uVar19 = 0;
              FUN_00912aa0(0,0,0,0,0);
            }
            lVar16 = (**(code **)(*(longlong *)pUVar11 + 0xa8))(pUVar11,local_70);
            dVar1 = *(double *)(lVar16 + 0x10);
            lVar16 = (**(code **)(*(longlong *)pUVar11 + 0xa8))(pUVar11,local_88);
            dVar2 = *(double *)(lVar16 + 8);
            pdVar13 = (double *)(**(code **)(*(longlong *)pUVar11 + 0xa8))(pUVar11,local_a0);
            dVar3 = *pdVar13;
            lVar16 = *(longlong *)(local_f0 + 0x588);
            lVar18 = *(longlong *)(local_118 + 0x588);
            pUVar11 = local_118 + 0x27fc;
            uVar9 = (**(code **)(*(longlong *)local_118 + 0x778))();
            uVar10 = (**(code **)(*(longlong *)local_118 + 0x2c8))();
            in_stack_fffffffffffffe58 = CONCAT44(uVar21,(int)dVar3);
            in_stack_fffffffffffffe50 = CONCAT44(uVar20,uVar9);
            in_stack_fffffffffffffe48 = CONCAT44(uVar19,uVar10);
            FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a71e80,0x3ba,
                         in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,
                         in_stack_fffffffffffffe58,(int)dVar2,(int)dVar1,
                         *(undefined4 *)(lVar18 + 0xbc),*(undefined4 *)(lVar18 + 0xc4),
                         *(undefined4 *)(lVar18 + 0xc0),*(undefined4 *)(lVar18 + 0x444),
                         *(undefined4 *)(lVar16 + 0x788),*(undefined4 *)(lVar16 + 0x444),
                         *(undefined4 *)(lVar5 + 0x18),*(undefined4 *)(lVar5 + 0x1c),local_e8,
                         pUVar11);
            lVar18 = local_110;
            pUVar11 = local_118;
            this_01 = local_108;
          }
          uVar17 = 0;
          pCVar14 = User::GetParty(pUVar11);
          if (pCVar14 != (CParty *)0x0) {
            if (lVar5 == *(longlong *)(lVar18 + 8)) {
              in_stack_fffffffffffffe48 = 0;
              FUN_00912aa0(0,0,0,0,0);
            }
            if (*(int *)(lVar5 + 0x18) == 0x39) {
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)
                                     ((longlong)ThreadLocalStoragePointer +
                                     (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
              return;
            }
            local_130 = 0;
            local_128 = 0;
            local_120 = 0;
            GetAllMember(pCVar14,local_138);
            if (local_130 == 0) {
              uVar15 = uVar17;
            }
            else {
              uVar15 = local_128 - local_130 >> 3;
            }
            local_c8 = 0;
            local_c0 = 0;
            local_b8 = 0;
            lVar16 = local_130;
            if (0 < (int)uVar15) {
              do {
                if ((lVar16 == 0) || ((ulonglong)(local_128 - lVar16 >> 3) <= uVar17)) {
                  in_stack_fffffffffffffe48 = 0;
                  FUN_00912aa0(0,0,0,0,0);
                  lVar16 = local_130;
                }
                uVar19 = (undefined4)(in_stack_fffffffffffffe48 >> 0x20);
                if (*(int *)(*(longlong *)(lVar16 + uVar17 * 8) + 0x24) !=
                    *(int *)((longlong)in_RDX + 0x24)) {
                  if (lVar5 == *(longlong *)(lVar18 + 8)) {
                    uVar19 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                    lVar16 = local_130;
                  }
                  if (*(int *)(lVar5 + 0x1c) < 2) {
                    if (lVar5 == *(longlong *)(lVar18 + 8)) {
                      uVar19 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                      lVar16 = local_130;
                    }
                    if ((lVar16 == 0) || ((ulonglong)(local_128 - lVar16 >> 3) <= uVar17)) {
                      uVar19 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                      lVar16 = local_130;
                    }
                    in_stack_fffffffffffffe58 = in_RDX[0xb1] + 200;
                    in_stack_fffffffffffffe50 = 0;
                    in_stack_fffffffffffffe48 = CONCAT44(uVar19,2);
                    CSocket::Send(*(CSocket **)(*(longlong *)(lVar16 + uVar17 * 8) + 0x2670),
                                  s_cdddSdd_00978018,100,0x261,in_stack_fffffffffffffe48,0,
                                  in_stack_fffffffffffffe58,3,*(undefined4 *)(lVar5 + 0x18));
                    lVar16 = local_130;
                  }
                  else {
                    if (lVar5 == *(longlong *)(lVar18 + 8)) {
                      uVar19 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                      lVar16 = local_130;
                    }
                    if (lVar5 == *(longlong *)(lVar18 + 8)) {
                      uVar19 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                      lVar16 = local_130;
                    }
                    if ((lVar16 == 0) || ((ulonglong)(local_128 - lVar16 >> 3) <= uVar17)) {
                      uVar19 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                      lVar16 = local_130;
                    }
                    in_stack_fffffffffffffe58 = in_RDX[0xb1] + 200;
                    in_stack_fffffffffffffe50 = 0;
                    in_stack_fffffffffffffe48 = CONCAT44(uVar19,3);
                    CSocket::Send(*(CSocket **)(*(longlong *)(lVar16 + uVar17 * 8) + 0x2670),
                                  s_cdddSdddd_009c2ba8,100,0x260,in_stack_fffffffffffffe48,0,
                                  in_stack_fffffffffffffe58,3,*(undefined4 *)(lVar5 + 0x18),1,
                                  *(undefined4 *)(lVar5 + 0x1c));
                    lVar16 = local_130;
                  }
                }
                uVar17 = uVar17 + 1;
              } while ((longlong)uVar17 < (longlong)(int)uVar15);
            }
            if (lVar16 != 0) {
              FUN_0066e730(&DAT_01557e00);
            }
          }
        }
        else if (iVar4 != 0x39) {
          CParty::SweepItem(this_01,iVar4,nCount,pUVar11);
        }
        FUN_00471300();
      }
      uVar17 = (ulonglong)_tls_index;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

