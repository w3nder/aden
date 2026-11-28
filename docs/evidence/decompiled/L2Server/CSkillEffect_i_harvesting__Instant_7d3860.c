// CSkillEffect_i_harvesting::Instant() @ 0x7d3860 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_harvesting::Instant() */

void __thiscall CSkillEffect_i_harvesting::Instant(CSkillEffect_i_harvesting *this)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  User *this_00;
  int *piVar7;
  longlong *plVar8;
  User *this_01;
  CParty *pCVar9;
  int iVar10;
  longlong *in_RDX;
  longlong lVar11;
  ulonglong uVar12;
  longlong *in_R8;
  longlong in_R9;
  int iVar13;
  int iVar14;
  double dVar15;
  undefined8 in_stack_fffffffffffffe98;
  undefined4 uVar16;
  undefined8 in_stack_fffffffffffffea0;
  undefined4 uVar17;
  longlong in_stack_fffffffffffffea8;
  undefined4 uVar18;
  longlong local_f8;
  undefined1 local_f0 [8];
  longlong local_e8;
  longlong local_e0;
  undefined8 local_d8;
  User *local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  local_90 = 0xfffffffffffffffe;
  if ((DAT_0e418e3c & 1) == 0) {
    DAT_0e418e3c = DAT_0e418e3c | 1;
    _DAT_0e418e38 = FUN_00401500(u_CSkillEffect_i_harvesting__Insta_00a71f70);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar10) * 8) =
       u_CSkillEffect_i_harvesting__Insta_00a71f70;
  if ((in_RDX == (longlong *)0x0) || (cVar3 = (**(code **)(*in_RDX + 0x28))(), cVar3 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (((in_R8 == (longlong *)0x0) || (cVar3 = (**(code **)(*in_R8 + 0x38))(), cVar3 == '\0'))
          || (cVar3 = (**(code **)(*in_R8 + 0x250))(), cVar3 != '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (in_R9 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    this_00 = (User *)(**(code **)(*in_RDX + 0x58))();
    local_d0 = this_00;
    lVar11 = (**(code **)(*in_R8 + 0x120))();
    if ((this_00 == (User *)0x0) || (lVar11 == 0)) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else {
      local_b0 = lVar11;
      bVar4 = User::IsNowTrade(this_00);
      if (bVar4) {
        User::TradeCancel(this_00);
      }
      FUN_004292f0(lVar11,u___SkillFxFunc_cpp_00a63e18,0xed6);
      iVar10 = *(int *)(*(longlong *)(lVar11 + 0x588) + 0x804);
      FUN_00429f10(lVar11);
      if (iVar10 == 1) {
        piVar7 = (int *)FUN_006f2710(this_00,&local_f8);
        if (*(int *)(*(longlong *)(lVar11 + 0x588) + 0x808) != *piVar7) {
          FUN_00410920(*(undefined8 *)(this_00 + 0x2670),0x37b);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
      }
      else if (iVar10 == 2) {
        piVar7 = (int *)FUN_006f2710(this_00,&local_f8);
        if (*(int *)(*(longlong *)(lVar11 + 0x588) + 0x808) != *piVar7) {
          plVar8 = (longlong *)FUN_00432120(*(undefined4 *)(*(longlong *)(lVar11 + 0x588) + 0x808));
          if ((plVar8 == (longlong *)0x0) ||
             (cVar3 = (**(code **)(*plVar8 + 0x28))(plVar8), cVar3 == '\0')) {
            FUN_00410920(*(undefined8 *)(this_00 + 0x2670),0x37b);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                 0x4c158) * 4) + -1;
            return;
          }
          this_01 = (User *)(**(code **)(*plVar8 + 0x58))(plVar8);
          pCVar9 = User::GetParty(this_01);
          if (pCVar9 == (CParty *)0x0) {
            FUN_00410920(*(undefined8 *)(this_00 + 0x2670),0x37b);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                 0x4c158) * 4) + -1;
            return;
          }
          FUN_006f2710(this_00,&local_f8);
          bVar4 = IsMember((uint)pCVar9);
          if (!bVar4) {
            FUN_00410920(*(undefined8 *)(this_00 + 0x2670),0x37b);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                 0x4c158) * 4) + -1;
            return;
          }
        }
      }
      if (*(char *)(*(longlong *)(lVar11 + 0x588) + 0x800) == '\0') {
        iVar10 = *(int *)(*(longlong *)(lVar11 + 0x588) + 0x444) -
                 *(int *)(*(longlong *)(this_00 + 0x588) + 0x444);
        if (iVar10 < 1) {
          iVar10 = -iVar10;
        }
        if ((5 < iVar10) &&
           (dVar15 = (double)FUN_004434a0(0,DAT_0098e5a0), dVar15 < (double)(iVar10 * 5 + -0x19))) {
          FUN_00410920(*(undefined8 *)(this_00 + 0x2670),0x37c);
          FUN_00471270(lVar11 + 0x1350);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
        local_f8 = lVar11 + 0x1350;
        local_c0 = **(longlong **)(lVar11 + 0x1358);
        local_c8 = local_f8;
        while( true ) {
          lVar2 = local_c0;
          lVar1 = local_c8;
          uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffea0 >> 0x20);
          uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
          uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
          lVar11 = *(longlong *)(local_f8 + 8);
          if ((local_c8 == 0) || (local_c8 != local_f8)) {
            uVar16 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (lVar2 == lVar11) break;
          if (lVar1 == 0) {
            uVar16 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (lVar2 == *(longlong *)(lVar1 + 8)) {
            uVar16 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (lVar2 == *(longlong *)(lVar1 + 8)) {
            uVar16 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          CCreature::AddItemToInventory
                    ((CCreature *)this_00,*(int *)(lVar2 + 0x18),*(int *)(lVar2 + 0x1c),false,0,0,0)
          ;
          (**(code **)(*(longlong *)this_00 + 0xa8))(this_00,&local_a8);
          local_b8 = *(longlong *)(this_00 + 0x588) + 200;
          if (lVar2 == *(longlong *)(lVar1 + 8)) {
            uVar16 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (lVar2 == *(longlong *)(lVar1 + 8)) {
            uVar16 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          iVar10 = (int)local_98;
          iVar13 = (int)local_a0;
          iVar14 = (int)local_a8;
          lVar11 = *(longlong *)(this_00 + 0x588);
          lVar1 = *(longlong *)(local_b0 + 0x588);
          uVar5 = (**(code **)(*(longlong *)this_00 + 0x778))(this_00);
          uVar6 = (**(code **)(*(longlong *)local_d0 + 0x2c8))();
          in_stack_fffffffffffffea8 = CONCAT44(uVar18,iVar14);
          in_stack_fffffffffffffea0 = CONCAT44(uVar17,uVar5);
          in_stack_fffffffffffffe98 = CONCAT44(uVar16,uVar6);
          FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a2db20,0x105,
                       in_stack_fffffffffffffe98,in_stack_fffffffffffffea0,in_stack_fffffffffffffea8
                       ,iVar13,iVar10,*(undefined4 *)(lVar11 + 0xbc),*(undefined4 *)(lVar11 + 0xc4),
                       *(undefined4 *)(lVar11 + 0xc0),*(undefined4 *)(lVar11 + 0x444),
                       *(undefined4 *)(lVar2 + 0x18),*(undefined4 *)(lVar2 + 0x1c),
                       *(undefined4 *)(lVar1 + 0x788),local_b8,(CCreature *)(this_00 + 0x27fc));
          this_00 = local_d0;
          pCVar9 = User::GetParty(local_d0);
          if (pCVar9 != (CParty *)0x0) {
            uVar12 = 0;
            iVar10 = 0;
            local_e8 = 0;
            local_e0 = 0;
            local_d8 = 0;
            GetAllMember(pCVar9,local_f0);
            if (local_e8 != 0) {
              iVar10 = (int)(local_e0 - local_e8 >> 3);
            }
            local_80 = 0;
            local_78 = 0;
            local_70 = 0;
            lVar11 = local_e8;
            if (0 < iVar10) {
              do {
                if ((lVar11 == 0) || ((ulonglong)(local_e0 - lVar11 >> 3) <= uVar12)) {
                  in_stack_fffffffffffffe98 = 0;
                  FUN_00912aa0(0,0,0,0,0);
                  lVar11 = local_e8;
                }
                lVar1 = local_c8;
                uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
                if (*(int *)(*(longlong *)(lVar11 + uVar12 * 8) + 0x24) !=
                    *(int *)((longlong)in_RDX + 0x24)) {
                  if (lVar2 == *(longlong *)(local_c8 + 8)) {
                    uVar16 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                    lVar11 = local_e8;
                  }
                  if (*(int *)(lVar2 + 0x1c) < 2) {
                    if (lVar2 == *(longlong *)(lVar1 + 8)) {
                      uVar16 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                      lVar11 = local_e8;
                    }
                    if ((lVar11 == 0) || ((ulonglong)(local_e0 - lVar11 >> 3) <= uVar12)) {
                      uVar16 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                      lVar11 = local_e8;
                    }
                    in_stack_fffffffffffffea8 = in_RDX[0xb1] + 200;
                    in_stack_fffffffffffffea0 = 0;
                    in_stack_fffffffffffffe98 = CONCAT44(uVar16,2);
                    CSocket::Send(*(CSocket **)(*(longlong *)(lVar11 + uVar12 * 8) + 0x2670),
                                  s_cdddSdd_00978018,100,0x472,in_stack_fffffffffffffe98,0,
                                  in_stack_fffffffffffffea8,3,*(undefined4 *)(lVar2 + 0x18));
                    lVar11 = local_e8;
                  }
                  else {
                    if (lVar2 == *(longlong *)(lVar1 + 8)) {
                      uVar16 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                      lVar11 = local_e8;
                    }
                    if (lVar2 == *(longlong *)(lVar1 + 8)) {
                      uVar16 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                      lVar11 = local_e8;
                    }
                    if ((lVar11 == 0) || ((ulonglong)(local_e0 - lVar11 >> 3) <= uVar12)) {
                      uVar16 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                      lVar11 = local_e8;
                    }
                    in_stack_fffffffffffffea8 = in_RDX[0xb1] + 200;
                    in_stack_fffffffffffffea0 = 0;
                    in_stack_fffffffffffffe98 = CONCAT44(uVar16,3);
                    CSocket::Send(*(CSocket **)(*(longlong *)(lVar11 + uVar12 * 8) + 0x2670),
                                  s_cdddSdddd_009c2ba8,100,0x471,in_stack_fffffffffffffe98,0,
                                  in_stack_fffffffffffffea8,3,*(undefined4 *)(lVar2 + 0x18),1,
                                  *(undefined4 *)(lVar2 + 0x1c));
                    lVar11 = local_e8;
                  }
                }
                uVar12 = uVar12 + 1;
              } while ((longlong)uVar12 < (longlong)iVar10);
              this_00 = local_d0;
            }
            if (lVar11 != 0) {
              FUN_0066e730(&DAT_01557e00);
            }
          }
          FUN_00471300(&local_c8);
        }
        FUN_00471270();
        uVar12 = (ulonglong)_tls_index;
      }
      else {
        FUN_00410920(*(undefined8 *)(this_00 + 0x2670),0x37d);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8)
                                   + 0x4c158) * 4) + -1;
    }
  }
  return;
}

