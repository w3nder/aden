// bool CCreature::DispelByCategory(DebuffType eDeBuffType, int prob, CSkillInfo *pSkillInfo) @ 0x501180 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::DispelByCategory(DebuffType eDeBuffType, int prob, CSkillInfo *pSkillInfo) */

undefined8 __thiscall
CCreature::DispelByCategory(CCreature *this,int param_2,int param_3,longlong param_4)

{
  CCreature *pCVar1;
  CCreature *pCVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  char cVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  ulonglong uVar23;
  longlong lVar24;
  int iVar25;
  double dVar26;
  CCreature *in_stack_fffffffffffffe48;
  undefined4 uVar27;
  int local_140;
  ulonglong local_138;
  longlong local_130;
  longlong local_128;
  undefined8 local_118;
  undefined8 uStack_110;
  double local_108;
  undefined8 local_f8;
  undefined8 *puStack_f0;
  CCreature *local_e8;
  ulonglong uStack_e0;
  undefined8 local_d8;
  
  local_d8 = 0xfffffffffffffffe;
  if ((DAT_01048738 & 1) == 0) {
    DAT_01048738 = DAT_01048738 | 1;
    _DAT_01048734 = FUN_00401500(u_bool_CCreature__DispelByCategory_009b7930);
  }
  lVar20 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar13 = *(int *)(&DAT_01579d70 + lVar20 * 4);
  *(int *)(&DAT_01579d70 + lVar20 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar20 * 1000 + (longlong)iVar13) * 8) =
       u_bool_CCreature__DispelByCategory_009b7930;
  FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8,0x26d6);
  dVar11 = DAT_009b7920;
  dVar10 = DAT_009b7918;
  dVar9 = DAT_009b13a8;
  dVar8 = DAT_0098e5a0;
  dVar7 = _DAT_0098b748;
  uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffe48 >> 0x20);
  pCVar1 = this + 0xe40;
  if (*(longlong *)(this + 0xe48) == 0) {
    local_140 = 0;
  }
  else {
    local_140 = (int)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18);
  }
  local_140 = local_140 + -1;
  local_138 = (ulonglong)local_140;
  if (-1 < local_140) {
    local_128 = local_138 * 0x18;
    local_130 = local_138 * 0x18;
    do {
      if (param_2 == 2) {
LAB_005013b0:
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            local_138)) {
          in_stack_fffffffffffffe48 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar20 = *(longlong *)(this + 0xe48);
        if (*(int *)(*(longlong *)(local_128 + lVar20) + 0xe0) == 0) {
          dVar26 = *(double *)(this + 0xaa8);
        }
        else {
          dVar26 = *(double *)(this + 0xab0);
        }
        if ((lVar20 == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - lVar20) / 0x18) <= local_138)) {
          in_stack_fffffffffffffe48 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar20 = *(longlong *)(this + 0xe48);
        if ((lVar20 == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - lVar20) / 0x18) <= local_138)) {
          in_stack_fffffffffffffe48 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        dVar26 = ((double)(*(int *)(param_4 + 0x10) -
                          *(int *)(*(longlong *)(local_128 + lVar20) + 0x10)) * dVar9 +
                  (double)param_3 +
                 (double)(*(int *)(*(longlong *)(local_128 + *(longlong *)(this + 0xe48)) + 200) /
                         0x78)) * dVar26;
        if (dVar11 <= dVar26) {
          if (dVar10 < dVar26) {
            dVar26 = dVar10;
          }
        }
        else {
          dVar26 = dVar11;
        }
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            local_138)) {
          in_stack_fffffffffffffe48 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(int *)(*(longlong *)(local_128 + *(longlong *)(this + 0xe48)) + 0x10) == -1) {
          dVar26 = 0.0;
        }
        if (param_3 == 100) {
          dVar26 = dVar8;
        }
        iVar13 = rand();
        if (((double)iVar13 / dVar7) * (dVar8 - 0.0) + 0.0 < dVar26) {
          if ((*(longlong *)(this + 0xe48) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
              local_138)) {
            in_stack_fffffffffffffe48 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          uVar27 = *(undefined4 *)(*(longlong *)(local_128 + *(longlong *)(this + 0xe48)) + 8);
          if ((*(longlong *)(this + 0xe48) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
              local_138)) {
            in_stack_fffffffffffffe48 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          uVar3 = *(undefined4 *)(*(longlong *)(local_128 + *(longlong *)(this + 0xe48)) + 0xc);
          if ((*(longlong *)(this + 0xe48) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
              local_138)) {
            in_stack_fffffffffffffe48 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          iVar13 = *(int *)(*(longlong *)(local_128 + *(longlong *)(this + 0xe48)) + 0xd0);
          if (iVar13 - 0x40U < 0xe) {
            pCVar2 = this + 0xbb4;
            *(int *)pCVar2 = *(int *)pCVar2 + -1;
            uVar14 = *(undefined4 *)(this + 0xbb4);
            if (*(int *)pCVar2 < 0) {
              uVar14 = 0;
            }
            *(undefined4 *)(this + 0xbb4) = uVar14;
          }
          else if (iVar13 - 0x4eU < 0xd) {
            pCVar2 = this + 3000;
            *(int *)pCVar2 = *(int *)pCVar2 + -1;
            uVar14 = *(undefined4 *)(this + 3000);
            if (*(int *)pCVar2 < 0) {
              uVar14 = 0;
            }
            *(undefined4 *)(this + 3000) = uVar14;
          }
          uVar23 = *(ulonglong *)(this + 0xe48);
          if (*(ulonglong *)(this + 0xe50) < uVar23) {
            in_stack_fffffffffffffe48 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          puVar21 = (undefined8 *)(local_130 + uVar23);
          local_e8 = pCVar1;
          uStack_e0 = uVar23;
          if ((*(undefined8 **)(this + 0xe50) < puVar21) ||
             (pCVar2 = pCVar1, puVar21 < *(undefined8 **)(this + 0xe48))) {
            in_stack_fffffffffffffe48 = (CCreature *)0x0;
            puStack_f0 = (undefined8 *)uVar23;
            local_f8 = pCVar1;
            FUN_00912aa0(0,0,0,0,0);
            pCVar2 = local_f8;
          }
          puVar6 = *(undefined8 **)(this + 0xe50);
          puVar22 = puVar21 + 3;
          puStack_f0 = puVar21;
          local_f8 = pCVar2;
          uStack_110 = puVar21;
          local_118 = pCVar2;
          if (puVar22 != puVar6) {
            do {
              if (pCVar2 == (CCreature *)0x0) {
                in_stack_fffffffffffffe48 = pCVar2;
                FUN_00912aa0(0,0,0,0,0);
              }
              if (*(undefined8 **)(pCVar2 + 0x10) <= puVar21) {
                in_stack_fffffffffffffe48 = (CCreature *)0x0;
                FUN_00912aa0(0,0,0,0,0);
              }
              *puVar21 = *puVar22;
              puVar21[1] = puVar22[1];
              puVar21[2] = puVar22[2];
              if (*(undefined8 **)(pCVar2 + 0x10) <= puVar21) {
                in_stack_fffffffffffffe48 = (CCreature *)0x0;
                FUN_00912aa0(0,0,0,0,0);
              }
              puVar21 = puVar21 + 3;
              puVar22 = puVar22 + 3;
            } while (puVar22 != puVar6);
          }
          *(longlong *)(this + 0xe50) = *(longlong *)(this + 0xe50) + -0x18;
          lVar20 = *(longlong *)(this + 0x588);
          if ((DAT_010482f8 & 1) == 0) {
            DAT_010482f8 = DAT_010482f8 | 1;
            _DAT_010482f4 = FUN_00401500(u_void_DeleteAbnormalStatus_Abnorm_009b1660);
          }
          uVar23 = (ulonglong)_tls_index;
          lVar24 = (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158);
          iVar25 = *(int *)(&DAT_01579d70 + lVar24 * 4);
          *(int *)(&DAT_01579d70 + lVar24 * 4) = iVar25 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar24 * 1000 + (longlong)iVar25) * 8) =
               u_void_DeleteAbnormalStatus_Abnorm_009b1660;
          lVar19 = 0;
          piVar17 = (int *)(lVar20 + 0x82c);
          do {
            if (*piVar17 == iVar13) {
              *(undefined4 *)(lVar20 + 0x82c + lVar19 * 8) = 0xffffffff;
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8)
                                   + 0x4c158) * 4) + -1;
              goto LAB_005018e9;
            }
            lVar19 = lVar19 + 1;
            piVar17 = piVar17 + 2;
          } while (lVar19 < 0x14);
          *(int *)(&DAT_01579d70 + lVar24 * 4) = *(int *)(&DAT_01579d70 + lVar24 * 4) + -1;
