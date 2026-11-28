// void CSkillEffect_i_confuse::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7d2390 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_confuse::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_confuse::Instant
          (CSkillEffect_i_confuse *this,CCreature *param_2,CCreature *param_3,longlong param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  DWORD DVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  longlong *plVar19;
  double *pdVar20;
  longlong lVar21;
  int iVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  int iVar25;
  int iVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  int local_res10;
  ulonglong in_stack_fffffffffffffe98;
  undefined4 uVar30;
  int local_144;
  longlong *local_130;
  undefined4 local_128;
  int local_120;
  longlong local_118;
  undefined4 local_110;
  undefined4 local_10c;
  longlong local_108;
  undefined1 local_100 [8];
  longlong local_f8;
  longlong local_f0;
  undefined8 local_e8;
  int local_d8;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  int local_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 local_b8;
  
  local_b8 = 0xfffffffffffffffe;
  if ((DAT_0e418e2c & 1) == 0) {
    DAT_0e418e2c = DAT_0e418e2c | 1;
    _DAT_0e418e28 = FUN_00401500(u_void_CSkillEffect_i_confuse__Ins_00a71d30);
  }
  uVar24 = (ulonglong)_tls_index;
  lVar21 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158);
  iVar22 = *(int *)(&DAT_01579d70 + lVar21 * 4);
  *(int *)(&DAT_01579d70 + lVar21 * 4) = iVar22 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar21 * 1000 + (longlong)iVar22) * 8) =
       u_void_CSkillEffect_i_confuse__Ins_00a71d30;
  if ((param_2 == (CCreature *)0x0) ||
     (cVar10 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2), cVar10 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if ((param_3 == (CCreature *)0x0) ||
     (cVar10 = (**(code **)(*(longlong *)param_3 + 0xe0))(param_3), cVar10 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (param_4 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  iVar22 = *(int *)(param_4 + 0x10);
  iVar12 = *(int *)(this + 0x10);
  iVar11 = (**(code **)(*(longlong *)param_3 + 0x678))(param_3);
  dVar29 = (((double)iVar22 + (double)iVar12) - (double)iVar11) + DAT_00a24610;
  iVar22 = *(int *)(*(longlong *)(param_3 + 0x588) + 0x41c);
  dVar6 = (double)FUN_004d8f10(param_3,*(undefined4 *)(param_4 + 0xd8));
  dVar7 = CCreature::GetAttributeBonus(param_3,param_2);
  iVar12 = rand();
  if (dVar7 * dVar6 * (dVar29 - (double)iVar22) <=
      ((double)iVar12 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0) {
    lVar21 = (**(code **)(*(longlong *)param_2 + 0x58))(param_2);
    FUN_00410920(*(undefined8 *)(lVar21 + 0x2670),0x236);
  }
  else {
    lVar21 = *(longlong *)(param_3 + 0x588);
    dVar6 = *(double *)(lVar21 + 8);
    dVar7 = *(double *)(lVar21 + 0x10);
    dVar29 = *(double *)(lVar21 + 0x18);
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    FUN_00402d60(&local_130,&DAT_00bf7c70);
    iVar12 = (int)dVar29;
    iVar22 = iVar12 + 0x3e0c;
    iVar11 = (int)(iVar22 + (iVar22 >> 0x1f & 0x3ffU)) >> 10;
    iVar22 = 0;
    if (0 < iVar11) {
      iVar22 = iVar11;
    }
    iVar12 = iVar12 + 0x41f4;
    iVar11 = (int)(iVar12 + (iVar12 >> 0x1f & 0x3ffU)) >> 10;
    iVar12 = 0x1f;
    if (iVar11 < 0x1f) {
      iVar12 = iVar11;
    }
    iVar11 = (int)dVar6 + 0x50200;
    iVar11 = (int)((iVar11 >> 0x1f & 0x3ffU) + iVar11) >> 10;
    if (0x27f < iVar11) {
      iVar11 = 0x27f;
    }
    iVar13 = (int)dVar7 + 0x40200;
    iVar13 = (int)((iVar13 >> 0x1f & 0x3ffU) + iVar13) >> 10;
    if (0x1ff < iVar13) {
      iVar13 = 0x1ff;
    }
    local_144 = 0;
    if (0 < iVar11 + -1) {
      local_144 = iVar11 + -1;
    }
    iVar25 = 0;
    if (0 < iVar13 + -1) {
      iVar25 = iVar13 + -1;
    }
    local_120 = iVar22;
    if ((DAT_0e418e2c & 2) == 0) {
      DAT_0e418e2c = DAT_0e418e2c | 2;
      _DAT_0e418e24 = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
    }
    lVar21 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158);
    iVar26 = *(int *)(&DAT_01579d70 + lVar21 * 4);
    *(int *)(&DAT_01579d70 + lVar21 * 4) = iVar26 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar21 * 1000 + (longlong)iVar26) * 8) =
         u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
    FUN_004e7e70(DAT_0e427ab0);
    dVar9 = DAT_00a26e50;
    if (local_144 <= iVar11) {
      local_108 = (longlong)local_144 << 9;
      do {
        lVar21 = local_108;
        if (iVar25 <= iVar13) {
          local_118 = (longlong)iVar25;
          local_res10 = iVar25;
          do {
            iVar26 = iVar22;
            if (*(int *)(&DAT_0445c060 +
                        ((longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                                 0x4c158) * 0xb88a0 + lVar21 + local_118) * 4 + DAT_0e427ab0) < -1)
            {
              iVar26 = iVar12;
            }
            if (iVar22 <= iVar26) {
              do {
                puVar1 = &DAT_042c1de0 +
                         DAT_0e427ab0 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                                 0x4c158) * 0x2e2280;
                local_d8 = *(int *)(puVar1 + ((longlong)(short)local_144 * 0x200 +
                                             (longlong)(short)local_res10) * 4 + 0x19a280);
                if (local_d8 < -1) {
                  local_d8 = *(int *)(puVar1 + (((longlong)-local_d8 + 0x5b43) * 0x20 +
                                               (longlong)(char)iVar22) * 4);
                }
                local_c8 = local_d8;
                uStack_c4 = uStack_d4;
                puStack_d0 = puVar1;
                uStack_c0 = puVar1;
                for (iVar14 = local_d8; iVar14 != -1;
                    iVar14 = *(int *)(puVar1 + (longlong)iVar14 * 0x18 + 0xc)) {
                  if (iVar14 < 0) {
                    in_stack_fffffffffffffe98 =
                         CONCAT44((int)(in_stack_fffffffffffffe98 >> 0x20),0x5c4);
                    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                                 u_d__work_l2server_ThreadLocalWorl_009771d0,
                                 in_stack_fffffffffffffe98);
                    break;
                  }
                  if (*(longlong *)(puVar1 + (longlong)iVar14 * 0x18 + 0x10) == 0) break;
                  plVar19 = (longlong *)FUN_004d8a60();
                  if (plVar19 != (longlong *)0x0) {
                    pdVar20 = (double *)(**(code **)(*plVar19 + 0xa8))(plVar19);
                    dVar28 = pdVar20[1] - dVar7;
                    dVar8 = *pdVar20 - dVar6;
                    dVar27 = pdVar20[2] - dVar29;
                    if (dVar28 * dVar28 + dVar8 * dVar8 + dVar27 * dVar27 <= dVar9) {
                      cVar10 = (**(code **)(*plVar19 + 0x250))(plVar19);
                      if (((cVar10 != '\0') &&
                          (*(int *)((longlong)plVar19 + 0x24) != *(int *)(param_3 + 0x24))) &&
                         (*(char *)(plVar19[0xb1] + 0x3d4) == '\0')) {
                        if ((DAT_01048490 & 1) == 0) {
                          DAT_01048490 = DAT_01048490 | 1;
                          _DAT_0104848c = FUN_00401500(u_CSafePointer2_const_T__p__009b3878);
                        }
                        lVar21 = (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                                         0x4c158);
                        iVar2 = *(int *)(&DAT_01579d70 + lVar21 * 4);
                        *(int *)(&DAT_01579d70 + lVar21 * 4) = iVar2 + 1;
                        *(wchar_t **)(&DAT_0155e7f0 + (lVar21 * 1000 + (longlong)iVar2) * 8) =
                             u_CSafePointer2_const_T__p__009b3878;
                        local_110 = *(undefined4 *)((longlong)plVar19 + 0x24);
                        local_10c = *(undefined4 *)(plVar19[0xb1] + 0x28);
                        *(int *)(&DAT_01579d70 + lVar21 * 4) =
                             *(int *)(&DAT_01579d70 + lVar21 * 4) + -1;
                        FUN_004fd830(local_100);
                      }
                    }
                  }
                }
                iVar22 = iVar22 + 1;
              } while (iVar22 <= iVar26);
              lVar21 = local_108;
              iVar22 = local_120;
            }
            local_res10 = local_res10 + 1;
            local_118 = local_118 + 1;
          } while (local_res10 <= iVar13);
        }
        local_144 = local_144 + 1;
        local_108 = lVar21 + 0x200;
      } while (local_144 <= iVar11);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                           0x4c158) * 4) + -1;
    iVar22 = FUN_007f01d0();
    uVar23 = (ulonglong)(int)*local_130;
    lVar21 = (longlong)iVar22 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar21) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar21) - *(longlong *)(&DAT_0e446530 + lVar21) >> 3) <=
        uVar23)) {
      in_stack_fffffffffffffe98 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar5 = *(longlong *)(&DAT_0e446530 + lVar21);
    DVar15 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar21) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar21) - *(longlong *)(&DAT_0e4466f0 + lVar21) >> 3) <=
        uVar23)) {
      in_stack_fffffffffffffe98 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar19 = (longlong *)(lVar5 + uVar23 * 8);
    *plVar19 = *plVar19 +
               ((ulonglong)DVar15 -
               *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar21) + uVar23 * 8));
    if ((local_f8 != 0) && (local_f0 - local_f8 >> 3 != 0)) {
      uVar16 = rand();
      if (local_f8 == 0) {
        iVar22 = 0;
      }
      else {
        iVar22 = (int)(local_f0 - local_f8 >> 3);
      }
      uVar23 = (ulonglong)((int)(uVar16 % 1000 + 1) % iVar22);
      if ((local_f8 == 0) || ((ulonglong)(local_f0 - local_f8 >> 3) <= uVar23)) {
        in_stack_fffffffffffffe98 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      FindObjectSP(local_f8 + uVar23 * 8,&local_130);
      if (local_130 == (longlong *)0x0) {
        in_stack_fffffffffffffe98 = CONCAT44((int)(in_stack_fffffffffffffe98 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffe98);
        FUN_005b8e30(2);
      }
      plVar19 = (longlong *)(**(code **)(*local_130 + 0x50))();
      if (local_130 != (longlong *)0x0) {
        in_stack_fffffffffffffe98 = in_stack_fffffffffffffe98 & 0xffffffffffffff00;
        (**(code **)*local_130)
                  (local_130,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_128,
                   in_stack_fffffffffffffe98);
        local_130 = (longlong *)0x0;
      }
      uVar30 = (undefined4)(in_stack_fffffffffffffe98 >> 0x20);
      if (plVar19 != (longlong *)0x0) {
        cVar10 = (**(code **)(*plVar19 + 0x38))(plVar19);
        if (cVar10 != '\0') {
          uVar3 = *(undefined4 *)((longlong)plVar19 + 0x24);
          uVar4 = *(undefined4 *)(param_3 + 0x24);
          uVar17 = (**(code **)(*plVar19 + 0xb8))(plVar19);
          uVar18 = (**(code **)(*(longlong *)param_3 + 0xb8))(param_3);
          NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cddddd_0099436c,0x2d,uVar4,
                          CONCAT44(uVar30,uVar18),uVar3,uVar17,*(undefined4 *)(this + 0x14));
        }
      }
    }
    if (local_f8 != 0) {
      FUN_0066e730(&DAT_01557e00);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158) *
               4) + -1;
  return;
}

