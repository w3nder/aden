// void CCreature::GatherNeighborPledge(CreatureSP2VectorType &v, std::xvector<double> &v2, int range, CCreature *pCastingCreature, bool isDead) @ 0x508db0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::GatherNeighborPledge(CreatureSP2VectorType &v, std::xvector<double> &v2, int
   range, CCreature *pCastingCreature, bool isDead) */

void __thiscall
CCreature::GatherNeighborPledge
          (CCreature *this,undefined8 param_2,longlong param_3,int param_4,longlong param_5,
          char param_6)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  char cVar5;
  int iVar6;
  DWORD DVar7;
  int iVar8;
  int iVar9;
  longlong *plVar10;
  longlong *plVar11;
  double *pdVar12;
  undefined8 *puVar13;
  HANDLE hFileMappingObject;
  LPVOID pvVar14;
  longlong lVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong uVar18;
  int iVar19;
  longlong lVar20;
  ulonglong uVar21;
  double dVar22;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b4;
  int local_1b0;
  longlong local_1a0;
  longlong local_198;
  undefined4 local_190;
  undefined4 local_18c;
  double local_188;
  int local_178;
  undefined4 uStack_174;
  longlong lStack_170;
  undefined8 local_168;
  longlong local_160;
  undefined1 local_158 [8];
  undefined8 local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  int local_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 *local_108;
  double local_100;
  double local_f8;
  double local_f0;
  undefined8 local_e8;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  
  local_e8 = 0xfffffffffffffffe;
  if ((DAT_01048794 & 1) == 0) {
    DAT_01048794 = DAT_01048794 | 1;
    _DAT_01048790 = FUN_00401500(u_void_CCreature__GatherNeighborPl_009b8410);
  }
  uVar21 = (ulonglong)_tls_index;
  lVar15 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar15 * 4);
  *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar6) * 8) =
       u_void_CCreature__GatherNeighborPl_009b8410;
  cVar5 = (**(code **)(*(longlong *)this + 0xf0))(this);
  if ((cVar5 == '\0') && (cVar5 = (**(code **)(*(longlong *)this + 0xe8))(this), cVar5 == '\0')) {
    cVar5 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar5 == '\0') {
      CSafePointer2(local_158,this);
      FUN_004fd830(param_2,local_158);
      local_168 = 0;
      FUN_004fd9e0(param_3,&local_168);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    plVar10 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
  }
  else {
    plVar10 = (longlong *)(**(code **)(*(longlong *)this + 0x110))(this);
    plVar10 = (longlong *)(**(code **)(*plVar10 + 0x740))(plVar10);
  }
  if (plVar10 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    lVar15 = *(longlong *)(this + 0x588);
    dVar2 = *(double *)(lVar15 + 8);
    dVar3 = *(double *)(lVar15 + 0x10);
    dVar4 = *(double *)(lVar15 + 0x18);
    local_108 = &DAT_00bf7c90;
    iVar6 = FUN_007f01d0();
    uVar16 = (ulonglong)DAT_00bf7c90;
    DVar7 = GetTickCount();
    lVar15 = (longlong)iVar6 * 0x20;
    if ((*(longlong *)(&DAT_0e4466f0 + lVar15) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar15) - *(longlong *)(&DAT_0e4466f0 + lVar15) >> 3) <=
        uVar16)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar15) + uVar16 * 8) = (ulonglong)DVar7;
    iVar6 = ((int)dVar4 - param_4) + 0x4000;
    iVar8 = (int)(iVar6 + (iVar6 >> 0x1f & 0x3ffU)) >> 10;
    iVar6 = 0;
    if (0 < iVar8) {
      iVar6 = iVar8;
    }
    iVar8 = (int)dVar4 + 0x4000 + param_4;
    iVar9 = (int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10;
    iVar8 = 0x1f;
    if (iVar9 < 0x1f) {
      iVar8 = iVar9;
    }
    if (param_4 < 0x401) {
      local_1c4 = (int)((int)dVar2 + 0x50200 + ((int)dVar2 + 0x50200 >> 0x1f & 0x3ffU)) >> 10;
      if (0x27f < local_1c4) {
        local_1c4 = 0x27f;
      }
      local_1bc = (int)((int)dVar3 + 0x40200 + ((int)dVar3 + 0x40200 >> 0x1f & 0x3ffU)) >> 10;
      if (0x1ff < local_1bc) {
        local_1bc = 0x1ff;
      }
      local_1c8 = 0;
      if (0 < local_1c4 + -1) {
        local_1c8 = local_1c4 + -1;
      }
      local_1c0 = 0;
      if (0 < local_1bc + -1) {
        local_1c0 = local_1bc + -1;
      }
    }
    else if (param_4 < 0x801) {
      iVar19 = (int)(((int)dVar2 + 0x50000 >> 0x1f & 0x3ffU) + (int)dVar2 + 0x50000) >> 10;
      iVar17 = (int)((int)dVar3 + 0x40000 + ((int)dVar3 + 0x40000 >> 0x1f & 0x3ffU)) >> 10;
      iVar9 = iVar19 + -1;
      local_1c8 = 0;
      if (0 < iVar9) {
        local_1c8 = iVar9;
      }
      iVar19 = iVar19 + 1;
      local_1c4 = 0x27f;
      if (iVar19 < 0x27f) {
        local_1c4 = iVar19;
      }
      iVar9 = iVar17 + -1;
      local_1c0 = 0;
      if (0 < iVar9) {
        local_1c0 = iVar9;
      }
      iVar17 = iVar17 + 1;
      local_1bc = 0x1ff;
      if (iVar17 < 0x1ff) {
        local_1bc = iVar17;
      }
    }
    else if (param_4 < 0xc01) {
      iVar9 = (int)(((int)dVar2 + 0x50200 >> 0x1f & 0x3ffU) + (int)dVar2 + 0x50200) >> 10;
      iVar19 = (int)((int)dVar3 + 0x40200 + ((int)dVar3 + 0x40200 >> 0x1f & 0x3ffU)) >> 10;
      local_1c4 = iVar9 + 1;
      if (0x27f < local_1c4) {
        local_1c4 = 0x27f;
      }
      local_1bc = iVar19 + 1;
      if (0x1ff < local_1bc) {
        local_1bc = 0x1ff;
      }
      iVar9 = iVar9 + -3;
      local_1c8 = 0;
      if (0 < iVar9) {
        local_1c8 = iVar9;
      }
      iVar19 = iVar19 + -3;
      local_1c0 = 0;
      if (0 < iVar19) {
        local_1c0 = iVar19;
      }
    }
    else {
      iVar19 = (int)(((int)dVar2 + 0x50000 >> 0x1f & 0x3ffU) + (int)dVar2 + 0x50000) >> 10;
      iVar17 = (int)((int)dVar3 + 0x40000 + ((int)dVar3 + 0x40000 >> 0x1f & 0x3ffU)) >> 10;
      iVar9 = iVar19 + -2;
      local_1c8 = 0;
      if (0 < iVar9) {
        local_1c8 = iVar9;
      }
      iVar19 = iVar19 + 2;
      local_1c4 = 0x27f;
      if (iVar19 < 0x27f) {
        local_1c4 = iVar19;
      }
      iVar9 = iVar17 + -2;
      local_1c0 = 0;
      if (0 < iVar9) {
        local_1c0 = iVar9;
      }
      iVar17 = iVar17 + 2;
      local_1bc = 0x1ff;
      if (iVar17 < 0x1ff) {
        local_1bc = iVar17;
      }
    }
    if ((DAT_01048794 & 2) == 0) {
      DAT_01048794 = DAT_01048794 | 2;
      _DAT_0104878c = FUN_00401500(u_FOR_ALL_USER_XYZ_INDEX_009a5b38);
    }
    lVar15 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158);
    iVar9 = *(int *)(&DAT_01579d70 + lVar15 * 4);
    *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar9 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar9) * 8) =
         u_FOR_ALL_USER_XYZ_INDEX_009a5b38;
    FUN_00403c50(DAT_0e427aa8);
    if (local_1c8 <= local_1c4) {
      local_1a0 = (longlong)local_1c8 << 9;
      do {
        if (local_1c0 <= local_1bc) {
          local_198 = (longlong)local_1c0;
          local_1b4 = local_1c0;
LAB_005092f0:
          iVar9 = iVar6;
          if (*(int *)(&DAT_00b23960 +
                      ((longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                               0x4c158) * 0xb88a0 + local_1a0 + local_198) * 4 + DAT_0e427aa8) < -1)
          {
            iVar9 = iVar8;
          }
          if (iVar6 <= iVar9) {
            local_160 = (longlong)(short)local_1c8 * 0x200 + (longlong)(short)local_1b4;
            local_1b0 = iVar6;
            do {
              lVar15 = (longlong)u___s___d__WARNING____creature_rel_009896d0 +
                       DAT_0e427aa8 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                               0x4c158) * 0x2e2280 + 0x10;
              local_178 = *(int *)(lVar15 + 0x19a280 + local_160 * 4);
              if (local_178 < -1) {
                local_178 = *(int *)(lVar15 + (((longlong)-local_178 + 0x5b43) * 0x20 +
                                              (longlong)(char)local_1b0) * 4);
              }
              local_128 = local_178;
              uStack_124 = uStack_174;
              lStack_170 = lVar15;
              uStack_120 = lVar15;
              for (iVar19 = local_178; iVar19 != -1;
                  iVar19 = *(int *)(lVar15 + 0xc + (longlong)iVar19 * 0x18)) {
                if (iVar19 < 0) {
                  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                               u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4);
                  break;
                }
                if (*(longlong *)(lVar15 + 0x10 + (longlong)iVar19 * 0x18) == 0) break;
                plVar11 = (longlong *)FUN_004012c0();
                if (plVar11 != (longlong *)0x0) {
                  local_100 = dVar2;
                  local_f8 = dVar3;
                  local_f0 = dVar4;
                  pdVar12 = (double *)(**(code **)(*plVar11 + 0xa8))(plVar11);
                  dVar22 = (*pdVar12 - dVar2) * (*pdVar12 - dVar2) +
                           (pdVar12[1] - dVar3) * (pdVar12[1] - dVar3) +
                           (pdVar12[2] - dVar4) * (pdVar12[2] - dVar4);
                  local_188 = dVar22;
                  if (dVar22 <= (double)(param_4 * param_4)) {
                    if (plVar11 != plVar10) {
                      iVar17 = *(int *)(plVar11[0xb1] + 0x318);
                      if (((iVar17 == 0) || (iVar17 != *(int *)(plVar10[0xb1] + 0x318))) &&
                         ((iVar17 = *(int *)(plVar11[0xb1] + 0x324), iVar17 == 0 ||
                          (iVar17 != *(int *)(plVar10[0xb1] + 0x324))))) goto LAB_005098b8;
                    }
                    if (*(int *)(*(longlong *)(param_5 + 0x588) + 0x94) ==
                        *(int *)(plVar11[0xb1] + 0x94)) {
                      if (param_6 == '\x01') {
                        cVar5 = (**(code **)(*plVar11 + 0x250))(plVar11);
                        cVar5 = cVar5 == '\0';
                      }
                      else {
                        cVar5 = (**(code **)(*plVar11 + 0x250))(plVar11);
                      }
                      if (cVar5 != '\0') {
                        if ((DAT_01048490 & 1) == 0) {
                          DAT_01048490 = DAT_01048490 | 1;
                          if (DAT_01557e30 == (undefined8 *)0x0) {
                            puVar13 = (undefined8 *)FUN_00912d80(0x20);
                            if (puVar13 == (undefined8 *)0x0) {
                              puVar13 = (undefined8 *)0x0;
                            }
                            else {
                              hFileMappingObject =
                                   CreateFileMappingW((HANDLE)0xffffffffffffffff,
                                                      (LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                                      u_L2SERVER_SHARED_GUARD_00977230);
                              *puVar13 = hFileMappingObject;
                              pvVar14 = MapViewOfFile(hFileMappingObject,2,0,0,0);
                              puVar13[1] = pvVar14;
                              FUN_00912310(pvVar14,0,0x2ae1f0);
                              puVar13[2] = puVar13[1] + 0x2ab9e4;
                              *(undefined4 *)(puVar13 + 3) = 0;
                            }
                            DAT_01557e30 = puVar13;
                          }
                          puVar13 = DAT_01557e30;
                          LOCK();
                          piVar1 = (int *)(DAT_01557e30 + 3);
                          iVar17 = *piVar1;
                          *piVar1 = *piVar1 + 1;
                          UNLOCK();
                          iVar17 = iVar17 + 1;
                          FUN_00912bd0((longlong)iVar17 * 400 + puVar13[1],200,
                                       u_CSafePointer2_const_T__p__009b3878,0x19);
                          *(undefined2 *)((longlong)iVar17 * 400 + 0x32 + puVar13[1]) = 0;
                          dVar22 = local_188;
                          _DAT_0104848c = iVar17;
                        }
                        lVar20 = (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer +
                                           (ulonglong)_tls_index * 8) + 0x4c158);
                        iVar17 = *(int *)(&DAT_01579d70 + lVar20 * 4);
                        *(int *)(&DAT_01579d70 + lVar20 * 4) = iVar17 + 1;
                        *(wchar_t **)(&DAT_0155e7f0 + (lVar20 * 1000 + (longlong)iVar17) * 8) =
                             u_CSafePointer2_const_T__p__009b3878;
                        local_190 = *(undefined4 *)((longlong)plVar11 + 0x24);
                        local_18c = *(undefined4 *)(plVar11[0xb1] + 0x28);
                        *(int *)(&DAT_01579d70 + lVar20 * 4) =
                             *(int *)(&DAT_01579d70 + lVar20 * 4) + -1;
                        FUN_004fd830(param_2,&local_190);
                        uVar21 = *(ulonglong *)(param_3 + 8);
                        if ((uVar21 == 0) ||
                           (uVar16 = (longlong)(*(longlong *)(param_3 + 0x18) - uVar21) >> 3,
                           uVar16 <= (ulonglong)
                                     ((longlong)(*(longlong *)(param_3 + 0x10) - uVar21) >> 3))) {
                          uVar16 = *(ulonglong *)(param_3 + 0x10);
                          if (uVar16 < uVar21) {
                            FUN_00912aa0(0,0,0,0,0);
                          }
                          uVar21 = *(ulonglong *)(param_3 + 8);
                          local_118 = param_3;
                          uStack_110 = uVar16;
                          if ((uVar21 == 0) ||
                             ((longlong)(*(ulonglong *)(param_3 + 0x10) - uVar21) >> 3 == 0)) {
                            lVar20 = 0;
                          }
                          else {
                            if (*(ulonglong *)(param_3 + 0x10) < uVar21) {
                              FUN_00912aa0(0,0,0,0,0);
                            }
                            lVar20 = (longlong)(uVar16 - uVar21) >> 3;
                          }
                          local_d8 = (undefined4)local_118;
                          uStack_d4 = local_118._4_4_;
                          uStack_d0 = (undefined4)uStack_110;
                          uStack_cc = uStack_110._4_4_;
                          FUN_004f5dc0(param_3,&local_d8,1);
                          uVar21 = *(ulonglong *)(param_3 + 8);
                          if (*(ulonglong *)(param_3 + 0x10) < uVar21) {
                            FUN_00912aa0(0,0,0,0,0);
                          }
                          uVar21 = uVar21 + lVar20 * 8;
                          if ((*(ulonglong *)(param_3 + 0x10) < uVar21) ||
                             (uVar21 < *(ulonglong *)(param_3 + 8))) {
                            FUN_00912aa0(0,0,0,0,0);
                          }
                        }
                        else {
                          uVar18 = (longlong)(*(longlong *)(param_3 + 0x10) - uVar21) >> 3;
                          local_150 = 0;
                          if (uVar16 < uVar18) {
                            FUN_00912aa0(0,0,0,0,0);
                          }
                          local_c8 = local_150;
                          local_148 = uVar21;
                          local_140 = uVar18;
                          local_138 = uVar16;
                          local_c0 = uVar21;
                          local_b8 = uVar18;
                          local_b0 = uVar16;
                          if (uVar16 < uVar18 + 1) {
                            FUN_00912aa0(0,0,0,0,0);
                          }
                          *(double *)(uVar21 + uVar18 * 8) = dVar22;
                          *(ulonglong *)(param_3 + 0x10) = local_c0 + (uVar18 + 1) * 8;
                        }
                      }
                    }
                  }
                }
LAB_005098b8:
              }
              local_1b0 = local_1b0 + 1;
              if (iVar9 < local_1b0) goto code_r0x005098fd;
              uVar21 = (ulonglong)_tls_index;
            } while( true );
          }
          goto LAB_0050991c;
        }
LAB_00509941:
        local_1c8 = local_1c8 + 1;
        local_1a0 = local_1a0 + 0x200;
      } while (local_1c8 <= local_1c4);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                           0x4c158) * 4) + -1;
    iVar6 = FUN_007f01d0();
    uVar16 = (ulonglong)DAT_00bf7c90;
    lVar15 = (longlong)iVar6 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar15) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar15) - *(longlong *)(&DAT_0e446530 + lVar15) >> 3) <=
        uVar16)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar20 = *(longlong *)(&DAT_0e446530 + lVar15);
    DVar7 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar15) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar15) - *(longlong *)(&DAT_0e4466f0 + lVar15) >> 3) <=
        uVar16)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar10 = (longlong *)(lVar20 + uVar16 * 8);
    *plVar10 = *plVar10 +
               ((ulonglong)DVar7 - *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar15) + uVar16 * 8)
               );
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
code_r0x005098fd:
  uVar21 = (ulonglong)_tls_index;
LAB_0050991c:
  local_1b4 = local_1b4 + 1;
  local_198 = local_198 + 1;
  if (local_1bc < local_1b4) goto LAB_00509941;
  goto LAB_005092f0;
}

