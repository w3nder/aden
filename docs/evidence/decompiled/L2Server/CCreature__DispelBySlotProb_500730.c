// bool CCreature::DispelBySlotProb(AbnormalStatusSlotType eAbnormalType, int prob, CSkillInfo *pSkillInfo) @ 0x500730 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::DispelBySlotProb(AbnormalStatusSlotType eAbnormalType, int prob, CSkillInfo
   *pSkillInfo) */

undefined8 __thiscall
CCreature::DispelBySlotProb(CCreature *this,int param_2,int param_3,longlong param_4)

{
  CCreature *pCVar1;
  CCreature *pCVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  double dVar10;
  char cVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  int iVar20;
  int iVar21;
  double dVar22;
  CCreature *in_stack_fffffffffffffec8;
  undefined8 uVar23;
  undefined4 uStack_b4;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  double local_98;
  
  if ((DAT_01048730 & 1) == 0) {
    DAT_01048730 = DAT_01048730 | 1;
    _DAT_0104872c = FUN_00401500(u_bool_CCreature__DispelBySlotProb_009b7810);
  }
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar21 = *(int *)(&DAT_01579d70 + lVar16 * 4);
  *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar21 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar21) * 8) =
       u_bool_CCreature__DispelBySlotProb_009b7810;
  FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8);
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
  pCVar1 = this + 0xe40;
  if (*(longlong *)(this + 0xe48) == 0) {
    iVar21 = 0;
  }
  else {
    iVar21 = (int)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18);
  }
  iVar20 = 0;
  uVar18 = 0;
  if (0 < iVar21) {
    lVar16 = 0;
    do {
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar18)
         ) {
        in_stack_fffffffffffffec8 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
      lVar7 = *(longlong *)(this + 0xe48);
      if (*(int *)(*(longlong *)(lVar7 + lVar16) + 0xd0) == param_2) {
        uVar18 = (ulonglong)iVar20;
        if ((lVar7 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar7) / 0x18) <= uVar18)) {
          in_stack_fffffffffffffec8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar16 = *(longlong *)(this + 0xe48);
        if (*(int *)(*(longlong *)(lVar16 + uVar18 * 0x18) + 0xe0) == 0) {
          dVar22 = *(double *)(this + 0xaa8);
        }
        else {
          dVar22 = *(double *)(this + 0xab0);
        }
        if ((lVar16 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar16) / 0x18) <= uVar18))
        {
          in_stack_fffffffffffffec8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar16 = *(longlong *)(this + 0xe48);
        if ((lVar16 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar16) / 0x18) <= uVar18))
        {
          in_stack_fffffffffffffec8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        dVar22 = ((double)(*(int *)(param_4 + 0x10) -
                          *(int *)(*(longlong *)(lVar16 + uVar18 * 0x18) + 0x10)) * DAT_009b13a8 +
                  (double)param_3 +
                 (double)(*(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar18 * 0x18) + 200)
                         / 0x78)) * dVar22;
        if (DAT_009b7808 <= dVar22) {
          if (DAT_009b7800 < dVar22) {
            dVar22 = DAT_009b7800;
          }
        }
        else {
          dVar22 = DAT_009b7808;
        }
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            uVar18)) {
          in_stack_fffffffffffffec8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        dVar10 = DAT_0098e5a0;
        if (*(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar18 * 0x18) + 0x10) == -1) {
          dVar22 = 0.0;
        }
        if (param_3 == 100) {
          dVar22 = DAT_0098e5a0;
        }
        iVar21 = rand();
        uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
        if (((double)iVar21 / _DAT_0098b748) * (dVar10 - 0.0) + 0.0 < dVar22) {
          if ((*(longlong *)(this + 0xe48) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
              uVar18)) {
            in_stack_fffffffffffffec8 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar16 = *(longlong *)(this + 0xe48);
          uVar3 = *(undefined4 *)(*(longlong *)(lVar16 + uVar18 * 0x18) + 8);
          if ((lVar16 == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe50) - lVar16) / 0x18) <= uVar18)) {
            in_stack_fffffffffffffec8 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar16 = *(longlong *)(this + 0xe48);
          uVar4 = *(undefined4 *)(*(longlong *)(lVar16 + uVar18 * 0x18) + 0xc);
          if ((lVar16 == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe50) - lVar16) / 0x18) <= uVar18)) {
            in_stack_fffffffffffffec8 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          iVar21 = *(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar18 * 0x18) + 0xd0);
          if (iVar21 - 0x40U < 0xe) {
            pCVar2 = this + 0xbb4;
            *(int *)pCVar2 = *(int *)pCVar2 + -1;
            uVar12 = *(undefined4 *)(this + 0xbb4);
            if (*(int *)pCVar2 < 0) {
              uVar12 = 0;
            }
            *(undefined4 *)(this + 0xbb4) = uVar12;
          }
          else if (iVar21 - 0x4eU < 0xd) {
            pCVar2 = this + 3000;
            *(int *)pCVar2 = *(int *)pCVar2 + -1;
            uVar12 = *(undefined4 *)(this + 3000);
            if (*(int *)pCVar2 < 0) {
              uVar12 = 0;
            }
            *(undefined4 *)(this + 3000) = uVar12;
          }
          uVar8 = *(ulonglong *)(this + 0xe48);
          if (*(ulonglong *)(this + 0xe50) < uVar8) {
            in_stack_fffffffffffffec8 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          uStack_b4 = (undefined4)((ulonglong)pCVar1 >> 0x20);
          puVar19 = (undefined8 *)(uVar8 + uVar18 * 0x18);
          if ((*(undefined8 **)(this + 0xe50) < puVar19) ||
             (puVar19 < *(undefined8 **)(this + 0xe48))) {
            in_stack_fffffffffffffec8 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
          puVar9 = *(undefined8 **)(this + 0xe50);
          puVar17 = puVar19 + 3;
          uStack_a4 = uStack_b4;
          local_a8 = (int)pCVar1;
          uStack_a0 = puVar19;
          if (puVar17 != puVar9) {
            do {
              if (pCVar1 == (CCreature *)0x0) {
                in_stack_fffffffffffffec8 = pCVar1;
                FUN_00912aa0(0,0,0,0,0);
              }
              if (*(undefined8 **)(this + 0xe50) <= puVar19) {
                in_stack_fffffffffffffec8 = (CCreature *)0x0;
                FUN_00912aa0(0,0,0,0,0);
              }
              *puVar19 = *puVar17;
              puVar19[1] = puVar17[1];
              puVar19[2] = puVar17[2];
              if (*(undefined8 **)(this + 0xe50) <= puVar19) {
                in_stack_fffffffffffffec8 = (CCreature *)0x0;
                FUN_00912aa0(0,0,0,0,0);
              }
              uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
              puVar19 = puVar19 + 3;
              puVar17 = puVar17 + 3;
            } while (puVar17 != puVar9);
          }
          *(longlong *)(this + 0xe50) = *(longlong *)(this + 0xe50) + -0x18;
          DeleteAbnormalStatus(*(undefined8 *)(this + 0x588),iVar21);
          cVar11 = (**(code **)(*(longlong *)this + 0x28))(this);
          if (cVar11 != '\0') {
            lVar16 = (**(code **)(*(longlong *)this + 0x58))(this);
            uVar23 = CONCAT44(uVar12,1);
            CSocket::Send(*(CSocket **)(lVar16 + 0x2670),s_cddddd_0099436c,100,0x2ed,uVar23,4,uVar3,
                          uVar4);
            uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
          }
          (**(code **)(*(longlong *)this + 0x300))(this);
        }
        break;
      }
      iVar20 = iVar20 + 1;
      uVar18 = uVar18 + 1;
      lVar16 = lVar16 + 0x18;
    } while ((longlong)uVar18 < (longlong)iVar21);
  }
  FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x26ac);
  cVar11 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar11 != '\0') {
    plVar15 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
    (**(code **)(*plVar15 + 0x748))(plVar15);
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_a8);
    lVar16 = *(longlong *)(this + 0x588);
    uVar3 = *(undefined4 *)(lVar16 + 0xbc);
    uVar4 = *(undefined4 *)(lVar16 + 0xc4);
    uVar5 = *(undefined4 *)(lVar16 + 0xc0);
    uVar6 = *(undefined4 *)(lVar16 + 0x444);
    iVar21 = (int)(double)uStack_a0;
    dVar22 = (double)CONCAT44(uStack_a4,local_a8);
    uVar13 = (**(code **)(*(longlong *)this + 0x778))(this);
    uVar14 = (**(code **)(*(longlong *)this + 0x2c8))();
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009b7790,0x196,
                 CONCAT44(uVar12,uVar14),uVar13,(int)dVar22,iVar21,(int)local_98,uVar3,uVar4,uVar5,
                 uVar6,*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),lVar16 + 200,
                 this + 0x27fc);
  }
  uVar18 = (ulonglong)_tls_index;
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) *
           0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar16)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + lVar16) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 8 + lVar16) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x10 + lVar16) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x18 + lVar16)
       = 0x26c0;
  LOCK();
  *(int *)(&DAT_01160390 + lVar16) = *(int *)(&DAT_01160390 + lVar16) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  ValidateAllOnSIM(this);
  this[0xca4] = (CCreature)0x1;
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) *
           0x4e208;
  if (*(int *)(&DAT_01160390 + lVar16) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar16) = *(int *)(&DAT_01160390 + lVar16) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + lVar16) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 8 + lVar16) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x10 + lVar16)
       = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x18 + lVar16)
       = 0;
  CheckAbnormalVisualEffect(this);
  iVar21 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar21 * 4) =
       *(int *)(&DAT_01579d70 + (longlong)iVar21 * 4) + -1;
  return CONCAT71((int7)(int3)((uint)iVar21 >> 8),1);
}

