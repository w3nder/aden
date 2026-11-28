// CSkillEffect_i_backstab::Instant() @ 0x7af020 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_backstab::Instant() */

void __thiscall CSkillEffect_i_backstab::Instant(CSkillEffect_i_backstab *this)

{
  int iVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  undefined8 uVar10;
  uint uVar11;
  CCreature *in_RDX;
  uint uVar12;
  CCreature *in_R8;
  longlong lVar13;
  longlong in_R9;
  ulonglong uVar14;
  undefined8 extraout_XMM0_Qa;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  CAttackAction *extraout_XMM0_Qa_02;
  double dVar19;
  uint local_178;
  uint local_174;
  double local_170;
  undefined1 local_168 [8];
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0 [24];
  undefined1 local_d8 [184];
  
  local_f8 = 0xfffffffffffffffe;
  if ((DAT_0e418530 & 1) == 0) {
    DAT_0e418530 = DAT_0e418530 | 1;
    _DAT_0e41852c = FUN_00401500(u_CSkillEffect_i_backstab__Instant_00a65d50);
  }
  uVar14 = (ulonglong)_tls_index;
  lVar13 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar13 * 4);
  *(int *)(&DAT_01579d70 + lVar13 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar13 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_backstab__Instant_00a65d50;
  if (in_RDX == (CCreature *)0x0) {
    *(int *)(&DAT_01579d70 + lVar13 * 4) = *(int *)(&DAT_01579d70 + lVar13 * 4) + -1;
  }
  else if ((in_R8 == (CCreature *)0x0) ||
          (cVar5 = (**(code **)(*(longlong *)in_R8 + 0x38))(), cVar5 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (in_R9 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    bVar2 = false;
    FUN_00443020(extraout_XMM0_Qa,u___SkillFxFunc_cpp_00a63e18,0xf7b);
    iVar1 = *(int *)(*(longlong *)(in_RDX + 0x588) + 0x590);
    dVar15 = (double)(**(code **)(*(longlong *)in_RDX + 0x650))();
    dVar16 = (double)(**(code **)(*(longlong *)in_RDX + 0x318))();
    uVar17 = (**(code **)(*(longlong *)in_RDX + 0xb0))(dVar16,local_168);
    (**(code **)(*(longlong *)in_RDX + 0xa8))(uVar17,&local_110);
    uVar17 = FUN_00443a00();
    FUN_00443020(uVar17,u___SkillFxFunc_cpp_00a63e18,0xf86);
    local_160 = *(undefined8 *)(*(longlong *)(in_R8 + 0x588) + 0x5b8);
    uVar17 = (**(code **)(*(longlong *)in_R8 + 0xa8))(local_160,&local_128);
    (**(code **)(*(longlong *)in_R8 + 0xb0))(uVar17,&local_178);
    bVar6 = CCreature::IsShieldDefend(in_R8,in_RDX,_DAT_0097e8d8);
    dVar4 = DAT_0098e5a0;
    dVar3 = _DAT_0098b748;
    if (bVar6) {
      cVar5 = (**(code **)(*(longlong *)in_R8 + 0x28))();
      if (cVar5 != '\0') {
        lVar13 = (**(code **)(*(longlong *)in_R8 + 0x58))();
        FUN_00410920(*(undefined8 *)(lVar13 + 0x2670),0x6f);
      }
      (**(code **)(*(longlong *)in_R8 + 0x4c8))();
      iVar7 = rand();
      dVar18 = (double)(**(code **)(*(longlong *)in_R8 + 0x650))();
      if (((double)iVar7 / dVar3) * (dVar4 - 0.0) + 0.0 <= dVar18 * DAT_009ed6e8) {
        bVar2 = true;
      }
    }
    dVar18 = (double)FUN_004d8f10();
    local_170 = CCreature::GetAttributeBonus(in_R8,in_RDX);
    local_170 = dVar18 * local_170;
    uVar17 = FUN_00443a00();
    uVar12 = (uint)(ushort)local_178;
    local_178 = uVar12;
    pdVar8 = (double *)(**(code **)(*(longlong *)in_RDX + 0xa8))(uVar17,&local_140);
    pdVar9 = (double *)(**(code **)(*(longlong *)in_R8 + 0xa8))(extraout_XMM0_Qa_00,&local_158);
    dVar18 = (double)FUN_00918c50(pdVar9[1] - pdVar8[1],*pdVar9 - *pdVar8);
    uVar12 = uVar12 - ((int)((dVar18 * DAT_009b1460) / DAT_009b1458) & 0xffffU);
    uVar11 = (int)uVar12 >> 0x1f;
    local_158 = local_128;
    local_150 = local_120;
    local_148 = local_118;
    local_140 = local_110;
    local_138 = local_108;
    local_130 = local_100;
    local_174 = local_178;
    uVar17 = (**(code **)(*(longlong *)in_R8 + 0xa8))(local_108,local_f0);
    uVar10 = (**(code **)(*(longlong *)in_RDX + 0xa8))(extraout_XMM0_Qa_01,local_d8);
    dVar18 = (double)CAttackAction::CalcCriticalLocBonus
                               (extraout_XMM0_Qa_02,uVar10,uVar17,&local_174);
    dVar19 = (double)CAttackAction::CalcCriticalHeightBonus((CAttackAction *)&local_140,&local_158);
    dVar15 = ((dVar18 * dVar19 * dVar15 * dVar16 * (*(double *)(this + 0x18) + dVar4)) / dVar4) *
             *(double *)(in_RDX + 0x9b0);
    if (((uVar12 ^ uVar11) - uVar11 & 0xffff) - 0x4000 < 0x8001) {
      if (DAT_009b9450 < dVar15) {
        dVar15 = DAT_009b9450;
      }
    }
    else if (dVar4 < dVar15) {
      dVar15 = dVar4;
    }
    iVar7 = rand();
    if (dVar15 < ((double)iVar7 / dVar3) * (dVar4 - 0.0) + 0.0) {
      (**(code **)(*(longlong *)in_RDX + 0x28))();
    }
    else {
      if (*(int *)(*(longlong *)(in_RDX + 0x588) + 0x35c) != 0) {
        if ((*(short *)(in_RDX + 0xbe8) == 1) || (*(short *)(in_RDX + 0xbe8) == 2)) {
          *(undefined2 *)(in_RDX + 0xbe8) = 2;
        }
        else {
          CCreature::TurnOffSoulshot(in_RDX);
        }
      }
      FUN_004434a0(DAT_00a23490 - (double)iVar1,(double)iVar1);
      if (!bVar2) {
        CCreature::GetDirectionAt();
        cVar5 = (**(code **)(*(longlong *)in_R8 + 0x28))();
        if (cVar5 != '\0') {
          (**(code **)(*(longlong *)in_RDX + 0x50))();
        }
        FUN_004434a0(0,dVar4);
        (**(code **)(*(longlong *)in_RDX + 0x650))();
      }
      cVar5 = (**(code **)(*(longlong *)in_RDX + 0x28))();
      if (cVar5 != '\0') {
        CSocket::Send(*(CSocket **)(in_RDX + 0x2670),&DAT_00979998,100,0x2c,0);
      }
      (**(code **)(*(longlong *)in_R8 + 0x5f8))();
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

