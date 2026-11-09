// void CWorld::Spell(CCreature *pSpeller, CObject* pTarget, int nSkillID, int nSkillLevel) @ 0x8b9fa0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWorld::Spell(CCreature *pSpeller, CObject* pTarget, int nSkillID, int nSkillLevel) */

void __thiscall
CWorld::Spell(CWorld *this,CCreature *pSpeller,CObject *pTarget,int nSkillID,int nSkillLevel)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  double dVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  DWORD DVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  longlong *plVar14;
  double *pdVar15;
  double *pdVar16;
  User *pUVar17;
  longlong *plVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  int iVar24;
  int iVar25;
  undefined8 in_stack_fffffffffffffe28;
  undefined4 uVar26;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_184;
  longlong local_180;
  longlong local_178;
  int local_170;
  undefined4 uStack_16c;
  longlong local_168;
  longlong *local_160;
  int local_158;
  undefined4 uStack_154;
  undefined *puStack_150;
  int local_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined1 local_118 [24];
  undefined1 local_100 [24];
  undefined4 *local_e8;
  undefined1 local_e0 [24];
  undefined1 local_c8 [24];
  undefined8 local_b0;
  undefined1 local_a8 [24];
  undefined1 local_90 [24];
  undefined1 local_78 [56];
  
  local_b0 = 0xfffffffffffffffe;
  if ((DAT_198e7cbc & 1) == 0) {
    DAT_198e7cbc = DAT_198e7cbc | 1;
    _DAT_198e7cb8 = FUN_00401500(u_void_CWorld__Spell_CCreature__pS_00a9e7e0);
  }
  uVar23 = (ulonglong)_tls_index;
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158);
  iVar20 = *(int *)(&DAT_01579d70 + lVar19 * 4);
  *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar20 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar20) * 8) =
       u_void_CWorld__Spell_CCreature__pS_00a9e7e0;
  iVar20 = 0;
  iVar25 = 0;
  cVar6 = (**(code **)(*(longlong *)pTarget + 0x38))(pTarget);
  if (cVar6 != '\0') {
    plVar14 = (longlong *)(**(code **)(*(longlong *)pTarget + 0x50))(pTarget);
    iVar8 = *(int *)(plVar14[0xb1] + 0x798);
    iVar12 = *(int *)(plVar14[0xb1] + 0x7b0);
    local_160 = plVar14;
    iVar7 = (**(code **)(*plVar14 + 0xb8))(plVar14);
    (**(code **)(*plVar14 + 0xa8))(plVar14,local_78);
    cVar6 = (**(code **)(*plVar14 + 0xe0))(plVar14);
    local_194 = 0x1f;
    local_18c = 0x27f;
    local_184 = 0x1ff;
    uStack_130 = (undefined *)CONCAT44(uStack_130._4_4_,(undefined4)uStack_130);
    if (((cVar6 != '\0') &&
        (uStack_130 = (undefined *)CONCAT44(uStack_130._4_4_,(undefined4)uStack_130), iVar8 != 0))
       && (uStack_130 = (undefined *)CONCAT44(uStack_130._4_4_,(undefined4)uStack_130), 0 < iVar12))
    {
      local_e8 = &DAT_00bf7c70;
      iVar8 = FUN_007f01d0();
      uVar23 = (ulonglong)DAT_00bf7c70;
      DVar9 = GetTickCount();
      lVar19 = (longlong)iVar8 * 0x20;
      if ((*(longlong *)(&DAT_0e4466f0 + lVar19) == 0) ||
         ((ulonglong)
          (*(longlong *)(&DAT_0e4466f8 + lVar19) - *(longlong *)(&DAT_0e4466f0 + lVar19) >> 3) <=
          uVar23)) {
        in_stack_fffffffffffffe28 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar19) + uVar23 * 8) = (ulonglong)DVar9;
      lVar19 = (**(code **)(*plVar14 + 0xa8))(plVar14,&local_138);
      iVar8 = ((int)*(double *)(lVar19 + 0x10) - iVar12) + 0x4000;
      if ((int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10 < 1) {
        local_1a4 = 0;
      }
      else {
        lVar19 = (**(code **)(*plVar14 + 0xa8))(plVar14,&local_158);
        iVar8 = ((int)*(double *)(lVar19 + 0x10) - iVar12) + 0x4000;
        local_1a4 = (int)((iVar8 >> 0x1f & 0x3ffU) + iVar8) >> 10;
      }
      lVar19 = (**(code **)(*plVar14 + 0xa8))(plVar14,&local_138);
      iVar8 = (int)*(double *)(lVar19 + 0x10) + 0x4000 + iVar12;
      if ((int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10 < 0x1f) {
        lVar19 = (**(code **)(*plVar14 + 0xa8))(plVar14,&local_158);
        iVar8 = (int)*(double *)(lVar19 + 0x10) + 0x4000 + iVar12;
        local_1a0 = (int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10;
      }
      else {
        local_1a0 = 0x1f;
      }
      if (iVar12 < 0x401) {
        pdVar15 = (double *)(**(code **)(*plVar14 + 0xa8))(plVar14,local_a8);
        if ((int)((int)*pdVar15 + 0x50200 + ((int)*pdVar15 + 0x50200 >> 0x1f & 0x3ffU)) >> 10 <
            0x280) {
          pdVar15 = (double *)(**(code **)(*plVar14 + 0xa8))(plVar14,local_90);
          local_198 = (int)(((int)*pdVar15 + 0x50200 >> 0x1f & 0x3ffU) + (int)*pdVar15 + 0x50200) >>
                      10;
        }
        else {
          local_198 = 0x27f;
        }
        lVar19 = (**(code **)(*plVar14 + 0xa8))(plVar14,local_e0);
        iVar8 = (int)*(double *)(lVar19 + 8) + 0x40200;
        if ((int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10 < 0x200) {
          lVar19 = (**(code **)(*plVar14 + 0xa8))(plVar14,local_c8);
          iVar8 = (int)*(double *)(lVar19 + 8) + 0x40200;
          local_170 = (int)((iVar8 >> 0x1f & 0x3ffU) + iVar8) >> 10;
        }
        else {
          local_170 = 0x1ff;
        }
        iVar21 = 0;
        if (0 < local_198 + -1) {
          iVar21 = local_198 + -1;
        }
        local_168 = CONCAT44(local_168._4_4_,iVar21);
        local_19c = 0;
        if (0 < local_170 + -1) {
          local_19c = local_170 + -1;
        }
      }
      else if (iVar12 < 0x801) {
        pdVar15 = (double *)(**(code **)(*plVar14 + 0xa8))(plVar14,local_c8);
        iVar24 = (int)(((int)*pdVar15 + 0x50000 >> 0x1f & 0x3ffU) + (int)*pdVar15 + 0x50000) >> 10;
        lVar19 = (**(code **)(*plVar14 + 0xa8))(plVar14,local_e0);
        iVar8 = (int)*(double *)(lVar19 + 8) + 0x40000;
        iVar10 = (int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10;
        iVar8 = iVar24 + -1;
        iVar21 = 0;
        if (0 < iVar8) {
          iVar21 = iVar8;
        }
        local_168 = CONCAT44(local_168._4_4_,iVar21);
        iVar24 = iVar24 + 1;
        local_198 = 0x27f;
        if (iVar24 < 0x27f) {
          local_198 = iVar24;
        }
        iVar8 = iVar10 + -1;
        local_19c = 0;
        if (0 < iVar8) {
          local_19c = iVar8;
        }
        iVar10 = iVar10 + 1;
        local_170 = 0x1ff;
        if (iVar10 < 0x1ff) {
          local_170 = iVar10;
        }
      }
      else if (iVar12 < 0xc01) {
        pdVar15 = (double *)(**(code **)(*plVar14 + 0xa8))(plVar14,local_c8);
        iVar8 = (int)(((int)*pdVar15 + 0x50200 >> 0x1f & 0x3ffU) + (int)*pdVar15 + 0x50200) >> 10;
        lVar19 = (**(code **)(*plVar14 + 0xa8))(plVar14,local_e0);
        iVar24 = (int)*(double *)(lVar19 + 8) + 0x40200;
        iVar24 = (int)(iVar24 + (iVar24 >> 0x1f & 0x3ffU)) >> 10;
        local_198 = iVar8 + 1;
        if (0x27f < local_198) {
          local_198 = 0x27f;
        }
        local_170 = iVar24 + 1;
        if (0x1ff < local_170) {
          local_170 = 0x1ff;
        }
        iVar8 = iVar8 + -3;
        iVar21 = 0;
        if (0 < iVar8) {
          iVar21 = iVar8;
        }
        local_168 = CONCAT44(local_168._4_4_,iVar21);
        iVar24 = iVar24 + -3;
        local_19c = 0;
        if (0 < iVar24) {
          local_19c = iVar24;
        }
      }
      else {
        pdVar15 = (double *)(**(code **)(*plVar14 + 0xa8))(plVar14,local_c8);
        iVar24 = (int)(((int)*pdVar15 + 0x50000 >> 0x1f & 0x3ffU) + (int)*pdVar15 + 0x50000) >> 10;
        lVar19 = (**(code **)(*plVar14 + 0xa8))(plVar14,local_e0);
        iVar8 = (int)*(double *)(lVar19 + 8) + 0x40000;
        iVar10 = (int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10;
        iVar8 = iVar24 + -2;
        iVar21 = 0;
        if (0 < iVar8) {
          iVar21 = iVar8;
        }
        local_168 = CONCAT44(local_168._4_4_,iVar21);
        iVar24 = iVar24 + 2;
        local_198 = 0x27f;
        if (iVar24 < 0x27f) {
          local_198 = iVar24;
        }
        iVar8 = iVar10 + -2;
        local_19c = 0;
        if (0 < iVar8) {
          local_19c = iVar8;
        }
        iVar10 = iVar10 + 2;
        local_170 = 0x1ff;
        if (iVar10 < 0x1ff) {
          local_170 = iVar10;
        }
      }
      iVar8 = local_170;
      if ((DAT_198e7cbc & 2) == 0) {
        DAT_198e7cbc = DAT_198e7cbc | 2;
        _DAT_198e7cb4 = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
      }
      uVar23 = (ulonglong)_tls_index;
      lVar19 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158);
      iVar24 = *(int *)(&DAT_01579d70 + lVar19 * 4);
      *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar24 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar24) * 8) =
           u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
      FUN_004e7e70(DAT_0e427ab0);
      if (iVar21 <= local_198) {
        local_178 = (longlong)iVar21 << 9;
LAB_008ba630:
        if (local_19c <= iVar8) {
          local_180 = (longlong)local_19c;
          local_1a8 = local_19c;
LAB_008ba650:
          iVar8 = local_1a4;
          if (*(int *)(&DAT_0445c060 +
                      ((longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                               0x4c158) * 0xb88a0 + local_178 + local_180) * 4 + DAT_0e427ab0) < -1)
          {
            iVar8 = local_1a0;
          }
          if (local_1a4 <= iVar8) {
            iVar24 = local_1a4;
            do {
              puVar1 = &DAT_042c1de0 +
                       DAT_0e427ab0 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                               0x4c158) * 0x2e2280;
              local_158 = *(int *)(puVar1 + ((longlong)(short)iVar21 * 0x200 +
                                            (longlong)(short)local_1a8) * 4 + 0x19a280);
              if (local_158 < -1) {
                local_158 = *(int *)(puVar1 + (((longlong)-local_158 + 0x5b43) * 0x20 +
                                              (longlong)(char)iVar24) * 4);
              }
              local_138 = local_158;
              uStack_134 = uStack_154;
              puStack_150 = puVar1;
              uStack_130 = puVar1;
              for (iVar10 = local_158; iVar10 != -1;
                  iVar10 = *(int *)(puVar1 + (longlong)iVar10 * 0x18 + 0xc)) {
                if (iVar10 < 0) {
                  in_stack_fffffffffffffe28 =
                       CONCAT44((int)((ulonglong)in_stack_fffffffffffffe28 >> 0x20),0x5c4);
                  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                               u_d__work_l2server_ThreadLocalWorl_009771d0,in_stack_fffffffffffffe28
                              );
                  break;
                }
                if (*(longlong *)(puVar1 + (longlong)iVar10 * 0x18 + 0x10) == 0) break;
                plVar14 = (longlong *)FUN_004d8a60();
                if (plVar14 != (longlong *)0x0) {
                  pdVar15 = (double *)(**(code **)(*local_160 + 0xa8))(local_160,local_118);
                  pdVar16 = (double *)(**(code **)(*plVar14 + 0xa8))(plVar14,local_100);
                  if (((*pdVar16 - *pdVar15) * (*pdVar16 - *pdVar15) +
                       (pdVar16[1] - pdVar15[1]) * (pdVar16[1] - pdVar15[1]) +
                       (pdVar16[2] - pdVar15[2]) * (pdVar16[2] - pdVar15[2]) <=
                       (double)(iVar12 * iVar12)) && (iVar7 != *(int *)(plVar14[0xb1] + 0x28))) {
                    iVar11 = *(int *)(plVar14[0xb1] + 0x794);
                    uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
                    if (iVar11 < 7000) {
                      if (iVar11 < 0) {
                        in_stack_fffffffffffffe28 = CONCAT44(uVar26,0x12f);
                        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Bit_flag_index__d__unde_009b38b0,
                                     u_d__work_l2server_Utils_h_00984608,in_stack_fffffffffffffe28,
                                     iVar11);
                      }
                      else if ((*(uint *)(&DAT_07e07cc0 +
                                         (longlong)(int)((ulonglong)(longlong)iVar11 >> 5) * 4 +
                                         (longlong)*(int *)(local_160[0xb1] + 0x794) * 0x36c) &
                               1 << ((byte)iVar11 & 0x1f)) != 0) {
                        iVar11 = ::Assemble(*(longlong *)
                                             ((longlong)ThreadLocalStoragePointer +
                                             (ulonglong)_tls_index * 8) + (longlong)iVar20 + 0x53140
                                            ,0x1f84 - iVar20,&DAT_0098684c);
                        if (iVar11 == 0) break;
                        iVar25 = iVar25 + 1;
                        iVar20 = iVar20 + iVar11;
                      }
                    }
                    else {
                      in_stack_fffffffffffffe28 = CONCAT44(uVar26,0x127);
                      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Bit_flag_Index__d__over_009b3900,
                                   u_d__work_l2server_Utils_h_00984608,in_stack_fffffffffffffe28,
                                   iVar11);
                    }
                  }
                }
              }
              iVar24 = iVar24 + 1;
              if (iVar8 < iVar24) goto code_r0x008ba940;
              uVar23 = (ulonglong)_tls_index;
            } while( true );
          }
          goto LAB_008ba964;
        }
        goto LAB_008ba98d;
      }
      goto LAB_008ba9b5;
    }
    goto LAB_008baaa0;
  }
  cVar6 = (**(code **)(*(longlong *)pTarget + 0x170))(pTarget);
  if (cVar6 == '\0') goto LAB_008bb8f2;
  lVar19 = (**(code **)(*(longlong *)pTarget + 0x1d0))(pTarget);
  DVar9 = GetTickCount();
  if (DVar9 - *(int *)(lVar19 + 0x1b4) < 0x3e9) goto LAB_008bb8f2;
  DVar9 = GetTickCount();
  lVar19 = (**(code **)(*(longlong *)pTarget + 0x1d0))(pTarget);
  *(DWORD *)(lVar19 + 0x1b4) = DVar9;
  local_e8 = &DAT_00bf7c70;
  iVar8 = FUN_007f01d0();
  uVar22 = (ulonglong)DAT_00bf7c70;
  DVar9 = GetTickCount();
  lVar19 = (longlong)iVar8 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar19) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar19) - *(longlong *)(&DAT_0e4466f0 + lVar19) >> 3) <= uVar22
     )) {
    in_stack_fffffffffffffe28 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar19) + uVar22 * 8) = (ulonglong)DVar9;
  lVar19 = (**(code **)(*(longlong *)pTarget + 0xa8))(pTarget,local_100);
  iVar8 = (int)*(double *)(lVar19 + 0x10) + 0x3000;
  if ((int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10 < 1) {
    local_190 = 0;
  }
  else {
    lVar19 = (**(code **)(*(longlong *)pTarget + 0xa8))(pTarget,local_118);
    iVar8 = (int)*(double *)(lVar19 + 0x10) + 0x3000;
    local_190 = (int)((iVar8 >> 0x1f & 0x3ffU) + iVar8) >> 10;
  }
  lVar19 = (**(code **)(*(longlong *)pTarget + 0xa8))(pTarget,local_100);
  iVar8 = (int)*(double *)(lVar19 + 0x10) + 0x5000;
  if ((int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10 < 0x1f) {
    lVar19 = (**(code **)(*(longlong *)pTarget + 0xa8))(pTarget,local_118);
    iVar8 = (int)*(double *)(lVar19 + 0x10) + 0x5000;
    local_194 = (int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10;
  }
  else {
    local_194 = 0x1f;
  }
  pdVar15 = (double *)(**(code **)(*(longlong *)pTarget + 0xa8))(pTarget,local_100);
  iVar12 = (int)(((int)*pdVar15 + 0x50000 >> 0x1f & 0x3ffU) + (int)*pdVar15 + 0x50000) >> 10;
  lVar19 = (**(code **)(*(longlong *)pTarget + 0xa8))(pTarget,local_118);
  iVar8 = (int)*(double *)(lVar19 + 8) + 0x40000;
  iVar7 = (int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10;
  iVar8 = iVar12 + -2;
  local_1a4 = 0;
  if (0 < iVar8) {
    local_1a4 = iVar8;
  }
  iVar12 = iVar12 + 2;
  iVar8 = 0x27f;
  if (iVar12 < 0x27f) {
    iVar8 = iVar12;
  }
  iVar12 = iVar7 + -2;
  iVar24 = 0;
  if (0 < iVar12) {
    iVar24 = iVar12;
  }
  iVar7 = iVar7 + 2;
  iVar12 = 0x1ff;
  if (iVar7 < 0x1ff) {
    iVar12 = iVar7;
  }
  if ((DAT_198e7cbc & 8) == 0) {
    DAT_198e7cbc = DAT_198e7cbc | 8;
    _DAT_198e7cac = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
  }
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar19 * 4);
  *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar7) * 8) =
       u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
  FUN_004e7e70(DAT_0e427ab0);
  dVar5 = DAT_009b4418;
  uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  if (local_1a4 <= iVar8) {
    local_180 = (longlong)local_1a4 << 9;
    do {
      if (iVar24 <= iVar12) {
        local_178 = (longlong)iVar24;
        local_1a8 = iVar24;
        do {
          iVar7 = local_190;
          if (*(int *)(&DAT_0445c060 +
                      ((longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                               0x4c158) * 0xb88a0 + local_180 + local_178) * 4 + DAT_0e427ab0) < -1)
          {
            iVar7 = local_194;
          }
          if (local_190 <= iVar7) {
            iVar21 = local_190;
            do {
              puVar1 = &DAT_042c1de0 +
                       DAT_0e427ab0 +
                       (longlong)
                       *(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x4c158) * 0x2e2280;
              local_158 = *(int *)(puVar1 + ((longlong)(short)local_1a4 * 0x200 +
                                            (longlong)(short)local_1a8) * 4 + 0x19a280);
              if (local_158 < -1) {
                local_158 = *(int *)(puVar1 + (((longlong)-local_158 + 0x5b43) * 0x20 +
                                              (longlong)(char)iVar21) * 4);
              }
              local_138 = local_158;
              uStack_134 = uStack_154;
              puStack_150 = puVar1;
              uStack_130 = puVar1;
              for (iVar10 = local_158; iVar10 != -1;
                  iVar10 = *(int *)(puVar1 + (longlong)iVar10 * 0x18 + 0xc)) {
                if (iVar10 < 0) {
                  in_stack_fffffffffffffe28 =
                       CONCAT44((int)((ulonglong)in_stack_fffffffffffffe28 >> 0x20),0x5c4);
                  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                               u_d__work_l2server_ThreadLocalWorl_009771d0,in_stack_fffffffffffffe28
                              );
                  break;
                }
                if (*(longlong *)(puVar1 + (longlong)iVar10 * 0x18 + 0x10) == 0) break;
                plVar14 = (longlong *)FUN_004d8a60();
                if (plVar14 != (longlong *)0x0) {
                  pdVar15 = (double *)(**(code **)(*(longlong *)pTarget + 0xa8))(pTarget,local_c8);
                  pdVar16 = (double *)(**(code **)(*plVar14 + 0xa8))(plVar14,local_e0);
                  if (((*pdVar16 - *pdVar15) * (*pdVar16 - *pdVar15) +
                       (pdVar16[1] - pdVar15[1]) * (pdVar16[1] - pdVar15[1]) +
                       (pdVar16[2] - pdVar15[2]) * (pdVar16[2] - pdVar15[2]) <= dVar5) &&
                     (*(int *)(plVar14[0xb1] + 0x79c) == 0x38)) {
                    iVar11 = ::Assemble(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer +
                                         (ulonglong)_tls_index * 8) + (longlong)iVar20 + 0x53140,
                                        0x1f84 - iVar20,&DAT_0098684c,
                                        *(undefined4 *)(plVar14[0xb1] + 0x28));
                    if (iVar11 == 0) break;
                    iVar25 = iVar25 + 1;
                    iVar20 = iVar20 + iVar11;
                  }
                }
              }
              iVar21 = iVar21 + 1;
            } while (iVar21 <= iVar7);
          }
          local_1a8 = local_1a8 + 1;
          local_178 = local_178 + 1;
          uVar23 = (ulonglong)_tls_index;
        } while (local_1a8 <= iVar12);
        uVar23 = (ulonglong)_tls_index;
      }
      uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
      local_1a4 = local_1a4 + 1;
      local_180 = local_180 + 0x200;
    } while (local_1a4 <= iVar8);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) *
               4) + -1;
  iVar8 = FUN_007f01d0();
  uVar22 = (ulonglong)DAT_00bf7c70;
  lVar19 = (longlong)iVar8 * 0x20;
  if ((*(longlong *)(&DAT_0e446530 + lVar19) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e446538 + lVar19) - *(longlong *)(&DAT_0e446530 + lVar19) >> 3) <= uVar22
     )) {
    uVar26 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar4 = *(longlong *)(&DAT_0e446530 + lVar19);
  DVar9 = GetTickCount();
  if ((*(longlong *)(&DAT_0e4466f0 + lVar19) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar19) - *(longlong *)(&DAT_0e4466f0 + lVar19) >> 3) <= uVar22
     )) {
    uVar26 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  plVar14 = (longlong *)(lVar4 + uVar22 * 8);
  *plVar14 = *plVar14 +
             ((ulonglong)DVar9 - *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar19) + uVar22 * 8));
