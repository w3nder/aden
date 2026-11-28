// CSkillEffect_i_death_link::Instant() @ 0x7afb30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_death_link::Instant() */

void __thiscall CSkillEffect_i_death_link::Instant(CSkillEffect_i_death_link *this)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  CCreature *in_RDX;
  CCreature *pCVar6;
  CCreature *in_R8;
  longlong lVar7;
  longlong in_R9;
  ulonglong uVar8;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 uVar9;
  double dVar10;
  undefined8 extraout_XMM0_Qa_03;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 local_e8;
  
  if ((DAT_0e418540 & 1) == 0) {
    DAT_0e418540 = DAT_0e418540 | 1;
    _DAT_0e41853c = FUN_00401500(u_CSkillEffect_i_death_link__Insta_00a65e40);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar3) * 8) =
       u_CSkillEffect_i_death_link__Insta_00a65e40;
  if (in_RDX == (CCreature *)0x0) {
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
    return;
  }
  if (in_R8 == (CCreature *)0x0) {
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
    return;
  }
  cVar2 = (**(code **)(*(longlong *)in_R8 + 0x38))();
  uVar9 = extraout_XMM0_Qa;
  if ((((cVar2 == '\0') &&
       (cVar2 = (**(code **)(*(longlong *)in_R8 + 0x170))(), uVar9 = extraout_XMM0_Qa_00,
       cVar2 == '\0')) &&
      (cVar2 = (**(code **)(*(longlong *)in_R8 + 0x180))(), uVar9 = extraout_XMM0_Qa_01,
      cVar2 == '\0')) &&
     (cVar2 = (**(code **)(*(longlong *)in_R8 + 0x1a0))(), uVar9 = extraout_XMM0_Qa_02,
     cVar2 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if (in_R9 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  dVar12 = 0.0;
  pCVar6 = (CCreature *)0x0;
  plVar4 = (longlong *)0x0;
  FUN_00443020(uVar9,u___SkillFxFunc_cpp_00a63e18,0x1076);
  lVar7 = *(longlong *)(in_RDX + 0x588);
  dVar13 = *(double *)(lVar7 + 0x5c0);
  if (*(char *)(lVar7 + 0x368) != '\0') {
    dVar12 = dVar13 * *(double *)(lVar7 + 0x370);
  }
  dVar10 = (double)(**(code **)(*(longlong *)in_RDX + 0x670))();
  uVar9 = *(undefined8 *)(in_RDX + 0x610);
  FUN_00443a00();
  cVar2 = (**(code **)(*(longlong *)in_R8 + 0x38))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(longlong *)in_R8 + 0x168))();
    if (cVar2 == '\0') {
      local_e8 = SUB84(dVar13,0);
      dVar11 = dVar10;
    }
    else {
      plVar4 = (longlong *)(**(code **)(*(longlong *)in_R8 + 0x1c8))();
      FUN_00627d10(plVar4[7],u___SkillFxFunc_cpp_00a63e18,0x1091);
      (**(code **)(*plVar4 + 0x2f8))(plVar4);
      local_e8 = 0;
      FUN_00628010(plVar4[7],0,0);
      dVar11 = 0.0;
    }
  }
  else {
    FUN_00443020(extraout_XMM0_Qa_03,u___SkillFxFunc_cpp_00a63e18,0x1083);
    if ((-1 < *(int *)(in_R9 + 0xd8)) && (*(int *)(in_R9 + 0xd8) < 0x22)) {
      CCreature::GetAttributeBonus(in_R8,in_RDX);
    }
    dVar11 = (double)(**(code **)(*(longlong *)in_R8 + 0x670))();
    local_e8 = (**(code **)(*(longlong *)in_R8 + 0x678))();
    FUN_00443a00();
    pCVar6 = in_R8;
  }
  iVar3 = rand();
  if ((((double)iVar3 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0 <
       dVar10 * DAT_0097e8d0 * *(double *)(in_RDX + 0x770) + *(double *)(in_RDX + 0x778)) &&
     (cVar2 = (**(code **)(*(longlong *)in_RDX + 0x28))(), cVar2 != '\0')) {
    lVar7 = (**(code **)(*(longlong *)in_RDX + 0x58))();
    FUN_00410920(*(undefined8 *)(lVar7 + 0x2670),0x500);
  }
  FUN_00916c50(dVar13 + dVar12);
  cVar2 = (**(code **)(*(longlong *)in_R8 + 0x28))();
  if (cVar2 != '\0') {
    (**(code **)(*(longlong *)in_RDX + 0x50))();
  }
  uVar1 = DAT_009b7800;
  uVar16 = DAT_009af3a0;
  dVar13 = dVar10;
  uVar15 = DAT_009af3a0;
  uVar18 = DAT_00a641f8;
  cVar2 = (**(code **)(*(longlong *)this + 0x40))
                    (this,local_e8,dVar11,*(undefined4 *)(in_R9 + 0x10),dVar10,DAT_009af3a0,
                     DAT_00a641f8,DAT_009b7800,0,0,uVar9);
  uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar14 = (undefined4)((ulonglong)dVar13 >> 0x20);
  if (cVar2 == '\0') {
    uVar15 = DAT_00a641f0;
    cVar2 = (**(code **)(*(longlong *)this + 0x40))
                      (this,local_e8,dVar11,*(undefined4 *)(in_R9 + 0x10),dVar10,uVar16,DAT_00a641f0
                       ,uVar1,DAT_009b9450,0,uVar9);
    uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar19 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar14 = (undefined4)((ulonglong)dVar10 >> 0x20);
    if (cVar2 == '\0') goto LAB_007b01e9;
  }
  cVar2 = (**(code **)(*(longlong *)in_RDX + 0x28))();
  if (cVar2 != '\0') {
    lVar7 = (**(code **)(*(longlong *)in_RDX + 0x58))();
    uVar14 = 0;
    CSocket::Send(*(CSocket **)(lVar7 + 0x2670),&DAT_00979998,100,0x9e,0);
  }
  cVar2 = (**(code **)(*(longlong *)in_R8 + 0x38))();
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*(longlong *)pCVar6 + 0x28))(pCVar6), cVar2 != '\0'))
  {
    cVar2 = (**(code **)(*(longlong *)in_RDX + 0x28))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(longlong *)in_RDX + 0xe0))();
      if (cVar2 != '\0') {
        lVar7 = (**(code **)(*(longlong *)pCVar6 + 0x58))(pCVar6);
        CSocket::Send(*(CSocket **)(lVar7 + 0x2670),s_cdddd_00977f68,100,0x9f,CONCAT44(uVar14,1),
                      CONCAT44(uVar17,2),CONCAT44(uVar19,*(undefined4 *)(in_RDX + 0x28)));
      }
    }
    else {
      lVar7 = (**(code **)(*(longlong *)in_RDX + 0x58))();
      lVar7 = *(longlong *)(lVar7 + 0x588);
      lVar5 = (**(code **)(*(longlong *)pCVar6 + 0x58))(pCVar6);
      CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cdddS_00986e08,100,0x9f,CONCAT44(uVar14,1),0,
                    lVar7 + 200);
    }
  }
LAB_007b01e9:
  cVar2 = (**(code **)(*(longlong *)in_R8 + 0x38))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(longlong *)in_R8 + 0x168))();
    if (cVar2 != '\0') {
      (**(code **)(*plVar4 + 0x2f0))(plVar4);
    }
  }
  else {
    (**(code **)(*(longlong *)pCVar6 + 0x5f8))(pCVar6);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

