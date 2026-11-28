// void CCreature::GatherNeighborCreatureByPoint(CreatureSP2VectorType &v, std::xvector<double> &v2, int range, int minZ, int maxZ, SkillAffectObjectTypeEnum AffectType, CCreature *pCastor, FVector vPos) @ 0x506b20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::GatherNeighborCreatureByPoint(CreatureSP2VectorType &v, std::xvector<double> &v2,
   int range, int minZ, int maxZ, SkillAffectObjectTypeEnum AffectType, CCreature *pCastor, FVector
   vPos) */

void __thiscall
CCreature::GatherNeighborCreatureByPoint
          (CCreature *this,undefined8 param_2,undefined8 param_3,int param_4,int param_5,int param_6
          ,int param_7,longlong *param_8,double *param_9)

{
  int *piVar1;
  undefined *puVar2;
  double dVar3;
  longlong lVar4;
  bool bVar5;
  undefined8 uVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  DWORD DVar10;
  int iVar11;
  int iVar12;
  longlong *plVar13;
  double *pdVar14;
  undefined8 *puVar15;
  HANDLE hFileMappingObject;
  LPVOID pvVar16;
  longlong lVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  double dVar22;
  double dVar23;
  int local_res8;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  undefined4 local_134;
  undefined4 local_130;
  longlong local_128;
  longlong local_120;
  int local_118;
  undefined4 uStack_114;
  undefined *puStack_110;
  longlong local_108;
  undefined8 local_100;
  int local_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  undefined4 *local_c8;
  
  local_e8 = 0xfffffffffffffffe;
  if ((DAT_01048774 & 1) == 0) {
    DAT_01048774 = DAT_01048774 | 1;
    _DAT_01048770 = FUN_00401500(u_void_CCreature__GatherNeighborCr_009b7ed0);
  }
  uVar21 = (ulonglong)_tls_index;
  lVar17 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar17 * 4);
  *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar9) * 8) =
       u_void_CCreature__GatherNeighborCr_009b7ed0;
  bVar5 = false;
  if ((param_5 == 0) || (param_6 == 0)) {
    local_144 = param_5;
    local_148 = param_5;
  }
  else {
    local_144 = (int)*(double *)(*(longlong *)(this + 0x588) + 0x18) + param_5;
    local_148 = (int)*(double *)(*(longlong *)(this + 0x588) + 0x18) + param_6;
    bVar5 = true;
    uVar21 = (ulonglong)_tls_index;
  }
  local_c8 = &DAT_00bf7c70;
  iVar9 = FUN_007f01d0();
  uVar18 = (ulonglong)DAT_00bf7c70;
  DVar10 = GetTickCount();
  lVar17 = (longlong)iVar9 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar17) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar17) - *(longlong *)(&DAT_0e4466f0 + lVar17) >> 3) <= uVar18
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar17) + uVar18 * 8) = (ulonglong)DVar10;
  iVar9 = ((int)param_9[2] - param_4) + 0x4000;
  iVar11 = (int)(iVar9 + (iVar9 >> 0x1f & 0x3ffU)) >> 10;
  iVar9 = 0;
  if (0 < iVar11) {
    iVar9 = iVar11;
  }
  iVar11 = (int)param_9[2] + 0x4000 + param_4;
  iVar12 = (int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10;
  iVar11 = 0x1f;
  if (iVar12 < 0x1f) {
    iVar11 = iVar12;
  }
  if (param_4 < 0x401) {
    local_res8 = (int)((int)*param_9 + 0x50200 + ((int)*param_9 + 0x50200 >> 0x1f & 0x3ffU)) >> 10;
    if (0x27f < local_res8) {
      local_res8 = 0x27f;
    }
    local_154 = (int)((int)param_9[1] + 0x40200 + ((int)param_9[1] + 0x40200 >> 0x1f & 0x3ffU)) >>
                10;
    if (0x1ff < local_154) {
      local_154 = 0x1ff;
    }
    local_158 = 0;
    if (0 < local_res8 + -1) {
      local_158 = local_res8 + -1;
    }
    param_5 = 0;
    if (0 < local_154 + -1) {
      param_5 = local_154 + -1;
    }
  }
  else if (param_4 < 0x801) {
    iVar20 = (int)(((int)*param_9 + 0x50000 >> 0x1f & 0x3ffU) + (int)*param_9 + 0x50000) >> 10;
    iVar19 = (int)((int)param_9[1] + 0x40000 + ((int)param_9[1] + 0x40000 >> 0x1f & 0x3ffU)) >> 10;
    iVar12 = iVar20 + -1;
    local_158 = 0;
    if (0 < iVar12) {
      local_158 = iVar12;
    }
    iVar20 = iVar20 + 1;
    local_res8 = 0x27f;
    if (iVar20 < 0x27f) {
      local_res8 = iVar20;
    }
    iVar12 = iVar19 + -1;
    param_5 = 0;
    if (0 < iVar12) {
      param_5 = iVar12;
    }
    iVar19 = iVar19 + 1;
    local_154 = 0x1ff;
    if (iVar19 < 0x1ff) {
      local_154 = iVar19;
    }
  }
  else if (param_4 < 0xc01) {
    iVar20 = (int)(((int)*param_9 + 0x50200 >> 0x1f & 0x3ffU) + (int)*param_9 + 0x50200) >> 10;
    iVar12 = (int)((int)param_9[1] + 0x40200 + ((int)param_9[1] + 0x40200 >> 0x1f & 0x3ffU)) >> 10;
    local_res8 = iVar20 + 1;
    if (0x27f < local_res8) {
      local_res8 = 0x27f;
    }
    local_154 = iVar12 + 1;
    if (0x1ff < local_154) {
      local_154 = 0x1ff;
    }
    iVar20 = iVar20 + -3;
    local_158 = 0;
    if (0 < iVar20) {
      local_158 = iVar20;
    }
    iVar12 = iVar12 + -3;
    param_5 = 0;
    if (0 < iVar12) {
      param_5 = iVar12;
    }
  }
  else {
    iVar19 = (int)(((int)*param_9 + 0x50000 >> 0x1f & 0x3ffU) + (int)*param_9 + 0x50000) >> 10;
    iVar12 = (int)((int)param_9[1] + 0x40000 + ((int)param_9[1] + 0x40000 >> 0x1f & 0x3ffU)) >> 10;
    iVar20 = iVar19 + -2;
    local_158 = 0;
    if (0 < iVar20) {
      local_158 = iVar20;
    }
    iVar19 = iVar19 + 2;
    local_res8 = 0x27f;
    if (iVar19 < 0x27f) {
      local_res8 = iVar19;
    }
    iVar20 = iVar12 + -2;
    param_5 = 0;
    if (0 < iVar20) {
      param_5 = iVar20;
    }
    iVar12 = iVar12 + 2;
    local_154 = 0x1ff;
    if (iVar12 < 0x1ff) {
      local_154 = iVar12;
    }
  }
  if ((DAT_01048774 & 2) == 0) {
    DAT_01048774 = DAT_01048774 | 2;
    _DAT_0104876c = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
  }
  lVar17 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158);
  iVar12 = *(int *)(&DAT_01579d70 + lVar17 * 4);
  *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar12 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar12) * 8) =
       u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
  FUN_004e7e70(DAT_0e427ab0);
  uVar6 = DAT_009b7ec8;
  if (local_158 <= local_res8) {
    local_128 = (longlong)local_158 << 9;
    do {
      lVar17 = local_128;
      if (param_5 <= local_154) {
        local_120 = (longlong)param_5;
        local_14c = param_5;
LAB_00507010:
        iVar12 = iVar9;
        if (*(int *)(&DAT_0445c060 +
                    ((longlong)
                     *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                             0x4c158) * 0xb88a0 + lVar17 + local_120) * 4 + DAT_0e427ab0) < -1) {
          iVar12 = iVar11;
        }
        if (iVar9 <= iVar12) {
          local_108 = (longlong)(short)local_158 * 0x200 + (longlong)(short)local_14c;
          local_150 = iVar9;
          do {
            puVar2 = &DAT_042c1de0 +
                     DAT_0e427ab0 +
                     (longlong)
                     *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                             0x4c158) * 0x2e2280;
            local_118 = *(int *)(puVar2 + local_108 * 4 + 0x19a280);
            if (local_118 < -1) {
              local_118 = *(int *)(puVar2 + (((longlong)-local_118 + 0x5b43) * 0x20 +
                                            (longlong)(char)local_150) * 4);
            }
            local_f8 = local_118;
            uStack_f4 = uStack_114;
            puStack_110 = puVar2;
            uStack_f0 = puVar2;
            for (iVar20 = local_118; iVar20 != -1;
                iVar20 = *(int *)(puVar2 + (longlong)iVar20 * 0x18 + 0xc)) {
              if (iVar20 < 0) {
                FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                             u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4);
                break;
              }
              if (*(longlong *)(puVar2 + (longlong)iVar20 * 0x18 + 0x10) == 0) break;
              plVar13 = (longlong *)FUN_004d8a60();
              if (plVar13 != (longlong *)0x0) {
                dVar23 = *param_9;
                dVar22 = param_9[1];
                dVar3 = param_9[2];
                local_e0 = dVar23;
                local_d8 = dVar22;
                local_d0 = dVar3;
                pdVar14 = (double *)(**(code **)(*plVar13 + 0xa8))(plVar13);
                dVar22 = pdVar14[1] - dVar22;
                dVar23 = *pdVar14 - dVar23;
                dVar3 = pdVar14[2] - dVar3;
                if ((dVar23 * dVar23 + dVar22 * dVar22 + dVar3 * dVar3 <=
                     (double)(param_4 * param_4)) && (plVar13 != param_8)) {
                  if (param_7 == 0) {
                    cVar7 = '\x01';
                  }
                  else if (param_7 == 1) {
                    cVar7 = (**(code **)(*plVar13 + 0x238))(plVar13);
                    cVar7 = cVar7 == '\0';
                  }
                  else if (param_7 == 2) {
                    cVar7 = (**(code **)(*plVar13 + 0x238))(plVar13);
                  }
                  else if (param_7 == 3) {
                    cVar7 = (**(code **)(*plVar13 + 0x238))(plVar13);
                    if ((cVar7 == '\0') || (*(int *)(plVar13[0xb1] + 0xbc) != 9)) {
                      cVar7 = '\0';
                    }
                    else {
                      cVar7 = '\x01';
                    }
                  }
                  else if (param_7 == 4) {
                    cVar7 = (**(code **)(*plVar13 + 0xe0))(plVar13);
                    if (cVar7 == '\0') {
                      cVar7 = (**(code **)(*plVar13 + 0x238))(plVar13);
                    }
                    else {
                      cVar7 = '\0';
                    }
                  }
                  else {
                    cVar7 = '\x01';
                  }
                  cVar8 = (**(code **)(*plVar13 + 0x28))(plVar13);
                  if (cVar8 == '\0') {
                    cVar8 = (**(code **)(*plVar13 + 0xf0))(plVar13);
                    if (cVar8 != '\0') goto LAB_005072a6;
LAB_005072d0:
                    if (*(int *)(param_8[0xb1] + 0x94) == *(int *)(plVar13[0xb1] + 0x94)) {
                      cVar8 = (**(code **)(*plVar13 + 0x250))(plVar13);
                      if ((cVar8 != '\0') && (cVar7 != '\0')) {
                        if (bVar5) {
                          lVar17 = plVar13[0xb1];
                          if ((local_148 < (int)*(double *)(lVar17 + 0x18)) ||
                             ((int)*(double *)(lVar17 + 0x108) + (int)*(double *)(lVar17 + 0x18) <
                              local_144)) goto LAB_005074e1;
                        }
                        if ((DAT_01048490 & 1) == 0) {
                          DAT_01048490 = DAT_01048490 | 1;
                          if (DAT_01557e30 == (undefined8 *)0x0) {
                            puVar15 = (undefined8 *)FUN_00912d80(0x20);
                            if (puVar15 == (undefined8 *)0x0) {
                              puVar15 = (undefined8 *)0x0;
                            }
                            else {
                              hFileMappingObject =
                                   CreateFileMappingW((HANDLE)0xffffffffffffffff,
                                                      (LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                                      u_L2SERVER_SHARED_GUARD_00977230);
                              *puVar15 = hFileMappingObject;
                              pvVar16 = MapViewOfFile(hFileMappingObject,2,0,0,0);
                              puVar15[1] = pvVar16;
                              FUN_00912310(pvVar16,0,0x2ae1f0);
                              puVar15[2] = puVar15[1] + 0x2ab9e4;
                              *(undefined4 *)(puVar15 + 3) = 0;
                            }
                            DAT_01557e30 = puVar15;
                          }
                          puVar15 = DAT_01557e30;
                          LOCK();
                          piVar1 = (int *)(DAT_01557e30 + 3);
                          iVar19 = *piVar1;
                          *piVar1 = *piVar1 + 1;
                          UNLOCK();
                          iVar19 = iVar19 + 1;
                          FUN_00912bd0((longlong)iVar19 * 400 + puVar15[1],200,
                                       u_CSafePointer2_const_T__p__009b3878,0x19);
                          *(undefined2 *)((longlong)iVar19 * 400 + 0x32 + puVar15[1]) = 0;
                          _DAT_0104848c = iVar19;
                        }
                        lVar17 = (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer +
                                           (ulonglong)_tls_index * 8) + 0x4c158);
                        iVar19 = *(int *)(&DAT_01579d70 + lVar17 * 4);
                        *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar19 + 1;
                        *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar19) * 8) =
                             u_CSafePointer2_const_T__p__009b3878;
                        local_134 = *(undefined4 *)((longlong)plVar13 + 0x24);
                        local_130 = *(undefined4 *)(plVar13[0xb1] + 0x28);
                        *(int *)(&DAT_01579d70 + lVar17 * 4) =
                             *(int *)(&DAT_01579d70 + lVar17 * 4) + -1;
                        FUN_004fd830(param_2,&local_134);
                        local_100 = uVar6;
                        FUN_004fd9e0(param_3);
                      }
                    }
                  }
                  else {
LAB_005072a6:
                    if ((param_7 != 2) || (*(char *)((longlong)plVar13 + 0xb47) == '\0')) {
                      cVar8 = (**(code **)(*plVar13 + 0x4e8))(plVar13);
                      if (cVar8 == '\0') goto LAB_005072d0;
                    }
                  }
                }
              }
LAB_005074e1:
            }
            local_150 = local_150 + 1;
            if (iVar12 < local_150) goto code_r0x0050752e;
            uVar21 = (ulonglong)_tls_index;
          } while( true );
        }
        goto LAB_0050754d;
      }
