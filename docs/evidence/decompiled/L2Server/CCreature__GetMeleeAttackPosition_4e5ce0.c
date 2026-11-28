// FVector CCreature::GetMeleeAttackPosition(CCreature* pCreature) @ 0x4e5ce0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* FVector CCreature::GetMeleeAttackPosition(CCreature* pCreature) */

double * __thiscall
CCreature::GetMeleeAttackPosition(CCreature *this,double *param_2,longlong *param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  
  if ((DAT_01048554 & 1) == 0) {
    DAT_01048554 = DAT_01048554 | 1;
    _DAT_01048550 = FUN_00401500(u_FVector_CCreature__GetMeleeAttac_009b47e0);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       u_FVector_CCreature__GetMeleeAttac_009b47e0;
  (**(code **)(*param_3 + 0xa8))(param_3,&local_130);
  dVar19 = DAT_009b47d8;
  iVar11 = -1;
  local_118 = local_130;
  local_110 = local_128;
  local_108 = local_120;
  iVar1 = *(int *)(param_3[0xb1] + 0x57c);
  dVar13 = *(double *)(param_3[0xb1] + 0x100);
  dVar18 = *(double *)(*(longlong *)(this + 0x588) + 0x100);
  iVar4 = rand();
  iVar9 = (int)((double)((int)dVar18 + (int)dVar13) + (double)iVar1 * DAT_0097e8d0);
  FUN_004d8f30(this,&local_100);
  iVar1 = iVar9 / 100;
  if (iVar1 < 5) {
    if (iVar1 < 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__attack_range_invalid_009b4798,
                   u___Creature_server_cpp_009b19a8,0x2e98);
      *param_2 = local_130;
      param_2[1] = local_128;
      param_2[2] = local_120;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else {
      FUN_00627d10(this + 0xfd8,u___Creature_server_cpp_009b19a8,0x2ea0);
      dVar3 = local_f0;
      dVar2 = local_f8;
      dVar20 = local_100;
      dVar18 = DAT_009b4790;
      dVar13 = DAT_009b4788;
      iVar10 = 0;
      dVar21 = (double)iVar9;
      dVar22 = local_f0 + dVar21 * _DAT_0097f7d0;
      do {
        uVar7 = iVar10 + iVar4 >> 0x1f & 7;
        iVar9 = (iVar10 + iVar4 + uVar7 & 7) - uVar7;
        dVar14 = (double)FUN_00917310((double)iVar9 * dVar18);
        dVar15 = (double)FUN_00916ef0((double)iVar9 * dVar18);
        dVar15 = dVar2 + dVar21 * dVar15;
        dVar14 = dVar21 * dVar14 + dVar20;
        lVar8 = (longlong)iVar9 + (longlong)iVar1 * 0x18;
        local_100 = dVar14;
        local_f8 = dVar15;
        local_f0 = dVar22;
        iVar5 = (**(code **)(*param_3 + 0xb8))(param_3);
        if (*(int *)(this + lVar8 * 4 + 0x1008) == iVar5) {
          *(undefined4 *)(this + lVar8 * 4 + 0x1008) = 0xffffffff;
        }
        iVar5 = *(int *)(this + lVar8 * 4 + 0x1008);
        if ((((((iVar5 < 0) || (DAT_00bf7170 <= iVar5)) ||
              (lVar8 = (longlong)iVar5 * 0x910 + DAT_0e4120a8, lVar8 == 0)) ||
             ((*(char *)(lVar8 + 0x50) == '\0' || (*(int *)(lVar8 + 0x68) == 0)))) ||
            (dVar17 = *(double *)(lVar8 + 0x10) - dVar15, dVar16 = *(double *)(lVar8 + 8) - dVar14,
            dVar13 < dVar16 * dVar16 + dVar17 * dVar17)) &&
           (dVar14 = (dVar14 - local_130) * (dVar14 - local_130) +
                     (dVar15 - local_128) * (dVar15 - local_128), dVar14 < dVar19)) {
          local_118 = local_100;
          local_110 = local_f8;
          local_108 = local_f0;
          dVar19 = dVar14;
          iVar11 = iVar9;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < 8);
      if (iVar11 != -1) {
        uVar6 = (**(code **)(*param_3 + 0xb8))(param_3);
        *(undefined4 *)(this + ((longlong)iVar11 + (longlong)iVar1 * 0x18) * 4 + 0x1008) = uVar6;
      }
      FUN_00628010(this + 0xfd8,u___Creature_server_cpp_009b19a8,0x2ebc);
      dVar18 = local_128;
      dVar13 = local_130;
      dVar19 = (double)FUN_00918c50(local_128 - dVar2,local_130 - dVar20);
      dVar19 = (dVar19 * DAT_0097f7d8) / DAT_009b1458 + DAT_0097f7d8;
      dVar13 = (double)FUN_00916c50((dVar20 - dVar13) * (dVar20 - dVar13) +
                                    (dVar2 - dVar18) * (dVar2 - dVar18) +
                                    (dVar3 - local_120) * (dVar3 - local_120));
      if ((dVar13 < dVar21) && (((int)dVar19 % 0x168 + 0x16) / 0x2d == iVar11)) {
        local_118 = local_130;
        local_110 = local_128;
        local_108 = local_120;
      }
      *param_2 = local_118;
      param_2[1] = local_110;
      param_2[2] = local_108;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158)
              * 4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
    }
  }
  else {
    dVar20 = local_120 - local_f0;
    dVar18 = local_128 - local_f8;
    dVar19 = local_130 - local_100;
    dVar13 = (double)FUN_00916c50(dVar19 * dVar19 + dVar18 * dVar18 + dVar20 * dVar20);
    dVar13 = (double)iVar9 / dVar13;
    *param_2 = dVar19 * dVar13 + local_100;
    param_2[1] = local_f8 + dVar18 * dVar13;
    param_2[2] = local_f0 + dVar20 * dVar13;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  return param_2;
}

