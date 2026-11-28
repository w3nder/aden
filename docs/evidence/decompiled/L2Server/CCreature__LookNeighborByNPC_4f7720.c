// CCreature::LookNeighborByNPC() @ 0x4f7720 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::LookNeighborByNPC() */

void __thiscall CCreature::LookNeighborByNPC(CCreature *this)

{
  CCreature *pCVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  longlong lVar6;
  CCreature *pCVar7;
  undefined8 *puVar8;
  double dVar9;
  double dVar10;
  undefined8 *puVar11;
  char cVar12;
  int iVar13;
  DWORD DVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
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
  ulonglong uVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  int local_res8;
  int local_178;
  int local_174;
  int local_158;
  int local_154;
  longlong local_150;
  longlong local_148;
  int local_138;
  undefined4 uStack_134;
  undefined *puStack_130;
  int local_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  longlong local_118;
  CCreature *local_110;
  CCreature *local_108;
  CCreature *local_100;
  CCreature *local_f8;
  CCreature *local_f0;
  CCreature *local_e8;
  undefined4 *local_e0;
  undefined4 *local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [16];
  undefined1 local_b8 [136];
  
  local_d0 = 0xfffffffffffffffe;
  if ((DAT_010486c8 & 1) == 0) {
    DAT_010486c8 = DAT_010486c8 | 1;
    _DAT_010486c4 = FUN_00401500(u_CCreature__LookNeighborByNPC___009b6818);
  }
  uVar34 = (ulonglong)_tls_index;
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) + 0x4c158);
  iVar13 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar13) * 8) =
       u_CCreature__LookNeighborByNPC___009b6818;
  local_d8 = &DAT_00bf7bd0;
  iVar13 = FUN_007f01d0();
  uVar33 = (ulonglong)DAT_00bf7bd0;
  DVar14 = GetTickCount();
  lVar30 = (longlong)iVar13 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <= uVar33
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar33 * 8) = (ulonglong)DVar14;
  *(undefined4 *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) + 0x3d10) = 0;
  iVar13 = 0;
  lVar30 = *(longlong *)(this + 0x588);
  dVar2 = *(double *)(lVar30 + 8);
  dVar3 = *(double *)(lVar30 + 0x10);
  dVar4 = *(double *)(lVar30 + 0x18);
  if (*(int *)(lVar30 + 0x344) == 2) {
    iVar13 = FUN_007f01d0();
    uVar33 = (ulonglong)DAT_00bf7bd0;
    lVar30 = (longlong)iVar13 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar30) - *(longlong *)(&DAT_0e446530 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar6 = *(longlong *)(&DAT_0e446530 + lVar30);
    DVar14 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar22 = (longlong *)(lVar6 + uVar33 * 8);
    *plVar22 = *plVar22 +
               ((ulonglong)DVar14 -
               *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar33 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    local_e0 = &DAT_00bf7c80;
    iVar15 = FUN_007f01d0();
    uVar33 = (ulonglong)DAT_00bf7c80;
    DVar14 = GetTickCount();
    lVar30 = (longlong)iVar15 * 0x20;
    if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar33 * 8) = (ulonglong)DVar14;
    iVar26 = (int)dVar2;
    iVar15 = iVar26 + 0x4f800;
    iVar15 = (int)(iVar15 + (iVar15 >> 0x1f & 0x3ffU)) >> 10;
    local_174 = 0;
    if (0 < iVar15) {
      local_174 = iVar15;
    }
    iVar26 = iVar26 + 0x50800;
    iVar26 = (int)(iVar26 + (iVar26 >> 0x1f & 0x3ffU)) >> 10;
    iVar15 = 0x27f;
    if (iVar26 < 0x27f) {
      iVar15 = iVar26;
    }
    iVar27 = (int)dVar3;
    iVar26 = iVar27 + 0x3f800;
    iVar16 = (int)(iVar26 + (iVar26 >> 0x1f & 0x3ffU)) >> 10;
    iVar26 = 0;
    if (0 < iVar16) {
      iVar26 = iVar16;
    }
    iVar27 = iVar27 + 0x40800;
    iVar16 = (int)(iVar27 + (iVar27 >> 0x1f & 0x3ffU)) >> 10;
    iVar27 = 0x1ff;
    if (iVar16 < 0x1ff) {
      iVar27 = iVar16;
    }
    iVar16 = (int)dVar4 + 0x3800;
    iVar17 = (int)(iVar16 + (iVar16 >> 0x1f & 0x3ffU)) >> 10;
    iVar16 = 0;
    if (0 < iVar17) {
      iVar16 = iVar17;
    }
    iVar17 = (int)dVar4 + 0x4800;
    iVar18 = (int)(iVar17 + (iVar17 >> 0x1f & 0x3ffU)) >> 10;
    iVar17 = 0x1f;
    if (iVar18 < 0x1f) {
      iVar17 = iVar18;
    }
    if ((DAT_010486c8 & 2) == 0) {
      DAT_010486c8 = DAT_010486c8 | 2;
      _DAT_010486c0 = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
    }
    lVar30 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) + 0x4c158);
    iVar18 = *(int *)(&DAT_01579d70 + lVar30 * 4);
    *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar18 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar18) * 8) =
         u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
    FUN_004e7e70(DAT_0e427ab0);
    dVar10 = DAT_009b67a8;
    dVar9 = DAT_009b67a0;
    if (local_174 <= iVar15) {
      local_150 = (longlong)local_174 << 9;
      do {
        lVar30 = local_150;
        if (iVar26 <= iVar27) {
          local_148 = (longlong)iVar26;
          local_178 = iVar26;
          do {
            iVar18 = iVar16;
            if (*(int *)(&DAT_0445c060 +
                        ((longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) +
                                 0x4c158) * 0xb88a0 + lVar30 + local_148) * 4 + DAT_0e427ab0) < -1)
            {
              iVar18 = iVar17;
            }
            if (iVar16 <= iVar18) {
              local_118 = (longlong)(short)local_174 * 0x200 + (longlong)(short)local_178;
              local_res8 = iVar16;
              do {
                puStack_130 = &DAT_042c1de0 +
                              DAT_0e427ab0 +
                              (longlong)
                              *(int *)(*(longlong *)
                                        ((longlong)ThreadLocalStoragePointer + uVar34 * 8) + 0x4c158
                                      ) * 0x2e2280;
                local_138 = *(int *)(puStack_130 + local_118 * 4 + 0x19a280);
                if (local_138 < -1) {
                  local_138 = *(int *)(puStack_130 +
                                      (((longlong)-local_138 + 0x5b43) * 0x20 +
                                      (longlong)(char)local_res8) * 4);
                }
                local_128 = local_138;
                uStack_124 = uStack_134;
                uStack_120 = puStack_130;
                for (iVar19 = local_138; iVar19 != -1;
                    iVar19 = *(int *)(uStack_120 + (longlong)iVar19 * 0x18 + 0xc)) {
                  if (iVar19 < 0) {
                    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                                 u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4);
                    break;
                  }
                  if (*(longlong *)(uStack_120 + (longlong)iVar19 * 0x18 + 0x10) == 0) break;
                  plVar22 = (longlong *)FUN_004d8a60();
                  if ((((plVar22 != (longlong *)0x0) &&
                       (lVar30 = plVar22[0xb1], *(char *)(lVar30 + 0x50) != '\0')) &&
                      (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) +
                               0x3d10) < 0x79c)) && (*(int *)(lVar30 + 0x344) != 2)) {
                    dVar36 = *(double *)(lVar30 + 0x10) - dVar3;
                    dVar37 = *(double *)(lVar30 + 8) - dVar2;
                    dVar35 = *(double *)(lVar30 + 0x18) - dVar4;
                    dVar37 = dVar36 * dVar36 + dVar37 * dVar37 + dVar35 * dVar35;
                    uVar20 = (uint)(*(double *)(lVar30 + 0x18) - dVar4);
                    uVar29 = (int)uVar20 >> 0x1f;
                    cVar12 = (**(code **)(*plVar22 + 0x100))(plVar22);
                    if (cVar12 == '\0') {
                      cVar12 = (**(code **)(*(longlong *)this + 0x100))(this);
                      if (cVar12 != '\0') goto LAB_004f7d58;
                      bVar32 = false;
                    }
                    else {
LAB_004f7d58:
                      bVar32 = true;
                    }
                    lVar30 = plVar22[0xb1];
                    iVar5 = *(int *)(*(longlong *)(this + 0x588) + 0x744);
                    if (*(int *)(*(longlong *)(this + 0x588) + 0x744) < *(int *)(lVar30 + 0x744)) {
                      iVar5 = *(int *)(lVar30 + 0x744);
                    }
                    if ((500 < (int)((uVar20 ^ uVar29) - uVar29)) ||
                       ((dVar10 <= dVar37 && ((!bVar32 || ((double)(iVar5 * iVar5) <= dVar37)))))) {
                      if (dVar9 < dVar37) {
                        FUN_004f3860(this + 0xc38);
                      }
                    }
                    else {
                      pCVar1 = this + 0xc38;
                      pCVar7 = *(CCreature **)(this + 0xc40);
                      local_108 = pCVar7;
                      if ((*(CCreature **)(pCVar7 + 8))[0x21] == (CCreature)0x0) {
                        pCVar23 = *(CCreature **)(pCVar7 + 8);
                        do {
                          if (*(int *)(pCVar23 + 0x18) < *(int *)(lVar30 + 0x28)) {
                            pCVar24 = *(CCreature **)(pCVar23 + 0x10);
                          }
                          else {
                            pCVar24 = *(CCreature **)pCVar23;
                            local_108 = pCVar23;
                          }
                          pCVar23 = pCVar24;
                        } while (pCVar24[0x21] == (CCreature)0x0);
                      }
                      local_110 = pCVar1;
                      if ((local_108 == pCVar7) ||
                         (*(int *)(lVar30 + 0x28) < *(int *)(local_108 + 0x18))) {
                        local_f8 = pCVar7;
                        local_100 = pCVar1;
                        ppCVar28 = &local_100;
                      }
                      else {
                        ppCVar28 = &local_110;
                      }
                      local_f0 = *ppCVar28;
                      local_e8 = ppCVar28[1];
                      if ((local_f0 == (CCreature *)0x0) || (local_f0 != pCVar1)) {
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      if ((local_e8 == pCVar7) && (!bVar32)) {
                        iVar5 = *(int *)(plVar22[0xb1] + 0x28);
                        puVar31 = (undefined8 *)(*(undefined8 **)(this + 0xc40))[1];
                        bVar32 = true;
                        cVar12 = *(char *)((longlong)puVar31 + 0x21);
                        puVar8 = *(undefined8 **)(this + 0xc40);
                        while (cVar12 == '\0') {
                          bVar32 = iVar5 < *(int *)(puVar31 + 3);
                          if (bVar32) {
                            puVar25 = (undefined8 *)*puVar31;
                          }
                          else {
                            puVar25 = (undefined8 *)puVar31[2];
                          }
                          puVar8 = puVar31;
                          puVar31 = puVar25;
                          cVar12 = *(char *)((longlong)puVar25 + 0x21);
                        }
                        puVar31 = puVar8;
                        local_158 = iVar5;
                        local_154 = iVar5;
                        if (bVar32 != false) {
                          if (puVar8 == (undefined8 *)**(undefined8 **)(this + 0xc40)) {
                            FUN_004f3360(pCVar1,local_c8,1,puVar8,&local_158);
                            goto LAB_004f7fbb;
                          }
                          if (*(char *)((longlong)puVar8 + 0x21) == '\0') {
                            puVar31 = (undefined8 *)*puVar8;
                            if (*(char *)((longlong)puVar31 + 0x21) == '\0') {
                              cVar12 = *(char *)((longlong)puVar31[2] + 0x21);
                              puVar25 = (undefined8 *)puVar31[2];
                              while (cVar12 == '\0') {
                                cVar12 = *(char *)((longlong)puVar25[2] + 0x21);
                                puVar31 = puVar25;
                                puVar25 = (undefined8 *)puVar25[2];
                              }
                            }
                            else {
                              cVar12 = *(char *)((longlong)puVar8[1] + 0x21);
                              puVar11 = (undefined8 *)puVar8[1];
                              puVar25 = puVar8;
                              while ((puVar31 = puVar11, cVar12 == '\0' &&
                                     (puVar25 == (undefined8 *)*puVar31))) {
                                cVar12 = *(char *)((longlong)puVar31[1] + 0x21);
                                puVar11 = (undefined8 *)puVar31[1];
                                puVar25 = puVar31;
                              }
                              if (*(char *)((longlong)puVar25 + 0x21) != '\0') {
                                FUN_00912aa0(0,0,0,0,0);
                                puVar31 = puVar25;
                              }
                            }
                          }
                          else {
                            puVar31 = (undefined8 *)puVar8[2];
                            if (*(char *)((longlong)puVar31 + 0x21) != '\0') {
                              FUN_00912aa0(0,0,0,0,0);
                            }
                          }
                        }
                        if (*(int *)(puVar31 + 3) < iVar5) {
                          FUN_004f3360(pCVar1,local_b8,bVar32,puVar8,&local_158);
                        }
                      }
LAB_004f7fbb:
                      uVar20 = rand();
                      lVar6 = plVar22[0x135];
                      lVar30 = plVar22[0xb1];
                      iVar5 = *(int *)(lVar30 + 0x28);
                      iVar21 = (**(code **)(*(longlong *)this + 0xb8))(this);
                      if (iVar21 == iVar5) {
                        uVar34 = (ulonglong)_tls_index;
                      }
                      else if (*(char *)(*(longlong *)(this + 0x588) + 100) == '\0') {
                        if (*(char *)(lVar30 + 2000) == '\0') {
                          uVar34 = (ulonglong)_tls_index;
                        }
                        else if (*(char *)(*(longlong *)(this + 0x588) + 2000) == '\0') {
                          uVar34 = (ulonglong)_tls_index;
                        }
                        else if ((int)(uVar20 % 0x65) < (int)lVar6) {
                          uVar34 = (ulonglong)_tls_index;
                        }
                        else if (*(char *)(lVar30 + 100) == '\0') {
                          iVar13 = iVar13 + 1;
                          if (iVar13 < 6) {
                            uVar34 = (ulonglong)_tls_index;
                            lVar30 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8)
                            ;
                            iVar5 = *(int *)(lVar30 + 0x3d10);
                            *(undefined4 *)(lVar30 + 0x1ea0 + (longlong)iVar5 * 4) =
                                 *(undefined4 *)((longlong)plVar22 + 0x24);
                            *(int *)(lVar30 + 0x3d10) = iVar5 + 1;
                          }
                          else {
                            uVar34 = (ulonglong)_tls_index;
                          }
                        }
                        else {
                          uVar34 = (ulonglong)_tls_index;
                          lVar30 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8);
                          iVar21 = *(int *)(lVar30 + 0x3d10);
                          *(int *)(lVar30 + 0x1ea0 + (longlong)iVar21 * 4) = iVar5;
                          *(int *)(lVar30 + 0x3d10) = iVar21 + 1;
                        }
                      }
                      else {
                        uVar34 = (ulonglong)_tls_index;
                      }
                    }
                  }
                }
                local_res8 = local_res8 + 1;
              } while (local_res8 <= iVar18);
              lVar30 = local_150;
            }
            local_178 = local_178 + 1;
            local_148 = local_148 + 1;
          } while (local_178 <= iVar27);
        }
        local_174 = local_174 + 1;
        local_150 = lVar30 + 0x200;
      } while (local_174 <= iVar15);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) +
                           0x4c158) * 4) + -1;
    iVar13 = FUN_007f01d0();
    uVar33 = (ulonglong)DAT_00bf7c80;
    lVar30 = (longlong)iVar13 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar30) - *(longlong *)(&DAT_0e446530 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar6 = *(longlong *)(&DAT_0e446530 + lVar30);
    DVar14 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar22 = (longlong *)(lVar6 + uVar33 * 8);
    *plVar22 = *plVar22 +
               ((ulonglong)DVar14 -
               *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar33 * 8));
    iVar13 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) + 0x3d10);
    if (iVar13 != 0) {
      if (0x100 < iVar13) {
        FUN_005b8e30(2);
      }
      lVar30 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8);
      NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_009b6798,0x11,*(undefined4 *)(this + 0x24),
                      (longlong)*(int *)(lVar30 + 0x3d10) << 2,lVar30 + 0x1ea0,0xffffffff);
    }
    iVar13 = FUN_007f01d0();
    uVar33 = (ulonglong)DAT_00bf7bd0;
    lVar30 = (longlong)iVar13 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar30) - *(longlong *)(&DAT_0e446530 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar6 = *(longlong *)(&DAT_0e446530 + lVar30);
    DVar14 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
        uVar33)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar22 = (longlong *)(lVar6 + uVar33 * 8);
    *plVar22 = *plVar22 +
               ((ulonglong)DVar14 -
               *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar33 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar34 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

