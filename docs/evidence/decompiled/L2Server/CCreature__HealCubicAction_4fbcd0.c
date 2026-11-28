// void CCreature::HealCubicAction(CSmartID target) @ 0x4fbcd0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::HealCubicAction(CSmartID target) */

void __thiscall CCreature::HealCubicAction(CCreature *this,undefined4 *param_2)

{
  CCreature *pCVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  char cVar11;
  int iVar12;
  User *this_00;
  CParty *pCVar13;
  longlong *plVar14;
  longlong lVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int iVar23;
  ulonglong uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined1 local_148 [8];
  longlong local_140;
  longlong local_138;
  undefined8 local_130;
  int local_128;
  undefined2 local_124;
  undefined1 local_122;
  undefined2 local_120;
  undefined1 local_11e;
  undefined2 local_11c;
  undefined1 local_11a;
  undefined2 local_118;
  undefined1 local_116;
  undefined2 local_114;
  undefined1 local_112;
  undefined2 local_110;
  undefined1 local_10e;
  undefined1 local_10c [4];
  undefined1 local_108 [4];
  undefined1 local_104 [4];
  undefined1 local_100 [4];
  undefined1 local_fc [4];
  undefined1 local_f8 [8];
  longlong local_f0;
  undefined1 local_e8 [4];
  undefined1 local_e4 [4];
  undefined1 local_e0 [8];
  undefined8 local_d8;
  
  local_d8 = 0xfffffffffffffffe;
  if ((DAT_01048700 & 1) == 0) {
    DAT_01048700 = DAT_01048700 | 1;
    _DAT_010486fc = FUN_00401500(u_void_CCreature__HealCubicAction__009b72a0);
  }
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar23 = *(int *)(&DAT_01579d70 + lVar19 * 4);
  *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar23 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar23) * 8) =
       u_void_CCreature__HealCubicAction__009b72a0;
  dVar10 = DAT_009b7298;
  dVar9 = DAT_009b7290;
  dVar8 = DAT_009b7288;
  dVar7 = DAT_0098e5a0;
  dVar6 = _DAT_0098b748;
  dVar5 = DAT_0097c9d0;
  pCVar1 = this + 0xe60;
  if (*(longlong *)(this + 0xe68) == 0) {
    iVar23 = 0;
  }
  else {
    iVar23 = (int)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30);
  }
  local_128 = 0;
  uVar24 = 0;
  local_f0 = (longlong)iVar23;
  if (0 < iVar23) {
    do {
      iVar23 = local_128;
      if ((*(longlong *)(this + 0xe68) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <= uVar24)
         ) {
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar19 = *(longlong *)(this + 0xe68);
      if (**(int **)(lVar19 + uVar24 * 0x30) == 3) {
        if ((lVar19 == 0) || ((ulonglong)((*(longlong *)(this + 0xe70) - lVar19) / 0x30) <= uVar24))
        {
          FUN_00912aa0(0,0,0,0,0);
        }
        *(undefined4 *)(*(longlong *)(this + 0xe68) + 0x1c + uVar24 * 0x30) = 0;
        if ((*(longlong *)(this + 0xe68) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
            uVar24)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar19 = *(longlong *)(this + 0xe68);
        if ((lVar19 == 0) || ((ulonglong)((*(longlong *)(this + 0xe70) - lVar19) / 0x30) <= uVar24))
        {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(int *)(lVar19 + 0x10 + uVar24 * 0x30) <
            *(int *)(*(longlong *)(*(longlong *)(this + 0xe68) + uVar24 * 0x30) + 0x40)) {
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              uVar24)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              uVar24)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          cVar11 = FUN_0061d210(*(undefined4 *)(*(longlong *)(this + 0xe68) + 0xc + uVar24 * 0x30));
        }
        else {
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              uVar24)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              uVar24)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          cVar11 = FUN_0061d210(*(undefined4 *)(*(longlong *)(this + 0xe68) + 0xc + uVar24 * 0x30));
        }
        if (cVar11 != '\0') break;
        cVar11 = (**(code **)(*(longlong *)this + 0x28))();
        if ((cVar11 == '\0') ||
           (lVar19 = (**(code **)(*(longlong *)this + 0x58))(this),
           *(int *)(*(longlong *)(lVar19 + 0x588) + 0x32c) == 0)) {
          lVar19 = *(longlong *)(this + 0x588);
          if (*(double *)(lVar19 + 0x188) <= *(double *)(lVar19 + 0x4c0) * dVar5) {
            if (*(double *)(lVar19 + 0x188) <= *(double *)(lVar19 + 0x4c0) * dVar9) {
              if (*(double *)(lVar19 + 0x188) <= *(double *)(lVar19 + 0x4c0) * dVar8) {
                iVar12 = rand();
                if ((*(longlong *)(this + 0xe68) == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30)
                    <= uVar24)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                if (((double)iVar12 / dVar6) * (dVar7 - 0.0) + 0.0 <
                    (double)*(int *)(*(longlong *)(*(longlong *)(this + 0xe68) + uVar24 * 0x30) +
                                    0x38)) {
                  lVar15 = (longlong)iVar23;
                  lVar19 = FUN_004d9330(pCVar1,lVar15);
                  *(undefined4 *)(lVar19 + 0x14) = 3;
                  lVar19 = FUN_004d9330(pCVar1,lVar15);
                  *(undefined4 *)(lVar19 + 0x18) = *param_2;
                  plVar14 = (longlong *)FUN_004d9330(pCVar1,lVar15);
                  uVar4 = *(undefined4 *)(*plVar14 + 0x1c);
                  plVar14 = (longlong *)FUN_004d9330(pCVar1,lVar15);
                  local_118 = (undefined2)*(undefined4 *)(*plVar14 + 0x18);
                  local_116 = (undefined1)uVar4;
                  uVar17 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_118);
                  lVar19 = FUN_004d9330();
                  *(undefined8 *)(lVar19 + 0x20) = uVar17;
                }
              }
              else {
                iVar12 = rand();
                if ((*(longlong *)(this + 0xe68) == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30)
                    <= uVar24)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                if (((double)iVar12 / dVar6) * (dVar7 - 0.0) + 0.0 <
                    (double)*(int *)(*(longlong *)(*(longlong *)(this + 0xe68) + uVar24 * 0x30) +
                                    0x34)) {
                  lVar15 = (longlong)iVar23;
                  lVar19 = FUN_004d9330(pCVar1,lVar15);
                  *(undefined4 *)(lVar19 + 0x14) = 3;
                  lVar19 = FUN_004d9330(pCVar1,lVar15);
                  *(undefined4 *)(lVar19 + 0x18) = *param_2;
                  plVar14 = (longlong *)FUN_004d9330(pCVar1,lVar15);
                  uVar4 = *(undefined4 *)(*plVar14 + 0x1c);
                  plVar14 = (longlong *)FUN_004d9330(pCVar1,lVar15);
                  local_120 = (undefined2)*(undefined4 *)(*plVar14 + 0x18);
                  local_11e = (undefined1)uVar4;
                  uVar17 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_120);
                  lVar19 = FUN_004d9330();
                  *(undefined8 *)(lVar19 + 0x20) = uVar17;
                }
              }
            }
            else {
              iVar12 = rand();
              if ((*(longlong *)(this + 0xe68) == 0) ||
                 ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
                  uVar24)) {
                FUN_00912aa0(0,0,0,0,0);
              }
              lVar19 = *(longlong *)(this + 0xe68);
              if (((double)iVar12 / dVar6) * (dVar7 - 0.0) + 0.0 <
                  (double)*(int *)(*(longlong *)(lVar19 + uVar24 * 0x30) + 0x30)) {
                if ((lVar19 == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe70) - lVar19) / 0x30) <= uVar24)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                *(undefined4 *)(*(longlong *)(this + 0xe68) + 0x14 + uVar24 * 0x30) = 3;
                if ((*(longlong *)(this + 0xe68) == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30)
                    <= uVar24)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                *(undefined4 *)(*(longlong *)(this + 0xe68) + 0x18 + uVar24 * 0x30) = *param_2;
                if ((*(longlong *)(this + 0xe68) == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30)
                    <= uVar24)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                lVar19 = *(longlong *)(this + 0xe68);
                if ((lVar19 == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe70) - lVar19) / 0x30) <= uVar24)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                local_114 = (undefined2)
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(this + 0xe68) + uVar24 * 0x30) + 0x18);
                local_112 = (undefined1)
                            *(undefined4 *)(*(longlong *)(lVar19 + uVar24 * 0x30) + 0x1c);
                uVar17 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_114);
                if ((*(longlong *)(this + 0xe68) == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30)
                    <= uVar24)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                *(undefined8 *)(*(longlong *)(this + 0xe68) + 0x20 + uVar24 * 0x30) = uVar17;
              }
            }
          }
        }
        else {
          this_00 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
          pCVar13 = User::GetParty(this_00);
          uVar22 = 0xffffffffffffffff;
          iVar12 = -1;
          if (pCVar13 != (CParty *)0x0) {
            local_140 = 0;
            local_138 = 0;
            local_130 = 0;
            GetAllMember(pCVar13,local_148);
            iVar23 = 0;
            uVar20 = 0;
            uVar21 = 0xffffffffffffffff;
            dVar26 = dVar10;
            dVar27 = dVar10;
            while( true ) {
              if (local_140 == 0) {
                uVar18 = 0;
              }
              else {
                uVar18 = local_138 - local_140 >> 3;
              }
              if (uVar18 <= (ulonglong)(longlong)iVar23) break;
              if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar20)) {
                FUN_00912aa0(0,0,0,0,0);
              }
              cVar11 = (**(code **)(**(longlong **)(local_140 + uVar20 * 8) + 0x250))();
              uVar18 = uVar21;
              if (cVar11 != '\0') {
                if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar20)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                plVar14 = (longlong *)(local_140 + uVar20 * 8);
                if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar20)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                dVar25 = *(double *)(*(longlong *)(*plVar14 + 0x588) + 0x188) /
                         *(double *)
                          (*(longlong *)(*(longlong *)(local_140 + uVar20 * 8) + 0x588) + 0x4c0);
                if (dVar25 < dVar26) {
                  if (dVar27 <= dVar25) {
                    uVar22 = uVar20;
                    dVar26 = dVar25;
                  }
                  else {
                    uVar18 = uVar20;
                    uVar22 = uVar21;
                    dVar26 = dVar27;
                    dVar27 = dVar25;
                    iVar12 = iVar23;
                  }
                }
              }
              iVar23 = iVar23 + 1;
              uVar20 = uVar20 + 1;
              uVar21 = uVar18;
            }
            if (uVar22 == 0xffffffffffffffff) {
              uVar22 = uVar21;
            }
            if ((iVar12 == -1) || (uVar22 == 0xfffffffffffffffe)) {
              if (local_140 != 0) {
                FUN_0066e730(&DAT_01557e00,local_140);
              }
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
            if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar21)) {
              FUN_00912aa0(0,0,0,0,0);
            }
            plVar14 = (longlong *)(local_140 + uVar21 * 8);
            if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar22)) {
              FUN_00912aa0(0,0,0,0,0);
            }
            plVar2 = (longlong *)(local_140 + uVar22 * 8);
            if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar21)) {
              FUN_00912aa0(0,0,0,0,0);
            }
            plVar3 = (longlong *)(local_140 + uVar21 * 8);
            if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar22)) {
              FUN_00912aa0(0,0,0,0,0);
            }
            dVar26 = (*(double *)(*(longlong *)(*plVar2 + 0x588) + 0x188) +
                     *(double *)(*(longlong *)(*plVar14 + 0x588) + 0x188)) /
                     (*(double *)
                       (*(longlong *)(*(longlong *)(local_140 + uVar22 * 8) + 0x588) + 0x4c0) +
                     *(double *)(*(longlong *)(*plVar3 + 0x588) + 0x4c0));
            if (dVar26 <= dVar5) {
              if (dVar26 <= dVar9) {
                if (dVar26 <= dVar8) {
                  iVar23 = rand();
                  lVar19 = (longlong)local_128;
                  plVar14 = (longlong *)FUN_004d9330(pCVar1);
                  if (((double)iVar23 / dVar6) * (dVar7 - 0.0) + 0.0 <
                      (double)*(int *)(*plVar14 + 0x38)) {
                    lVar15 = FUN_004d9330(pCVar1,lVar19);
                    *(undefined4 *)(lVar15 + 0x14) = 3;
                    if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar21)) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    cVar11 = (**(code **)(**(longlong **)(local_140 + uVar21 * 8) + 0x250))();
                    if (cVar11 == '\0') {
                      if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar22)) {
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      cVar11 = (**(code **)(**(longlong **)(local_140 + uVar22 * 8) + 0x250))();
                      if (cVar11 == '\0') {
                        puVar16 = (undefined4 *)FUN_006f2710(this,local_fc);
                        lVar15 = FUN_004d9330(pCVar1,lVar19);
                        *(undefined4 *)(lVar15 + 0x18) = *puVar16;
                      }
                      else {
                        if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar22))
                        {
                          FUN_00912aa0(0,0,0,0,0);
                        }
                        puVar16 = (undefined4 *)
                                  FUN_006f2710(*(undefined8 *)(local_140 + uVar22 * 8),local_104);
                        lVar15 = FUN_004d9330(pCVar1,lVar19);
                        *(undefined4 *)(lVar15 + 0x18) = *puVar16;
                      }
                    }
                    else {
                      if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar21)) {
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      puVar16 = (undefined4 *)
                                FUN_006f2710(*(undefined8 *)(local_140 + uVar21 * 8),local_108);
                      lVar15 = FUN_004d9330(pCVar1,lVar19);
                      *(undefined4 *)(lVar15 + 0x18) = *puVar16;
                    }
                    plVar14 = (longlong *)FUN_004d9330(pCVar1,lVar19);
                    uVar4 = *(undefined4 *)(*plVar14 + 0x1c);
                    plVar14 = (longlong *)FUN_004d9330(pCVar1,lVar19);
                    local_124 = (undefined2)*(undefined4 *)(*plVar14 + 0x18);
                    local_122 = (undefined1)uVar4;
                    uVar17 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_124);
                    lVar19 = FUN_004d9330();
                    *(undefined8 *)(lVar19 + 0x20) = uVar17;
                  }
                }
                else {
                  iVar23 = rand();
                  lVar19 = (longlong)local_128;
                  plVar14 = (longlong *)FUN_004d9330(pCVar1);
                  if (((double)iVar23 / dVar6) * (dVar7 - 0.0) + 0.0 <
                      (double)*(int *)(*plVar14 + 0x34)) {
                    lVar15 = FUN_004d9330(pCVar1,lVar19);
                    *(undefined4 *)(lVar15 + 0x14) = 3;
                    if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar21)) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    cVar11 = (**(code **)(**(longlong **)(local_140 + uVar21 * 8) + 0x250))();
                    if (cVar11 == '\0') {
                      if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar22)) {
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      cVar11 = (**(code **)(**(longlong **)(local_140 + uVar22 * 8) + 0x250))();
                      if (cVar11 == '\0') {
                        puVar16 = (undefined4 *)FUN_006f2710(this,local_f8);
                        lVar15 = FUN_004d9330(pCVar1,lVar19);
                        *(undefined4 *)(lVar15 + 0x18) = *puVar16;
                      }
                      else {
                        if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar22))
                        {
                          FUN_00912aa0(0,0,0,0,0);
                        }
                        puVar16 = (undefined4 *)
                                  FUN_006f2710(*(undefined8 *)(local_140 + uVar22 * 8),local_e8);
                        lVar15 = FUN_004d9330(pCVar1,lVar19);
                        *(undefined4 *)(lVar15 + 0x18) = *puVar16;
                      }
                    }
                    else {
                      if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar21)) {
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      puVar16 = (undefined4 *)
                                FUN_006f2710(*(undefined8 *)(local_140 + uVar21 * 8),local_100);
                      lVar15 = FUN_004d9330(pCVar1,lVar19);
                      *(undefined4 *)(lVar15 + 0x18) = *puVar16;
                    }
                    plVar14 = (longlong *)FUN_004d9330(pCVar1,lVar19);
                    uVar4 = *(undefined4 *)(*plVar14 + 0x1c);
                    plVar14 = (longlong *)FUN_004d9330(pCVar1,lVar19);
                    local_110 = (undefined2)*(undefined4 *)(*plVar14 + 0x18);
                    local_10e = (undefined1)uVar4;
                    uVar17 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_110);
                    lVar19 = FUN_004d9330();
                    *(undefined8 *)(lVar19 + 0x20) = uVar17;
                  }
                }
              }
              else {
                iVar23 = rand();
                lVar19 = (longlong)local_128;
                plVar14 = (longlong *)FUN_004d9330(pCVar1);
                if (((double)iVar23 / dVar6) * (dVar7 - 0.0) + 0.0 <
                    (double)*(int *)(*plVar14 + 0x30)) {
                  lVar15 = FUN_004d9330(pCVar1,lVar19);
                  *(undefined4 *)(lVar15 + 0x14) = 3;
                  if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar21)) {
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  cVar11 = (**(code **)(**(longlong **)(local_140 + uVar21 * 8) + 0x250))();
                  if (cVar11 == '\0') {
                    if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar22)) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    cVar11 = (**(code **)(**(longlong **)(local_140 + uVar22 * 8) + 0x250))();
                    if (cVar11 == '\0') {
                      puVar16 = (undefined4 *)FUN_006f2710(this,local_10c);
                      lVar15 = FUN_004d9330(pCVar1,lVar19);
                      *(undefined4 *)(lVar15 + 0x18) = *puVar16;
                    }
                    else {
                      if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar22)) {
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      puVar16 = (undefined4 *)
                                FUN_006f2710(*(undefined8 *)(local_140 + uVar22 * 8),local_e4);
                      lVar15 = FUN_004d9330(pCVar1,lVar19);
                      *(undefined4 *)(lVar15 + 0x18) = *puVar16;
                    }
                  }
                  else {
                    if ((local_140 == 0) || ((ulonglong)(local_138 - local_140 >> 3) <= uVar21)) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    puVar16 = (undefined4 *)
                              FUN_006f2710(*(undefined8 *)(local_140 + uVar21 * 8),local_e0);
                    lVar15 = FUN_004d9330(pCVar1,lVar19);
                    *(undefined4 *)(lVar15 + 0x18) = *puVar16;
                  }
                  plVar14 = (longlong *)FUN_004d9330(pCVar1,lVar19);
                  uVar4 = *(undefined4 *)(*plVar14 + 0x1c);
                  plVar14 = (longlong *)FUN_004d9330(pCVar1,lVar19);
                  local_11c = (undefined2)*(undefined4 *)(*plVar14 + 0x18);
                  local_11a = (undefined1)uVar4;
                  uVar17 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_11c);
                  lVar19 = FUN_004d9330();
                  *(undefined8 *)(lVar19 + 0x20) = uVar17;
                }
              }
            }
            if (local_140 == 0) {
              iVar23 = local_128;
            }
            else {
              FUN_0066e730();
              iVar23 = local_128;
            }
          }
        }
      }
      local_128 = iVar23 + 1;
      uVar24 = uVar24 + 1;
    } while ((longlong)uVar24 < local_f0);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}