LAB_005018e9:
          cVar12 = (**(code **)(*(longlong *)this + 0x28))(this);
          uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffe48 >> 0x20);
          if (cVar12 != '\0') {
            lVar20 = (**(code **)(*(longlong *)this + 0x58))(this);
            in_stack_fffffffffffffe48 = (CCreature *)CONCAT44(uVar14,1);
            CSocket::Send(*(CSocket **)(lVar20 + 0x2670),s_cddddd_0099436c,100,0x2ed,
                          in_stack_fffffffffffffe48,4,uVar27,uVar3);
          }
          (**(code **)(*(longlong *)this + 0x300))();
        }
      }
      else {
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            local_138)) {
          in_stack_fffffffffffffe48 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(int *)(*(longlong *)(local_128 + *(longlong *)(this + 0xe48)) + 0xe0) == param_2)
        goto LAB_005013b0;
      }
      uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffe48 >> 0x20);
      local_140 = local_140 + -1;
      local_130 = local_130 + -0x18;
      local_138 = local_138 - 1;
      local_128 = local_128 + -0x18;
    } while (-1 < local_140);
  }
  FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x2707);
  cVar12 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar12 != '\0') {
    plVar18 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
    (**(code **)(*plVar18 + 0x748))(plVar18);
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_118);
    lVar20 = *(longlong *)(this + 0x588);
    uVar3 = *(undefined4 *)(lVar20 + 0xbc);
    uVar14 = *(undefined4 *)(lVar20 + 0xc4);
    uVar4 = *(undefined4 *)(lVar20 + 0xc0);
    uVar5 = *(undefined4 *)(lVar20 + 0x444);
    iVar13 = (int)(double)uStack_110;
    iVar25 = (int)(double)local_118;
    uVar15 = (**(code **)(*(longlong *)this + 0x778))();
    uVar16 = (**(code **)(*(longlong *)this + 0x2c8))();
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009b7790,0x196,
                 CONCAT44(uVar27,uVar16),uVar15,iVar25,iVar13,(int)local_108,uVar3,uVar14,uVar4,
                 uVar5,*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),lVar20 + 200,
                 this + 0x27fc);
  }
  uVar23 = (ulonglong)_tls_index;
  lVar20 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) *
           0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar20)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar20) * 0x20 + lVar20) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar20) * 0x20 + 8 + lVar20) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar20) * 0x20 + 0x10 + lVar20) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar20) * 0x20 + 0x18 + lVar20)
       = 0x271b;
  LOCK();
  *(int *)(&DAT_01160390 + lVar20) = *(int *)(&DAT_01160390 + lVar20) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  ValidateAllOnSIM(this);
  this[0xca4] = (CCreature)0x1;
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  lVar20 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) *
           0x4e208;
  if (*(int *)(&DAT_01160390 + lVar20) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar20) = *(int *)(&DAT_01160390 + lVar20) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar20) * 0x20 + lVar20) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar20) * 0x20 + 8 + lVar20) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar20) * 0x20 + 0x10 + lVar20)
       = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar20) * 0x20 + 0x18 + lVar20)
       = 0;
  CheckAbnormalVisualEffect(this);
  iVar13 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar13 * 4) =
       *(int *)(&DAT_01579d70 + (longlong)iVar13 * 4) + -1;
  return CONCAT71((int7)(int3)((uint)iVar13 >> 8),1);
}