LAB_00507578:
      local_158 = local_158 + 1;
      local_128 = lVar17 + 0x200;
    } while (local_158 <= local_res8);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
               4) + -1;
  iVar9 = FUN_007f01d0();
  uVar18 = (ulonglong)DAT_00bf7c70;
  lVar17 = (longlong)iVar9 * 0x20;
  if ((*(longlong *)(&DAT_0e446530 + lVar17) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e446538 + lVar17) - *(longlong *)(&DAT_0e446530 + lVar17) >> 3) <= uVar18
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar4 = *(longlong *)(&DAT_0e446530 + lVar17);
  DVar10 = GetTickCount();
  if ((*(longlong *)(&DAT_0e4466f0 + lVar17) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar17) - *(longlong *)(&DAT_0e4466f0 + lVar17) >> 3) <= uVar18
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  plVar13 = (longlong *)(lVar4 + uVar18 * 8);
  *plVar13 = *plVar13 +
             ((ulonglong)DVar10 - *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar17) + uVar18 * 8))
  ;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
               4) + -1;
  return;
code_r0x0050752e:
  uVar21 = (ulonglong)_tls_index;
  lVar17 = local_128;
LAB_0050754d:
  local_14c = local_14c + 1;
  local_120 = local_120 + 1;
  if (local_154 < local_14c) goto LAB_00507578;
  goto LAB_00507010;
}