LAB_008bb83d:
  if (0 < iVar25) {
    iVar25 = ::Assemble(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                        (longlong)iVar20 + 0x53140,0x1f88 - iVar20,&DAT_0098684c,0xffffffff);
    uVar2 = *(undefined4 *)(pTarget + 0x24);
    uVar3 = *(undefined4 *)(pSpeller + 0x24);
    lVar19 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8);
    uVar13 = (**(code **)(*(longlong *)pSpeller + 0xb8))(pSpeller);
    NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cdddddb_009bbcf8,0x1d,uVar3,CONCAT44(uVar26,uVar13)
                    ,uVar2,nSkillID,nSkillLevel,iVar20 + iVar25,lVar19 + 0x53140);
  }
LAB_008bb8f2:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) *
               4) + -1;
  return;
code_r0x008ba940:
  uVar23 = (ulonglong)_tls_index;
  iVar21 = (int)local_168;
LAB_008ba964:
  local_1a8 = local_1a8 + 1;
  local_180 = local_180 + 1;
  if (local_170 < local_1a8) goto code_r0x008ba985;
  goto LAB_008ba650;
code_r0x008ba985:
  iVar8 = local_170;
LAB_008ba98d:
  iVar21 = iVar21 + 1;
  local_168 = CONCAT44(local_168._4_4_,iVar21);
  local_178 = local_178 + 0x200;
  if (local_198 < iVar21) goto code_r0x008ba9ad;
  goto LAB_008ba630;
