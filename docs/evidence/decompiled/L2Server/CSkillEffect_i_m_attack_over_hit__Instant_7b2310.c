// void CSkillEffect_i_m_attack_over_hit::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7b2310 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_m_attack_over_hit::Instant(CCreature *pSkillUser, CObject *pTarget,
   CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_m_attack_over_hit::Instant
          (CSkillEffect_i_m_attack_over_hit *this,CCreature *param_2,CCreature *param_3,
          longlong param_4)

{
  double dVar1;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  char cVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  CCreature *pCVar9;
  longlong lVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined4 local_d8;
  
  if ((DAT_0e4185b0 & 1) == 0) {
    DAT_0e4185b0 = DAT_0e4185b0 | 1;
    _DAT_0e4185ac = FUN_00401500(u_void_CSkillEffect_i_m_attack_ove_00a66750);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar6) * 8) =
       u_void_CSkillEffect_i_m_attack_ove_00a66750;
  if (param_3 == (CCreature *)0x0) {
    *(int *)(&DAT_01579d70 + lVar10 * 4) = *(int *)(&DAT_01579d70 + lVar10 * 4) + -1;
    return;
  }
  cVar5 = (**(code **)(*(longlong *)param_3 + 0x38))(param_3);
  if ((((cVar5 == '\0') &&
       (cVar5 = (**(code **)(*(longlong *)param_3 + 0x170))(param_3), cVar5 == '\0')) &&
      (cVar5 = (**(code **)(*(longlong *)param_3 + 0x180))(param_3), cVar5 == '\0')) &&
     (cVar5 = (**(code **)(*(longlong *)param_3 + 0x1a0))(param_3), cVar5 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  cVar5 = (**(code **)(*(longlong *)param_3 + 0x38))(param_3);
  if ((cVar5 != '\0') &&
     (cVar5 = (**(code **)(*(longlong *)param_3 + 0x250))(param_3), cVar5 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  dVar16 = 0.0;
  pCVar9 = (CCreature *)0x0;
  plVar7 = (longlong *)0x0;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
           0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar10)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + lVar10) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 8 + lVar10) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 0x10 + lVar10) =
       u___SkillFxFunc_cpp_00a63e18;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 0x18 + lVar10)
       = 0x12ed;
  LOCK();
  *(int *)(&DAT_01160390 + lVar10) = *(int *)(&DAT_01160390 + lVar10) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(param_2 + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x545);
  lVar10 = *(longlong *)(param_2 + 0x588);
  dVar1 = *(double *)(lVar10 + 0x5c0);
  if (*(char *)(lVar10 + 0x368) != '\0') {
    dVar16 = dVar1 * *(double *)(lVar10 + 0x370);
  }
  dVar12 = (double)(**(code **)(*(longlong *)param_2 + 0x670))(param_2);
  dVar2 = *(double *)(param_2 + 0x610);
  FUN_00443a00(param_2);
  cVar5 = (**(code **)(*(longlong *)param_3 + 0x38))(param_3);
  dVar17 = _DAT_0097e8d8;
  dVar13 = dVar17;
  if (cVar5 == '\0') {
    cVar5 = (**(code **)(*(longlong *)param_3 + 0x168))(param_3);
    if (cVar5 == '\0') {
      local_d8 = SUB84(dVar2,0);
      dVar13 = dVar2;
      dVar15 = dVar2;
      dVar14 = dVar2;
    }
    else {
      plVar7 = (longlong *)(**(code **)(*(longlong *)param_3 + 0x1c8))(param_3);
      FUN_00627d10(plVar7[7],u___SkillFxFunc_cpp_00a63e18,0x1308);
      dVar15 = (double)(**(code **)(*plVar7 + 0x2f8))(plVar7);
      local_d8 = 0;
      FUN_00628010(plVar7[7],0,0);
      dVar14 = 0.0;
    }
  }
  else {
    FUN_00443020(param_3,u___SkillFxFunc_cpp_00a63e18,0x12fa);
    if ((-1 < *(int *)(param_4 + 0xd8)) && (*(int *)(param_4 + 0xd8) < 0x22)) {
      dVar13 = CCreature::GetAttributeBonus(param_3,param_2);
      dVar13 = dVar13 * *(double *)(param_3 + (longlong)*(int *)(param_4 + 0xd8) * 8 + 0x1228);
    }
    dVar15 = *(double *)(*(longlong *)(param_3 + 0x588) + 0x5c8);
    dVar14 = (double)(**(code **)(*(longlong *)param_3 + 0x670))(param_3);
    local_d8 = (**(code **)(*(longlong *)param_3 + 0x678))(param_3);
    FUN_00443a00(param_3);
    pCVar9 = param_3;
  }
  iVar6 = rand();
  dVar4 = DAT_009ccfb0;
  dVar18 = dVar17;
  if ((((double)iVar6 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0 <
       dVar12 * DAT_0097e8d0 * *(double *)(param_2 + 0x770) + *(double *)(param_2 + 0x778)) &&
     (cVar5 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2), dVar18 = dVar4, cVar5 != '\0')) {
    lVar10 = (**(code **)(*(longlong *)param_2 + 0x58))(param_2);
    FUN_00410920(*(undefined8 *)(lVar10 + 0x2670),0x500);
  }
  dVar16 = (double)FUN_00916c50(dVar1 + dVar16);
  dVar13 = ((dVar16 * *(double *)(this + 0x10) * _DAT_00a64200) / dVar15) * dVar13;
  cVar5 = (**(code **)(*(longlong *)param_3 + 0x28))(param_3);
  if (cVar5 != '\0') {
    lVar10 = (**(code **)(*(longlong *)param_2 + 0x50))(param_2);
    dVar13 = dVar13 * *(double *)(lVar10 + 0xa70);
  }
  uVar3 = DAT_009b7800;
  uVar21 = DAT_009af3a0;
  dVar16 = dVar12;
  uVar20 = DAT_009af3a0;
  uVar23 = DAT_00a641f8;
  cVar5 = (**(code **)(*(longlong *)this + 0x40))
                    (this,local_d8,dVar14,*(undefined4 *)(param_4 + 0x10),dVar12,DAT_009af3a0,
                     DAT_00a641f8,DAT_009b7800,0,0,dVar2);
  uVar19 = (undefined4)((ulonglong)dVar16 >> 0x20);
  uVar22 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar24 = (undefined4)((ulonglong)uVar23 >> 0x20);
  if (cVar5 == '\0') {
    uVar20 = DAT_00a641f0;
    cVar5 = (**(code **)(*(longlong *)this + 0x40))
                      (this,local_d8,dVar14,*(undefined4 *)(param_4 + 0x10),dVar12,uVar21,
                       DAT_00a641f0,uVar3,dVar17,0,dVar2);
    uVar19 = (undefined4)((ulonglong)dVar12 >> 0x20);
    uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
    uVar24 = (undefined4)((ulonglong)uVar20 >> 0x20);
    if (cVar5 == '\0') goto LAB_007b29cc;
    dVar17 = dVar13 * DAT_0097e8d0;
  }
  cVar5 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2);
  if (cVar5 != '\0') {
    lVar10 = (**(code **)(*(longlong *)param_2 + 0x58))(param_2);
    uVar19 = 0;
    CSocket::Send(*(CSocket **)(lVar10 + 0x2670),&DAT_00979998,100,0x9e,0);
  }
  cVar5 = (**(code **)(*(longlong *)param_3 + 0x38))(param_3);
  dVar13 = dVar17;
  if ((cVar5 != '\0') && (cVar5 = (**(code **)(*(longlong *)pCVar9 + 0x28))(pCVar9), cVar5 != '\0'))
  {
    cVar5 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2);
    if (cVar5 == '\0') {
      cVar5 = (**(code **)(*(longlong *)param_2 + 0xe0))(param_2);
      if (cVar5 != '\0') {
        lVar10 = (**(code **)(*(longlong *)pCVar9 + 0x58))(pCVar9);
        CSocket::Send(*(CSocket **)(lVar10 + 0x2670),s_cdddd_00977f68,100,0x9f,1,CONCAT44(uVar22,2),
                      CONCAT44(uVar24,*(undefined4 *)(param_2 + 0x28)));
      }
    }
    else {
      lVar10 = (**(code **)(*(longlong *)param_2 + 0x58))(param_2);
      lVar10 = *(longlong *)(lVar10 + 0x588);
      lVar8 = (**(code **)(*(longlong *)pCVar9 + 0x58))(pCVar9);
      CSocket::Send(*(CSocket **)(lVar8 + 0x2670),s_cdddS_00986e08,100,0x9f,CONCAT44(uVar19,1),0,
                    lVar10 + 200);
    }
  }
LAB_007b29cc:
  cVar5 = (**(code **)(*(longlong *)param_3 + 0x38))(param_3);
  if (cVar5 == '\0') {
    cVar5 = (**(code **)(*(longlong *)param_3 + 0x168))(param_3);
    if (cVar5 != '\0') {
      (**(code **)(*plVar7 + 0x2f0))(plVar7,param_2,dVar13 * dVar18);
    }
  }
  else {
    (**(code **)(*(longlong *)pCVar9 + 0x5f8))(pCVar9,param_2,dVar13 * dVar18,7,1);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
               4) + -1;
  return;
}

