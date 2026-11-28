// CSkillEffect_i_m_attack_by_hp::Instant() @ 0x7a9480 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_m_attack_by_hp::Instant() */

void __thiscall CSkillEffect_i_m_attack_by_hp::Instant(CSkillEffect_i_m_attack_by_hp *this)

{
  double dVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  CCreature *in_RDX;
  CCreature *pCVar8;
  CCreature *in_R8;
  longlong lVar9;
  longlong in_R9;
  ulonglong uVar10;
  longlong *plVar11;
  double dVar12;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar13;
  double dVar14;
  undefined4 local_res18;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  
  if ((DAT_0e418458 & 1) == 0) {
    DAT_0e418458 = DAT_0e418458 | 1;
    _DAT_0e418454 = FUN_00401500(u_CSkillEffect_i_m_attack_by_hp__I_00a642d0);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar6) * 8) =
       u_CSkillEffect_i_m_attack_by_hp__I_00a642d0;
  if (in_R8 == (CCreature *)0x0) {
    *(int *)(&DAT_01579d70 + lVar9 * 4) = *(int *)(&DAT_01579d70 + lVar9 * 4) + -1;
    return;
  }
  cVar5 = (**(code **)(*(longlong *)in_R8 + 0x38))();
  if ((((cVar5 == '\0') && (cVar5 = (**(code **)(*(longlong *)in_R8 + 0x170))(), cVar5 == '\0')) &&
      (cVar5 = (**(code **)(*(longlong *)in_R8 + 0x180))(), cVar5 == '\0')) &&
     (cVar5 = (**(code **)(*(longlong *)in_R8 + 0x1a0))(), cVar5 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  cVar5 = (**(code **)(*(longlong *)in_R8 + 0x38))();
  if ((cVar5 != '\0') && (cVar5 = (**(code **)(*(longlong *)in_R8 + 0x250))(), cVar5 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  dVar14 = 0.0;
  local_res18 = 0;
  pCVar8 = (CCreature *)0x0;
  plVar11 = (longlong *)0x0;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
          0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar9)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + lVar9) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 8 + lVar9) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x10 + lVar9) =
       u___SkillFxFunc_cpp_00a63e18;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x18 + lVar9) =
       0x76f;
  LOCK();
  *(int *)(&DAT_01160390 + lVar9) = *(int *)(&DAT_01160390 + lVar9) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(in_RDX + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x545);
  lVar9 = *(longlong *)(in_RDX + 0x588);
  dVar1 = *(double *)(lVar9 + 0x5c0);
  if (*(char *)(lVar9 + 0x368) != '\0') {
    dVar14 = dVar1 * *(double *)(lVar9 + 0x370);
  }
  dVar12 = (double)(**(code **)(*(longlong *)in_RDX + 0x670))();
  uVar2 = *(undefined8 *)(in_RDX + 0x610);
  FUN_00443a00();
  cVar5 = (**(code **)(*(longlong *)in_R8 + 0x38))();
  uVar3 = _DAT_0097e8d8;
  if (cVar5 == '\0') {
    cVar5 = (**(code **)(*(longlong *)in_R8 + 0x168))();
    if (cVar5 == '\0') {
      local_res18 = (undefined4)uVar2;
      uVar13 = uVar2;
    }
    else {
      plVar11 = (longlong *)(**(code **)(*(longlong *)in_R8 + 0x1c8))();
      FUN_00627d10(plVar11[7],u___SkillFxFunc_cpp_00a63e18,0x78a);
      (**(code **)(*plVar11 + 0x2f8))(plVar11);
      FUN_00628010(plVar11[7],0,0);
      uVar13 = 0;
    }
  }
  else {
    FUN_00443020(extraout_XMM0_Qa,u___SkillFxFunc_cpp_00a63e18,0x77c);
    if ((-1 < *(int *)(in_R9 + 0xd8)) && (*(int *)(in_R9 + 0xd8) < 0x22)) {
      CCreature::GetAttributeBonus(in_R8,in_RDX);
    }
    uVar13 = (**(code **)(*(longlong *)in_R8 + 0x670))();
    local_res18 = (**(code **)(*(longlong *)in_R8 + 0x678))();
    FUN_00443a00();
    pCVar8 = in_R8;
  }
  iVar6 = rand();
  if ((((double)iVar6 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0 <
       dVar12 * DAT_0097e8d0 * *(double *)(in_RDX + 0x770) + *(double *)(in_RDX + 0x778)) &&
     (cVar5 = (**(code **)(*(longlong *)in_RDX + 0x28))(), cVar5 != '\0')) {
    lVar9 = (**(code **)(*(longlong *)in_RDX + 0x58))();
    FUN_00410920(*(undefined8 *)(lVar9 + 0x2670),0x500);
  }
  FUN_00916c50(dVar1 + dVar14);
  cVar5 = (**(code **)(*(longlong *)in_R8 + 0x28))();
  if (cVar5 != '\0') {
    (**(code **)(*(longlong *)in_RDX + 0x50))();
  }
  uVar4 = DAT_009b7800;
  uVar17 = DAT_009af3a0;
  dVar14 = dVar12;
  uVar16 = DAT_009af3a0;
  uVar19 = DAT_00a641f8;
  cVar5 = (**(code **)(*(longlong *)this + 0x40))
                    (this,local_res18,uVar13,*(undefined4 *)(in_R9 + 0x10),dVar12,DAT_009af3a0,
                     DAT_00a641f8,DAT_009b7800,0,0,uVar2);
  uVar18 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar20 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar15 = (undefined4)((ulonglong)dVar14 >> 0x20);
  if (cVar5 == '\0') {
    uVar16 = DAT_00a641f0;
    cVar5 = (**(code **)(*(longlong *)this + 0x40))
                      (this,local_res18,uVar13,*(undefined4 *)(in_R9 + 0x10),dVar12,uVar17,
                       DAT_00a641f0,uVar4,uVar3,0,uVar2);
    uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar15 = (undefined4)((ulonglong)dVar12 >> 0x20);
    if (cVar5 == '\0') goto LAB_007a9b87;
  }
  cVar5 = (**(code **)(*(longlong *)in_RDX + 0x28))();
  if (cVar5 != '\0') {
    lVar9 = (**(code **)(*(longlong *)in_RDX + 0x58))();
    uVar15 = 0;
    CSocket::Send(*(CSocket **)(lVar9 + 0x2670),&DAT_00979998,100,0x9e,0);
  }
  cVar5 = (**(code **)(*(longlong *)in_R8 + 0x38))();
  if ((cVar5 != '\0') && (cVar5 = (**(code **)(*(longlong *)pCVar8 + 0x28))(pCVar8), cVar5 != '\0'))
  {
    cVar5 = (**(code **)(*(longlong *)in_RDX + 0x28))();
    if (cVar5 == '\0') {
      cVar5 = (**(code **)(*(longlong *)in_RDX + 0xe0))();
      if (cVar5 != '\0') {
        lVar9 = (**(code **)(*(longlong *)pCVar8 + 0x58))(pCVar8);
        CSocket::Send(*(CSocket **)(lVar9 + 0x2670),s_cdddd_00977f68,100,0x9f,CONCAT44(uVar15,1),
                      CONCAT44(uVar18,2),CONCAT44(uVar20,*(undefined4 *)(in_RDX + 0x28)));
      }
    }
    else {
      lVar9 = (**(code **)(*(longlong *)in_RDX + 0x58))();
      lVar9 = *(longlong *)(lVar9 + 0x588);
      lVar7 = (**(code **)(*(longlong *)pCVar8 + 0x58))(pCVar8);
      CSocket::Send(*(CSocket **)(lVar7 + 0x2670),s_cdddS_00986e08,100,0x9f,CONCAT44(uVar15,1),0,
                    lVar9 + 200);
    }
  }
LAB_007a9b87:
  cVar5 = (**(code **)(*(longlong *)in_R8 + 0x38))();
  if (cVar5 == '\0') {
    cVar5 = (**(code **)(*(longlong *)in_R8 + 0x168))();
    if (cVar5 != '\0') {
      (**(code **)(*plVar11 + 0x2f0))(plVar11);
    }
  }
  else {
    (**(code **)(*(longlong *)pCVar8 + 0x5f8))(pCVar8);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return;
}

