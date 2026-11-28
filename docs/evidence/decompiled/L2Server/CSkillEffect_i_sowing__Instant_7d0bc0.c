// CSkillEffect_i_sowing::Instant() @ 0x7d0bc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_sowing::Instant() */

void __thiscall CSkillEffect_i_sowing::Instant(CSkillEffect_i_sowing *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  CManor *pCVar12;
  longlong lVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  double *pdVar18;
  longlong *in_RDX;
  longlong lVar19;
  int iVar20;
  longlong *in_R8;
  longlong in_R9;
  ulonglong uVar21;
  int iVar22;
  bool bVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  double dVar27;
  longlong in_stack_00000028;
  undefined8 in_stack_fffffffffffffe68;
  undefined4 uVar28;
  undefined8 local_108;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  double local_f0;
  double local_e8;
  double local_e0;
  longlong local_d8;
  double local_d0;
  undefined8 *local_c8;
  double local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [104];
  
  local_b0 = 0xfffffffffffffffe;
  if ((DAT_0e418e08 & 1) == 0) {
    DAT_0e418e08 = DAT_0e418e08 | 1;
    _DAT_0e418e04 = FUN_00401500(u_CSkillEffect_i_sowing__Instant___00a71b10);
  }
  uVar21 = (ulonglong)_tls_index;
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158);
  iVar20 = *(int *)(&DAT_01579d70 + lVar19 * 4);
  *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar20 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar20) * 8) =
       u_CSkillEffect_i_sowing__Instant___00a71b10;
  if (in_RDX != (longlong *)0x0) {
    cVar8 = (**(code **)(*in_RDX + 0x28))();
    uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
    if (cVar8 != '\0') {
      if (in_R8 != (longlong *)0x0) {
        cVar8 = (**(code **)(*in_R8 + 0xe0))();
        uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
        if (cVar8 != '\0') {
          cVar8 = (**(code **)(*in_R8 + 0x250))();
          uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
          if (cVar8 != '\0') {
            if (in_R9 == 0) {
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___SkillFxFunc_cpp_00a71af0,
                           CONCAT44(uVar28,0xdc0));
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
              return;
            }
            if (in_stack_00000028 == 0) {
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___SkillFxFunc_cpp_00a71af0,
                           CONCAT44(uVar28,0xdc5));
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
              return;
            }
            iVar20 = *(int *)(in_stack_00000028 + 0x94);
            local_f8 = iVar20;
            if (iVar20 < 1) {
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d__item_class_id___d__00a71ab8,
                           s___SkillFxFunc_cpp_00a71af0,CONCAT44(uVar28,0xdcd),iVar20);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
              return;
            }
            lVar19 = CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,iVar20);
            if ((lVar19 == 0) ||
               (lVar13 = *(longlong *)(lVar19 + 0x38), *(int *)(lVar13 + 8) != 0xb)) {
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d__cannot_find_item_item_n_00a71990,
                           s___SkillFxFunc_cpp_00a71af0,0xde5,iVar20);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
              return;
            }
            iVar20 = *(int *)(lVar13 + 0x104);
            iVar22 = *(int *)(lVar13 + 0x10c);
            iVar2 = *(int *)(lVar13 + 0x108);
            iVar3 = *(int *)(lVar13 + 0x1c);
            bVar23 = *(int *)(lVar13 + 0x10) != 0xb;
            local_100 = iVar22;
            local_fc = iVar20;
            local_f4 = iVar3;
            if (iVar20 < 1) {
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d__item_manor_id___d__00a71a80,
                           s___SkillFxFunc_cpp_00a71af0,0xdf0,iVar20);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
              return;
            }
            pCVar12 = CManorDB::GetManor(&DAT_06f91e60,iVar20);
            if (pCVar12 == (CManor *)0x0) {
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d__item_manor_id___d__00a71a80,
                           s___SkillFxFunc_cpp_00a71af0,0xdf6,iVar20);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
              return;
            }
            lVar13 = (**(code **)(*in_R8 + 0x120))();
            local_d8 = lVar13;
            if (lVar13 == 0) {
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d__NPC_error_00a71a58,
                           s___SkillFxFunc_cpp_00a71af0,0xdfe);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
              return;
            }
            lVar4 = *(longlong *)(lVar13 + 0x588);
            if (*(char *)(lVar4 + 0x80c) != '\0') {
              lVar19 = (**(code **)(*in_RDX + 0x58))();
              FUN_00410920(*(undefined8 *)(lVar19 + 0x2670),0x5ec);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
              return;
            }
            if (*(int *)(lVar4 + 0x774) != *(int *)(*(longlong *)(lVar19 + 0x38) + 0x104)) {
              if (*(int *)(lVar4 + 0x774) < 1) {
                lVar19 = (**(code **)(*in_RDX + 0x58))();
                FUN_00410920(*(undefined8 *)(lVar19 + 0x2670),0x90);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158)
                             * 4) + -1;
                return;
              }
              lVar19 = (**(code **)(*in_RDX + 0x58))();
              FUN_00410920(*(undefined8 *)(lVar19 + 0x2670),0x367);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
              return;
            }
            if (*(char *)(lVar4 + 0x800) == '\0') {
              lVar19 = (**(code **)(*in_RDX + 0x58))();
              FUN_00410920(*(undefined8 *)(lVar19 + 0x2670),0x367);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
              return;
            }
            if (*(int *)(lVar4 + 0xc0) == 0x51) {
              lVar19 = (**(code **)(*in_RDX + 0x58))();
              FUN_00410920(*(undefined8 *)(lVar19 + 0x2670),0x90);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
              return;
            }
            iVar20 = *(int *)(lVar4 + 0x444);
            lVar19 = (**(code **)(*in_RDX + 0x58))();
            uVar26 = DAT_0098e5a0;
            iVar9 = iVar20 - *(int *)(*(longlong *)(lVar19 + 0x588) + 0x444);
            if (iVar9 < 1) {
              iVar9 = -iVar9;
            }
            iVar20 = iVar20 - iVar2;
            if (iVar20 < 1) {
              iVar20 = -iVar20;
            }
            if (((5 < iVar9) &&
                (dVar24 = (double)FUN_004434a0(0,DAT_0098e5a0),
                dVar24 <= (double)(iVar9 * 5 + -0x19))) ||
               ((5 < iVar20 &&
                (dVar24 = (double)FUN_004434a0(0,uVar26), dVar24 <= (double)(iVar20 * 5 + -0x19)))))
            {
              lVar19 = (**(code **)(*in_RDX + 0x58))();
              FUN_00410920(*(undefined8 *)(lVar19 + 0x2670),0x37a);
            }
            else {
              lVar19 = CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,iVar22);
              dVar24 = _DAT_0097e8d8;
              if (lVar19 == 0) {
                FUN_0064dc60(&DAT_06f90a90,2,u___S___d__cannot_find_item_item_n_00a71a00,
                             s___SkillFxFunc_cpp_00a71af0,0xe6d,iVar22);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158)
                             * 4) + -1;
                return;
              }
              iVar20 = *(int *)(*(longlong *)(lVar19 + 0x38) + 0x1c);
              if (bVar23) {
                dVar27 = (double)(*(int *)(*(longlong *)(lVar13 + 0x19d0) + 0x228) + iVar3) /
                         (double)iVar20;
              }
              else {
                dVar27 = (double)iVar3 / (double)iVar20;
              }
              dVar25 = (double)FUN_004434a0(0,_DAT_0097e8d8);
              if (dVar25 <= dVar27) {
                uVar26 = FUN_004292f0(lVar13,u___SkillFxFunc_cpp_00a63e18,0xe7f);
                *(undefined1 *)(*(longlong *)(lVar13 + 0x588) + 0x800) = 0;
                *(undefined4 *)(*(longlong *)(lVar13 + 0x588) + 0x804) = 2;
                puVar14 = (undefined4 *)FUN_006f2710(uVar26,&local_108);
                *(undefined4 *)(*(longlong *)(lVar13 + 0x588) + 0x808) = *puVar14;
                piVar1 = (int *)(*(longlong *)(lVar13 + 0x588) + 0x7f0);
                *piVar1 = *piVar1 + 10;
                if (!bVar23) {
                  *(undefined1 *)(*(longlong *)(lVar13 + 0x588) + 0x801) = 1;
                }
                FUN_00429f10(lVar13);
                uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
                for (; (0.0 < dVar27 &&
                       (uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20),
                       dVar25 <= dVar27)); dVar27 = dVar27 + (0.0 - dVar24)) {
                  dVar25 = (double)(lVar13 + 0x1350);
                  puVar17 = (undefined8 *)(*(undefined8 **)(lVar13 + 0x1358))[1];
                  cVar8 = *(char *)((longlong)puVar17 + 0x21);
                  local_b8 = *(undefined8 **)(lVar13 + 0x1358);
                  while (cVar8 == '\0') {
                    if (*(int *)(puVar17 + 3) < iVar22) {
                      puVar15 = (undefined8 *)puVar17[2];
                      puVar17 = local_b8;
                    }
                    else {
                      puVar15 = (undefined8 *)*puVar17;
                    }
                    local_b8 = puVar17;
                    puVar17 = puVar15;
                    cVar8 = *(char *)((longlong)puVar15 + 0x21);
                  }
                  local_c0 = dVar25;
                  if ((local_b8 == *(undefined8 **)(lVar13 + 0x1358)) ||
                     (iVar22 < *(int *)(local_b8 + 3))) {
                    local_c8 = *(undefined8 **)(lVar13 + 0x1358);
                    local_d0 = dVar25;
                    pdVar18 = &local_d0;
                  }
                  else {
                    pdVar18 = &local_c0;
                  }
                  dVar5 = *pdVar18;
                  local_e8 = pdVar18[1];
                  dVar6 = *(double *)(lVar13 + 0x1358);
                  local_f0 = dVar5;
                  if ((dVar5 == 0.0) || (dVar5 != dVar25)) {
                    in_stack_fffffffffffffe68 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  dVar7 = local_e8;
                  if (local_e8 == dVar6) {
                    local_108 = (longlong *)CONCAT44(1,iVar22);
                    FUN_004f3760(dVar25,local_a8);
                  }
                  else {
                    if (dVar5 == 0.0) {
                      in_stack_fffffffffffffe68 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    if (dVar7 == *(double *)((longlong)dVar5 + 8)) {
                      in_stack_fffffffffffffe68 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    if (dVar7 == *(double *)((longlong)dVar5 + 8)) {
                      in_stack_fffffffffffffe68 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    *(int *)((longlong)dVar7 + 0x1c) = *(int *)((longlong)dVar7 + 0x1c) + 1;
                  }
                  dVar25 = (double)FUN_004434a0(0,dVar24);
                  uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
                }
                lVar19 = (**(code **)(*in_RDX + 0x58))();
                FUN_00410920(*(undefined8 *)(lVar19 + 0x2670),0x379);
                plVar16 = (longlong *)(**(code **)(*in_RDX + 0x58))();
                if (plVar16 != (longlong *)0x0) {
                  local_108 = plVar16;
                  (**(code **)(*plVar16 + 0xa8))(plVar16,&local_f0);
                  lVar19 = plVar16[0xb1];
                  iVar20 = (int)local_e8;
                  iVar22 = (int)local_f0;
                  lVar13 = *(longlong *)(local_d8 + 0x588);
                  uVar10 = (**(code **)(*plVar16 + 0x778))(plVar16);
                  uVar11 = (**(code **)(*local_108 + 0x2c8))();
                  FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009ed510,0x104,
                               CONCAT44(uVar28,uVar11),uVar10,iVar22,iVar20,(int)local_e0,
                               *(undefined4 *)(lVar19 + 0xbc),*(undefined4 *)(lVar19 + 0xc4),
                               *(undefined4 *)(lVar19 + 0xc0),*(undefined4 *)(lVar19 + 0x444),
                               local_fc,local_100,iVar2,local_f8,local_f4,
                               *(undefined4 *)(lVar13 + 0x788),lVar19 + 200,
                               (longlong)plVar16 + 0x27fc);
                }
              }
              else {
                lVar19 = (**(code **)(*in_RDX + 0x58))();
                FUN_00410920(*(undefined8 *)(lVar19 + 0x2670),0x37a);
              }
            }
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
        }
      }
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___SkillFxFunc_cpp_00a71af0,
                   CONCAT44(uVar28,0xdba));
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
  }
  FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___SkillFxFunc_cpp_00a71af0,0xdb4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
               4) + -1;
  return;
}