code_r0x008ba9ad:
  plVar14 = local_160;
LAB_008ba9b5:
  uVar23 = (ulonglong)_tls_index;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) *
               4) + -1;
  iVar8 = FUN_007f01d0();
  uVar22 = (ulonglong)DAT_00bf7c70;
  lVar19 = (longlong)iVar8 * 0x20;
  if ((*(longlong *)(&DAT_0e446530 + lVar19) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e446538 + lVar19) - *(longlong *)(&DAT_0e446530 + lVar19) >> 3) <= uVar22
     )) {
    in_stack_fffffffffffffe28 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar4 = *(longlong *)(&DAT_0e446530 + lVar19);
  DVar9 = GetTickCount();
  if ((*(longlong *)(&DAT_0e4466f0 + lVar19) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar19) - *(longlong *)(&DAT_0e4466f0 + lVar19) >> 3) <= uVar22
     )) {
    in_stack_fffffffffffffe28 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  plVar18 = (longlong *)(lVar4 + uVar22 * 8);
  *plVar18 = *plVar18 +
             ((ulonglong)DVar9 - *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar19) + uVar22 * 8));
LAB_008baaa0:
  cVar6 = (**(code **)(*plVar14 + 0x28))(plVar14);
  uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  if (cVar6 != '\0') {
    lVar19 = (**(code **)(*plVar14 + 0x58))(plVar14);
    iVar8 = *(int *)(lVar19 + 0x2c10);
    DVar9 = GetTickCount();
    uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
    if (iVar8 + 10000U < DVar9) {
      DVar9 = GetTickCount();
      lVar19 = (**(code **)(*plVar14 + 0x58))(plVar14);
      uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
      *(DWORD *)(lVar19 + 0x2c10) = DVar9;
      if ((*(char *)((longlong)plVar14 + 0xb41) != '\0') &&
         (*(char *)((longlong)plVar14 + 0xb44) == '\0')) {
        pUVar17 = (User *)(**(code **)(*plVar14 + 0x58))(plVar14);
        lVar19 = User::GetPledge(pUVar17);
        uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
        if ((lVar19 != 0) && (*(int *)(*(longlong *)(lVar19 + 0x38) + 0x114) == 2)) {
          iVar8 = *(int *)(*(longlong *)(lVar19 + 0x38) + 0x110);
          FUN_00402d60(&local_170,&DAT_00bf7c70);
          plVar14 = local_160;
          plVar18 = (longlong *)(**(code **)(*local_160 + 0x50))(local_160);
          lVar19 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_100);
          iVar12 = (int)*(double *)(lVar19 + 0x10) + 0x3e0c;
          if ((int)(iVar12 + (iVar12 >> 0x1f & 0x3ffU)) >> 10 < 1) {
            local_1a8 = 0;
          }
          else {
            plVar18 = (longlong *)(**(code **)(*plVar14 + 0x50))(plVar14);
            lVar19 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_118);
            iVar12 = (int)*(double *)(lVar19 + 0x10) + 0x3e0c;
            local_1a8 = (int)((iVar12 >> 0x1f & 0x3ffU) + iVar12) >> 10;
          }
          plVar18 = (longlong *)(**(code **)(*plVar14 + 0x50))(plVar14);
          lVar19 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_100);
          iVar12 = (int)*(double *)(lVar19 + 0x10) + 0x41f4;
          if ((int)(iVar12 + (iVar12 >> 0x1f & 0x3ffU)) >> 10 < 0x1f) {
            plVar18 = (longlong *)(**(code **)(*plVar14 + 0x50))(plVar14);
            lVar19 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_118);
            iVar12 = (int)*(double *)(lVar19 + 0x10) + 0x41f4;
            local_194 = (int)(iVar12 + (iVar12 >> 0x1f & 0x3ffU)) >> 10;
          }
          plVar18 = (longlong *)(**(code **)(*plVar14 + 0x50))(plVar14);
          pdVar15 = (double *)(**(code **)(*plVar18 + 0xa8))(plVar18,local_100);
          if ((int)((int)*pdVar15 + 0x50200 + ((int)*pdVar15 + 0x50200 >> 0x1f & 0x3ffU)) >> 10 <
              0x280) {
            plVar18 = (longlong *)(**(code **)(*plVar14 + 0x50))(plVar14);
            pdVar15 = (double *)(**(code **)(*plVar18 + 0xa8))(plVar18,local_118);
            local_18c = (int)((int)*pdVar15 + 0x50200 + ((int)*pdVar15 + 0x50200 >> 0x1f & 0x3ffU))
                        >> 10;
          }
          plVar18 = (longlong *)(**(code **)(*plVar14 + 0x50))(plVar14);
          lVar19 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_c8);
          iVar12 = (int)*(double *)(lVar19 + 8) + 0x40200;
          if ((int)(iVar12 + (iVar12 >> 0x1f & 0x3ffU)) >> 10 < 0x200) {
            plVar14 = (longlong *)(**(code **)(*plVar14 + 0x50))(plVar14);
            lVar19 = (**(code **)(*plVar14 + 0xa8))(plVar14,local_e0);
            iVar12 = (int)*(double *)(lVar19 + 8) + 0x40200;
            local_184 = (int)((iVar12 >> 0x1f & 0x3ffU) + iVar12) >> 10;
          }
          local_1a0 = 0;
          if (0 < local_18c + -1) {
            local_1a0 = local_18c + -1;
          }
          iVar12 = 0;
          if (0 < local_184 + -1) {
            iVar12 = local_184 + -1;
          }
          if ((DAT_198e7cbc & 4) == 0) {
            DAT_198e7cbc = DAT_198e7cbc | 4;
            _DAT_198e7cb0 = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
          }
          lVar19 = (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158);
          iVar24 = *(int *)(&DAT_01579d70 + lVar19 * 4);
          *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar24 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar24) * 8) =
               u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
          FUN_004e7e70(DAT_0e427ab0);
          dVar5 = DAT_00a26e50;
          uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
          if (local_1a0 <= local_18c) {
            local_180 = (longlong)local_1a0 << 9;
            do {
              if (iVar12 <= local_184) {
                local_178 = (longlong)iVar12;
                local_1a4 = iVar12;
                do {
                  iVar24 = local_1a8;
                  if (*(int *)(&DAT_0445c060 +
                              ((longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                                       0x4c158) * 0xb88a0 + local_180 + local_178) * 4 +
                              DAT_0e427ab0) < -1) {
                    iVar24 = local_194;
                  }
                  if (local_1a8 <= iVar24) {
                    local_168 = (longlong)(short)local_1a0 * 0x200 + (longlong)(short)local_1a4;
                    iVar21 = local_1a8;
                    do {
                      puVar1 = &DAT_042c1de0 +
                               DAT_0e427ab0 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer +
                                         (ulonglong)_tls_index * 8) + 0x4c158) * 0x2e2280;
                      local_158 = *(int *)(puVar1 + local_168 * 4 + 0x19a280);
                      if (local_158 < -1) {
                        local_158 = *(int *)(puVar1 + (((longlong)-local_158 + 0x5b43) * 0x20 +
                                                      (longlong)(char)iVar21) * 4);
                      }
                      local_138 = local_158;
                      uStack_134 = uStack_154;
                      puStack_150 = puVar1;
                      uStack_130 = puVar1;
                      for (iVar10 = local_158; iVar10 != -1;
                          iVar10 = *(int *)(puVar1 + (longlong)iVar10 * 0x18 + 0xc)) {
                        if (iVar10 < 0) {
                          in_stack_fffffffffffffe28 =
                               CONCAT44((int)((ulonglong)in_stack_fffffffffffffe28 >> 0x20),0x5c4);
                          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                                       u_d__work_l2server_ThreadLocalWorl_009771d0,
                                       in_stack_fffffffffffffe28);
                          break;
                        }
                        if (*(longlong *)(puVar1 + (longlong)iVar10 * 0x18 + 0x10) == 0) break;
                        plVar14 = (longlong *)FUN_004d8a60();
                        if (plVar14 != (longlong *)0x0) {
                          plVar18 = (longlong *)(**(code **)(*local_160 + 0x50))(local_160);
                          pdVar15 = (double *)(**(code **)(*plVar18 + 0xa8))(plVar18,local_90);
                          pdVar16 = (double *)(**(code **)(*plVar14 + 0xa8))(plVar14,local_a8);
                          if (((((*pdVar16 - *pdVar15) * (*pdVar16 - *pdVar15) +
                                 (pdVar16[1] - pdVar15[1]) * (pdVar16[1] - pdVar15[1]) +
                                 (pdVar16[2] - pdVar15[2]) * (pdVar16[2] - pdVar15[2]) <= dVar5) &&
                               (lVar19 = plVar14[0xb1], iVar7 != *(int *)(lVar19 + 0x28))) &&
                              (*(int *)(lVar19 + 0xbc) == 0x17)) &&
                             (*(int *)(lVar19 + 0x338) == iVar8)) {
                            iVar11 = ::Assemble(*(longlong *)
                                                 ((longlong)ThreadLocalStoragePointer +
                                                 (ulonglong)_tls_index * 8) + (longlong)iVar20 +
                                                0x53140,0x1f84 - iVar20,&DAT_0098684c);
                            if (iVar11 == 0) break;
                            iVar25 = iVar25 + 1;
                            iVar20 = iVar20 + iVar11;
                          }
                        }
                      }
                      iVar21 = iVar21 + 1;
                    } while (iVar21 <= iVar24);
                  }
                  local_1a4 = local_1a4 + 1;
                  local_178 = local_178 + 1;
                  uVar23 = (ulonglong)_tls_index;
                } while (local_1a4 <= local_184);
                uVar23 = (ulonglong)_tls_index;
              }
              uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
              local_1a0 = local_1a0 + 1;
              local_180 = local_180 + 0x200;
            } while (local_1a0 <= local_18c);
          }
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                               0x4c158) * 4) + -1;
          iVar8 = FUN_007f01d0();
          uVar22 = (ulonglong)*(int *)CONCAT44(uStack_16c,local_170);
          lVar19 = (longlong)iVar8 * 0x20;
          if ((*(longlong *)(&DAT_0e446530 + lVar19) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e446538 + lVar19) - *(longlong *)(&DAT_0e446530 + lVar19) >> 3)
              <= uVar22)) {
            uVar26 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar4 = *(longlong *)(&DAT_0e446530 + lVar19);
          DVar9 = GetTickCount();
          if ((*(longlong *)(&DAT_0e4466f0 + lVar19) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e4466f8 + lVar19) - *(longlong *)(&DAT_0e4466f0 + lVar19) >> 3)
              <= uVar22)) {
            uVar26 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          plVar14 = (longlong *)(lVar4 + uVar22 * 8);
          *plVar14 = *plVar14 +
                     ((ulonglong)DVar9 -
                     *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar19) + uVar22 * 8));
        }
      }
    }
  }
  goto LAB_008bb83d;
}

