// void CCreature::CubicAction(CSmartId target) @ 0x4df170 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::CubicAction(CSmartId target) */

void __thiscall CCreature::CubicAction(CCreature *this,uint *param_2)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  char cVar8;
  int iVar9;
  CObject *pCVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  CCreature *pCVar19;
  ulonglong uVar20;
  int iVar21;
  undefined2 local_e8;
  undefined1 local_e6;
  undefined2 local_e4;
  undefined1 local_e2;
  undefined2 local_e0;
  undefined1 local_de;
  undefined2 local_dc;
  undefined1 local_da;
  undefined2 local_d8;
  undefined1 local_d6;
  undefined2 local_d4;
  undefined1 local_d2;
  longlong local_d0;
  CCreature *local_c8;
  undefined8 local_c0;
  
  local_c0 = 0xfffffffffffffffe;
  if ((DAT_01048448 & 1) == 0) {
    DAT_01048448 = DAT_01048448 | 1;
    _DAT_01048444 = FUN_00401500(u_void_CCreature__CubicAction_CSma_009b3090);
  }
  lVar17 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar17 * 4);
  *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar9) * 8) =
       u_void_CCreature__CubicAction_CSma_009b3090;
  local_c8 = this + 0xe10;
  FUN_00627d10(local_c8,u___Creature_server_cpp_009b19a8,0x28d4);
  dVar7 = DAT_009b3088;
  dVar6 = DAT_009b3080;
  dVar5 = DAT_009b3078;
  dVar4 = DAT_009b1560;
  dVar3 = DAT_0098e5a0;
  dVar2 = _DAT_0098b748;
  pCVar19 = this + 0xe60;
  if (*(longlong *)(this + 0xe68) == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = (int)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30);
  }
  iVar21 = 0;
  uVar20 = 0;
  local_d0 = (longlong)iVar9;
  if (0 < iVar9) {
    lVar17 = 0;
    do {
      if ((*(longlong *)(this + 0xe68) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <= uVar20)
         ) {
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar11 = *(longlong *)(this + 0xe68);
      if (**(int **)(lVar11 + lVar17) != 3) {
        if ((lVar11 == 0) || ((ulonglong)((*(longlong *)(this + 0xe70) - lVar11) / 0x30) <= uVar20))
        {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar11 = *(longlong *)(this + 0xe68);
        if ((lVar11 == 0) || ((ulonglong)((*(longlong *)(this + 0xe70) - lVar11) / 0x30) <= uVar20))
        {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(int *)(lVar11 + 0x10 + lVar17) <
            *(int *)(*(longlong *)(*(longlong *)(this + 0xe68) + lVar17) + 0x14)) {
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              uVar20)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              uVar20)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          cVar8 = FUN_0061d210();
        }
        else {
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              uVar20)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              uVar20)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          cVar8 = FUN_0061d210();
        }
        if (cVar8 == '\0') {
          iVar9 = rand();
          if ((*(longlong *)(this + 0xe68) == 0) ||
             (uVar18 = (*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30,
             uVar18 <= uVar20)) {
            uVar18 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (((double)iVar9 / dVar2) * (dVar3 - 0.0) + 0.0 <
              (double)*(int *)(*(longlong *)(*(longlong *)(this + 0xe68) + lVar17) + 0xc)) {
            pCVar10 = CObject::GetObject((CObject *)(ulonglong)*param_2,(uint)uVar18);
            if ((*(longlong *)(this + 0xe68) == 0) ||
               ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
                uVar20)) {
              FUN_00912aa0(0,0,0,0,0);
            }
            lVar11 = *(longlong *)(this + 0xe68);
            if (**(int **)(lVar11 + lVar17) != 5) {
              if ((lVar11 == 0) ||
                 ((ulonglong)((*(longlong *)(this + 0xe70) - lVar11) / 0x30) <= uVar20)) {
                FUN_00912aa0(0,0,0,0,0);
              }
              lVar11 = *(longlong *)(this + 0xe68);
              if (**(int **)(lVar11 + lVar17) != 4) {
                if ((lVar11 == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe70) - lVar11) / 0x30) <= uVar20)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                if (**(int **)(*(longlong *)(this + 0xe68) + lVar17) != 7) {
                  if ((pCVar10 != (CObject *)0x0) &&
                     (cVar8 = (**(code **)(*(longlong *)pCVar10 + 0x38))(pCVar10), cVar8 != '\0')) {
                    lVar11 = (**(code **)(*(longlong *)pCVar10 + 0x50))(pCVar10);
                    lVar11 = *(longlong *)(lVar11 + 0x588);
                    lVar12 = (**(code **)(*(longlong *)pCVar10 + 0x50))(pCVar10);
                    if ((*(double *)(*(longlong *)(lVar12 + 0x588) + 0x4c0) * dVar7 <
                         *(double *)(lVar11 + 0x188)) ||
                       (lVar11 = (**(code **)(*(longlong *)pCVar10 + 0x50))(pCVar10),
                       dVar4 < *(double *)(*(longlong *)(lVar11 + 0x588) + 0x188))) {
                      lVar12 = (longlong)iVar21;
                      lVar11 = FUN_004d9330(pCVar19,lVar12);
                      *(undefined4 *)(lVar11 + 0x14) = 3;
                      lVar11 = FUN_004d9330(pCVar19,lVar12);
                      *(uint *)(lVar11 + 0x18) = *param_2;
                      plVar13 = (longlong *)FUN_004d9330(pCVar19,lVar12);
                      uVar1 = *(undefined4 *)(*plVar13 + 0x1c);
                      plVar13 = (longlong *)FUN_004d9330(pCVar19,lVar12);
                      local_e4 = (undefined2)*(undefined4 *)(*plVar13 + 0x18);
                      local_e2 = (undefined1)uVar1;
                      uVar14 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_e4);
                      lVar11 = FUN_004d9330();
                      *(undefined8 *)(lVar11 + 0x20) = uVar14;
                      goto LAB_004dfc56;
                    }
                  }
                  lVar11 = (longlong)iVar21;
                  puVar15 = (undefined8 *)FUN_004d9330(pCVar19);
                  if ((((*(int *)*puVar15 == 1) ||
                       (puVar15 = (undefined8 *)FUN_004d9330(pCVar19), *(int *)*puVar15 == 8)) ||
                      (puVar15 = (undefined8 *)FUN_004d9330(pCVar19), *(int *)*puVar15 == 6)) &&
                     ((pCVar10 == (CObject *)0x0 &&
                      (cVar8 = (**(code **)(lRam0000000000000000 + 0x168))(), cVar8 != '\0')))) {
                    lVar12 = (**(code **)(lRam0000000000000000 + 0x1c8))(0);
                    lVar12 = *(longlong *)(lVar12 + 0x30);
                    lVar16 = (**(code **)(lRam0000000000000000 + 0x1c8))(0);
                    if ((*(double *)(*(longlong *)(lVar16 + 0x30) + 0x70) * dVar7 <
                         *(double *)(lVar12 + 0x68)) ||
                       (lVar12 = (**(code **)(lRam0000000000000000 + 0x1c8))(0),
                       dVar4 < *(double *)(*(longlong *)(lVar12 + 0x30) + 0x68))) {
                      lVar12 = FUN_004d9330(pCVar19,lVar11);
                      *(undefined4 *)(lVar12 + 0x14) = 3;
                      lVar12 = FUN_004d9330(pCVar19,lVar11);
                      *(uint *)(lVar12 + 0x18) = *param_2;
                      plVar13 = (longlong *)FUN_004d9330(pCVar19,lVar11);
                      uVar1 = *(undefined4 *)(*plVar13 + 0x1c);
                      plVar13 = (longlong *)FUN_004d9330(pCVar19,lVar11);
                      local_d8 = (undefined2)*(undefined4 *)(*plVar13 + 0x18);
                      local_d6 = (undefined1)uVar1;
                      uVar14 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_d8);
                      lVar11 = FUN_004d9330();
                      *(undefined8 *)(lVar11 + 0x20) = uVar14;
                    }
                  }
                  goto LAB_004dfc56;
                }
              }
            }
            if ((pCVar10 != (CObject *)0x0) &&
               (cVar8 = (**(code **)(*(longlong *)pCVar10 + 0x38))(), cVar8 != '\0')) {
              lVar11 = (**(code **)(*(longlong *)pCVar10 + 0x50))(pCVar10);
              lVar11 = *(longlong *)(lVar11 + 0x588);
              lVar12 = (**(code **)(*(longlong *)pCVar10 + 0x50))(pCVar10);
              if ((*(double *)(*(longlong *)(lVar12 + 0x588) + 0x4c0) * dVar6 <
                   *(double *)(lVar11 + 0x188)) ||
                 (lVar11 = (**(code **)(*(longlong *)pCVar10 + 0x50))(pCVar10),
                 dVar5 < *(double *)(*(longlong *)(lVar11 + 0x588) + 0x188))) {
                if ((*(longlong *)(this + 0xe68) == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30)
                    <= uVar20)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                *(undefined4 *)(*(longlong *)(this + 0xe68) + 0x14 + lVar17) = 3;
                if ((*(longlong *)(this + 0xe68) == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30)
                    <= uVar20)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                *(uint *)(*(longlong *)(this + 0xe68) + 0x18 + lVar17) = *param_2;
                if ((*(longlong *)(this + 0xe68) == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30)
                    <= uVar20)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                if (**(int **)(*(longlong *)(this + 0xe68) + lVar17) == 5) {
                  iVar9 = rand();
                  iVar9 = iVar9 % 3;
                  if (iVar9 == 0) {
                    plVar13 = (longlong *)FUN_004d9330(pCVar19,(longlong)iVar21);
                    uVar1 = *(undefined4 *)(*plVar13 + 0x1c);
                    plVar13 = (longlong *)FUN_004d9330(pCVar19,(longlong)iVar21);
                    local_e8 = (undefined2)*(undefined4 *)(*plVar13 + 0x18);
                    local_e6 = (undefined1)uVar1;
                    uVar14 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_e8);
                    lVar11 = FUN_004d9330();
                    *(undefined8 *)(lVar11 + 0x20) = uVar14;
                  }
                  else if (iVar9 == 1) {
                    plVar13 = (longlong *)FUN_004d9330(pCVar19,(longlong)iVar21);
                    uVar1 = *(undefined4 *)(*plVar13 + 0x24);
                    plVar13 = (longlong *)FUN_004d9330(pCVar19,(longlong)iVar21);
                    local_d4 = (undefined2)*(undefined4 *)(*plVar13 + 0x20);
                    local_d2 = (undefined1)uVar1;
                    uVar14 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_d4);
                    lVar11 = FUN_004d9330();
                    *(undefined8 *)(lVar11 + 0x20) = uVar14;
                  }
                  else if (iVar9 == 2) {
                    plVar13 = (longlong *)FUN_004d9330(pCVar19,(longlong)iVar21);
                    uVar1 = *(undefined4 *)(*plVar13 + 0x2c);
                    plVar13 = (longlong *)FUN_004d9330(pCVar19,(longlong)iVar21);
                    local_dc = (undefined2)*(undefined4 *)(*plVar13 + 0x28);
                    local_da = (undefined1)uVar1;
                    uVar14 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_dc);
                    lVar11 = FUN_004d9330();
                    *(undefined8 *)(lVar11 + 0x20) = uVar14;
                  }
                }
                else {
                  plVar13 = (longlong *)FUN_004d9330(pCVar19,(longlong)iVar21);
                  uVar1 = *(undefined4 *)(*plVar13 + 0x1c);
                  plVar13 = (longlong *)FUN_004d9330(pCVar19,(longlong)iVar21);
                  local_e0 = (undefined2)*(undefined4 *)(*plVar13 + 0x18);
                  local_de = (undefined1)uVar1;
                  uVar14 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_e0);
                  lVar11 = FUN_004d9330();
                  *(undefined8 *)(lVar11 + 0x20) = uVar14;
                }
              }
            }
          }
        }
      }
LAB_004dfc56:
      iVar21 = iVar21 + 1;
      uVar20 = uVar20 + 1;
      lVar17 = lVar17 + 0x30;
    } while ((longlong)uVar20 < local_d0);
  }
  FUN_00628010(local_c8,u___Creature_server_cpp_009b19a8,0x291e);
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

