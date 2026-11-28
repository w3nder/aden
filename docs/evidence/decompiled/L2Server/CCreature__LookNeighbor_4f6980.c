// CCreature::LookNeighbor() @ 0x4f6980 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::LookNeighbor() */

void __thiscall CCreature::LookNeighbor(CCreature *this)

{
  CCreature *pCVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  longlong lVar6;
  CCreature *pCVar7;
  bool bVar8;
  undefined8 *puVar9;
  double dVar10;
  double dVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  char cVar14;
  int iVar15;
  DWORD DVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  longlong *plVar22;
  CCreature *pCVar23;
  CCreature *pCVar24;
  undefined8 *puVar25;
  int iVar26;
  int iVar27;
  CCreature **ppCVar28;
  uint uVar29;
  longlong lVar30;
  undefined8 *puVar31;
  bool bVar32;
  ulonglong uVar33;
  undefined *puVar34;
  ulonglong uVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  int local_res8;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  int local_128;
  undefined4 uStack_124;
  undefined *puStack_120;
  longlong local_118;
  longlong local_110;
  CCreature *local_108;
  CCreature *local_100;
  CCreature *local_f8;
  CCreature *local_f0;
  CCreature *local_e8;
  CCreature *local_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  undefined8 local_c8;
  undefined1 local_c0 [16];
  undefined1 local_b0 [128];
  
  local_c8 = 0xfffffffffffffffe;
  if ((DAT_010486bc & 1) == 0) {
    DAT_010486bc = DAT_010486bc | 1;
    _DAT_010486b8 = FUN_00401500(u_CCreature__LookNeighbor___009b67b0);
  }
  uVar35 = (ulonglong)_tls_index;
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar35 * 8) + 0x4c158);
  iVar15 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar15 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar15) * 8) =
       u_CCreature__LookNeighbor___009b67b0;
  local_d0 = &DAT_00bf7bd0;
  iVar15 = FUN_007f01d0();
  uVar33 = (ulonglong)DAT_00bf7bd0;
  DVar16 = GetTickCount();
  lVar30 = (longlong)iVar15 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <= uVar33
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar33 * 8) = (ulonglong)DVar16;
  lVar30 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar35 * 8);
  *(undefined4 *)(lVar30 + 0x1e98) = 0;
  *(undefined4 *)(lVar30 + 0x1e94) = 0;
  (**(code **)(*(longlong *)this + 0xe0))(this);
  lVar30 = *(longlong *)(this + 0x588);
  dVar2 = *(double *)(lVar30 + 8);
  dVar3 = *(double *)(lVar30 + 0x10);
  dVar4 = *(double *)(lVar30 + 0x18);
  *(undefined4 *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar35 * 8) + 0x1e90) = 0;
  if (*(int *)(lVar30 + 0x344) == 2) {
    iVar15 = FUN_007f01d0();
    uVar33 = (ulonglong)DAT_00bf7bd0;
    lVar30 = (longlong)iVar15 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar30) - *(longlong *)(&DAT_0e446530 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar6 = *(longlong *)(&DAT_0e446530 + lVar30);
    DVar16 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar22 = (longlong *)(lVar6 + uVar33 * 8);
    *plVar22 = *plVar22 +
               ((ulonglong)DVar16 -
               *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar33 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar35 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar35 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    local_d8 = &DAT_00bf7c80;
    iVar15 = FUN_007f01d0();
    uVar33 = (ulonglong)DAT_00bf7c80;
    DVar16 = GetTickCount();
    lVar30 = (longlong)iVar15 * 0x20;
    if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar33 * 8) = (ulonglong)DVar16;
    iVar26 = (int)dVar2;
    iVar15 = iVar26 + 0x4f800;
    iVar17 = (int)(iVar15 + (iVar15 >> 0x1f & 0x3ffU)) >> 10;
    iVar15 = 0;
    if (0 < iVar17) {
      iVar15 = iVar17;
    }
    iVar26 = iVar26 + 0x50800;
    iVar17 = (int)(iVar26 + (iVar26 >> 0x1f & 0x3ffU)) >> 10;
    iVar26 = 0x27f;
    if (iVar17 < 0x27f) {
      iVar26 = iVar17;
    }
    iVar27 = (int)dVar3;
    iVar17 = iVar27 + 0x3f800;
    iVar18 = (int)(iVar17 + (iVar17 >> 0x1f & 0x3ffU)) >> 10;
    iVar17 = 0;
    if (0 < iVar18) {
      iVar17 = iVar18;
    }
    iVar27 = iVar27 + 0x40800;
    iVar18 = (int)(iVar27 + (iVar27 >> 0x1f & 0x3ffU)) >> 10;
    iVar27 = 0x1ff;
    if (iVar18 < 0x1ff) {
      iVar27 = iVar18;
    }
    iVar18 = (int)dVar4 + 0x3800;
    iVar19 = (int)(iVar18 + (iVar18 >> 0x1f & 0x3ffU)) >> 10;
    iVar18 = 0;
    if (0 < iVar19) {
      iVar18 = iVar19;
    }
    iVar19 = (int)dVar4 + 0x4800;
    iVar20 = (int)(iVar19 + (iVar19 >> 0x1f & 0x3ffU)) >> 10;
    iVar19 = 0x1f;
    if (iVar20 < 0x1f) {
      iVar19 = iVar20;
    }
    local_14c = iVar18;
    if ((DAT_010486bc & 2) == 0) {
      DAT_010486bc = DAT_010486bc | 2;
      _DAT_010486b4 = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
    }
    uVar33 = (ulonglong)_tls_index;
    lVar30 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar33 * 8) + 0x4c158);
    iVar20 = *(int *)(&DAT_01579d70 + lVar30 * 4);
    *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar20 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar20) * 8) =
         u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
    FUN_004e7e70(DAT_0e427ab0);
    dVar11 = DAT_009b67a8;
    dVar10 = DAT_009b67a0;
    for (; iVar15 <= iVar26; iVar15 = iVar15 + 1) {
      if (iVar17 <= iVar27) {
        lVar30 = (longlong)iVar15 << 9;
        local_res8 = iVar17;
        local_118 = lVar30;
        do {
          local_148 = iVar18;
          if (*(int *)(&DAT_0445c060 +
                      ((longlong)local_res8 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar33 * 8) +
                              0x4c158) * 0xb88a0 + lVar30) * 4 + DAT_0e427ab0) < -1) {
            local_148 = iVar19;
          }
          if (iVar18 <= local_148) {
            local_110 = (longlong)(short)iVar15 * 0x200 + (longlong)(short)local_res8;
            do {
              puVar34 = &DAT_042c1de0 +
                        DAT_0e427ab0 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar33 * 8) +
                                0x4c158) * 0x2e2280;
              local_128 = *(int *)(puVar34 + local_110 * 4 + 0x19a280);
              if (local_128 < -1) {
                local_128 = *(int *)(puVar34 +
                                    (((longlong)-local_128 + 0x5b43) * 0x20 + (longlong)(char)iVar18
                                    ) * 4);
              }
              local_138 = local_128;
              uStack_134 = uStack_124;
              puStack_120 = puVar34;
              uStack_130 = puVar34;
              for (iVar20 = local_128; iVar20 != -1;
                  iVar20 = *(int *)(puVar34 + (longlong)iVar20 * 0x18 + 0xc)) {
                if (iVar20 < 0) {
                  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                               u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4);
                  break;
                }
                if (*(longlong *)(puVar34 + (longlong)iVar20 * 0x18 + 0x10) == 0) break;
                plVar22 = (longlong *)FUN_004d8a60();
                puVar12 = uStack_130;
                if (plVar22 != (longlong *)0x0) {
                  lVar30 = plVar22[0xb1];
                  if (((*(char *)(lVar30 + 0x50) != '\0') &&
                      (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar33 * 8) +
                               0x1e90) < 0x79c)) && (*(int *)(lVar30 + 0x344) != 2)) {
                    dVar36 = *(double *)(lVar30 + 0x10) - dVar3;
                    dVar37 = *(double *)(lVar30 + 8) - dVar2;
                    dVar38 = *(double *)(lVar30 + 0x18) - dVar4;
                    dVar38 = dVar37 * dVar37 + dVar36 * dVar36 + dVar38 * dVar38;
                    uVar21 = (uint)(*(double *)(lVar30 + 0x18) - dVar4);
                    uVar29 = (int)uVar21 >> 0x1f;
                    cVar14 = (**(code **)(*plVar22 + 0x100))(plVar22);
                    if (cVar14 == '\0') {
                      cVar14 = (**(code **)(*(longlong *)this + 0x100))(this);
                      if (cVar14 != '\0') goto LAB_004f6fdf;
                      bVar32 = false;
                    }
                    else {
LAB_004f6fdf:
                      bVar32 = true;
                    }
                    lVar30 = plVar22[0xb1];
                    iVar5 = *(int *)(*(longlong *)(this + 0x588) + 0x744);
                    if (*(int *)(*(longlong *)(this + 0x588) + 0x744) < *(int *)(lVar30 + 0x744)) {
                      iVar5 = *(int *)(lVar30 + 0x744);
                    }
                    puVar12 = uStack_130;
                    if ((500 < (int)((uVar21 ^ uVar29) - uVar29)) ||
                       ((dVar11 <= dVar38 && ((!bVar32 || ((double)(iVar5 * iVar5) <= dVar38)))))) {
                      if (dVar10 < dVar38) {
                        FUN_004f3860(this + 0xc38);
                        puVar12 = uStack_130;
                      }
                    }
                    else {
                      pCVar1 = this + 0xc38;
                      pCVar7 = *(CCreature **)(this + 0xc40);
                      local_100 = pCVar7;
                      if ((*(CCreature **)(pCVar7 + 8))[0x21] == (CCreature)0x0) {
                        pCVar23 = *(CCreature **)(pCVar7 + 8);
                        do {
                          if (*(int *)(pCVar23 + 0x18) < *(int *)(lVar30 + 0x28)) {
                            pCVar24 = *(CCreature **)(pCVar23 + 0x10);
                          }
                          else {
                            pCVar24 = *(CCreature **)pCVar23;
                            local_100 = pCVar23;
                          }
                          pCVar23 = pCVar24;
                        } while (pCVar24[0x21] == (CCreature)0x0);
                      }
                      local_108 = pCVar1;
                      if ((local_100 == pCVar7) ||
                         (*(int *)(lVar30 + 0x28) < *(int *)(local_100 + 0x18))) {
                        local_f0 = pCVar7;
                        local_f8 = pCVar1;
                        ppCVar28 = &local_f8;
                      }
                      else {
                        ppCVar28 = &local_108;
                      }
                      local_e8 = *ppCVar28;
                      local_e0 = ppCVar28[1];
                      if ((local_e8 == (CCreature *)0x0) || (local_e8 != pCVar1)) {
                        FUN_00912aa0(0,0,0,0,0);
                        puVar12 = uStack_130;
                      }
                      if (local_e0 == pCVar7) {
                        uStack_130 = puVar34;
                        if ((!bVar32) &&
                           ((*(char *)(*(longlong *)(this + 0x588) + 100) != '\0' ||
                            (*(char *)(plVar22[0xb1] + 100) != '\0')))) {
                          iVar5 = *(int *)(plVar22[0xb1] + 0x28);
                          puVar31 = (undefined8 *)(*(undefined8 **)(this + 0xc40))[1];
                          bVar32 = true;
                          cVar14 = *(char *)((longlong)puVar31 + 0x21);
                          puVar9 = *(undefined8 **)(this + 0xc40);
                          while (cVar14 == '\0') {
                            bVar32 = iVar5 < *(int *)(puVar31 + 3);
                            if (bVar32) {
                              puVar25 = (undefined8 *)*puVar31;
                            }
                            else {
                              puVar25 = (undefined8 *)puVar31[2];
                            }
                            puVar9 = puVar31;
                            puVar31 = puVar25;
                            cVar14 = *(char *)((longlong)puVar25 + 0x21);
                          }
                          puVar31 = puVar9;
                          local_154 = iVar5;
                          local_150 = iVar5;
                          uStack_130 = puVar12;
                          if (bVar32 != false) {
                            if (puVar9 == (undefined8 *)**(undefined8 **)(this + 0xc40)) {
                              FUN_004f3360(pCVar1,local_c0,1,puVar9,&local_154);
                              uVar33 = (ulonglong)_tls_index;
                              puVar12 = uStack_130;
                              goto LAB_004f7283;
                            }
                            if (*(char *)((longlong)puVar9 + 0x21) == '\0') {
                              puVar31 = (undefined8 *)*puVar9;
                              if (*(char *)((longlong)puVar31 + 0x21) == '\0') {
                                cVar14 = *(char *)((longlong)puVar31[2] + 0x21);
                                puVar25 = (undefined8 *)puVar31[2];
                                while (cVar14 == '\0') {
                                  cVar14 = *(char *)((longlong)puVar25[2] + 0x21);
                                  puVar31 = puVar25;
                                  puVar25 = (undefined8 *)puVar25[2];
                                }
                              }
                              else {
                                cVar14 = *(char *)((longlong)puVar9[1] + 0x21);
                                puVar13 = (undefined8 *)puVar9[1];
                                puVar25 = puVar9;
                                while ((puVar31 = puVar13, cVar14 == '\0' &&
                                       (puVar25 == (undefined8 *)*puVar31))) {
                                  cVar14 = *(char *)((longlong)puVar31[1] + 0x21);
                                  puVar13 = (undefined8 *)puVar31[1];
                                  puVar25 = puVar31;
                                }
                                if (*(char *)((longlong)puVar25 + 0x21) != '\0') {
                                  FUN_00912aa0(0,0,0,0,0);
                                  puVar31 = puVar25;
                                }
                              }
                            }
                            else {
                              puVar31 = (undefined8 *)puVar9[2];
                              if (*(char *)((longlong)puVar31 + 0x21) != '\0') {
                                FUN_00912aa0(0,0,0,0,0);
                              }
                            }
                          }
                          if (*(int *)(puVar31 + 3) < iVar5) {
                            FUN_004f3360(pCVar1,local_b0,bVar32,puVar9,&local_154);
                            uVar33 = (ulonglong)_tls_index;
                            puVar12 = uStack_130;
                          }
                          else {
                            uVar33 = (ulonglong)_tls_index;
                            puVar12 = uStack_130;
                          }
                        }
LAB_004f7283:
                        lVar30 = *(longlong *)(this + 0x588);
                        if ((*(char *)(lVar30 + 2000) == '\0') ||
                           (*(char *)(plVar22[0xb1] + 2000) == '\0')) {
                          bVar32 = false;
                        }
                        else {
                          bVar32 = true;
                        }
                        cVar14 = *(char *)(lVar30 + 100);
                        if ((((cVar14 == '\0') && (*(char *)(plVar22[0xb1] + 100) != '\0')) ||
                            ((cVar14 != '\0' && (*(char *)(plVar22[0xb1] + 100) == '\0')))) ||
                           (((cVar14 == '\0' && (*(char *)(plVar22[0xb1] + 100) == '\0')) &&
                            ((*(int *)(plVar22[0xb1] + 0x778) != 0 ||
                             (*(int *)(lVar30 + 0x778) != 0)))))) {
                          bVar8 = true;
                        }
                        else {
                          bVar8 = false;
                        }
                        puVar34 = uStack_130;
                        if (((bVar32) && (bVar8)) &&
                           (*(int *)(lVar30 + 0x28) != *(int *)(plVar22[0xb1] + 0x28))) {
                          lVar30 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar33 * 8);
                          iVar5 = *(int *)(lVar30 + 0x1e90);
                          *(undefined4 *)(lVar30 + 0x20 + (longlong)iVar5 * 4) =
                               *(undefined4 *)((longlong)plVar22 + 0x24);
                          *(int *)(lVar30 + 0x1e90) = iVar5 + 1;
                        }
                      }
                    }
                  }
                }
                uStack_130 = puVar12;
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 <= local_148);
            lVar30 = local_118;
            iVar18 = local_14c;
          }
          local_res8 = local_res8 + 1;
        } while (local_res8 <= iVar27);
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar33 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar33 * 8) +
                           0x4c158) * 4) + -1;
    iVar15 = FUN_007f01d0();
    uVar33 = (ulonglong)DAT_00bf7c80;
    lVar30 = (longlong)iVar15 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar30) - *(longlong *)(&DAT_0e446530 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar6 = *(longlong *)(&DAT_0e446530 + lVar30);
    DVar16 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar22 = (longlong *)(lVar6 + uVar33 * 8);
    *plVar22 = *plVar22 +
               ((ulonglong)DVar16 -
               *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar33 * 8));
    uVar33 = (ulonglong)_tls_index;
    lVar30 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar33 * 8);
    iVar15 = *(int *)(lVar30 + 0x1e90);
    if (iVar15 != 0) {
      NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_009b6798,0x11,*(undefined4 *)(this + 0x24),
                      (longlong)iVar15 << 2,lVar30 + 0x20,0xffffffff);
    }
    iVar15 = FUN_007f01d0();
    uVar35 = (ulonglong)DAT_00bf7bd0;
    lVar30 = (longlong)iVar15 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar30) - *(longlong *)(&DAT_0e446530 + lVar30) >> 3) <=
        uVar35)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar6 = *(longlong *)(&DAT_0e446530 + lVar30);
    DVar16 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
        uVar35)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar22 = (longlong *)(lVar6 + uVar35 * 8);
    *plVar22 = *plVar22 +
               ((ulonglong)DVar16 -
               *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar35 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar33 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar33 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

