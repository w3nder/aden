// void CSkillEffect_i_run_away::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7ae4a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_run_away::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_run_away::Instant
          (CSkillEffect_i_run_away *this,CCreature *param_2,CCreature *param_3,longlong param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  if ((DAT_0e418510 & 1) == 0) {
    DAT_0e418510 = DAT_0e418510 | 1;
    _DAT_0e41850c = FUN_00401500(u_void_CSkillEffect_i_run_away__In_00a659b0);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_run_away__In_00a659b0;
  if ((param_2 == (CCreature *)0x0) ||
     (cVar4 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2), cVar4 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if ((param_3 == (CCreature *)0x0) ||
     (cVar4 = (**(code **)(*(longlong *)param_3 + 0xe0))(param_3), cVar4 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (param_4 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  iVar1 = *(int *)(param_4 + 0x10);
  iVar6 = *(int *)(this + 0x10);
  iVar5 = (**(code **)(*(longlong *)param_3 + 0x678))(param_3);
  dVar14 = (((double)iVar1 + (double)iVar6) - (double)iVar5) + DAT_00a24610;
  iVar1 = *(int *)(*(longlong *)(param_3 + 0x588) + 0x41c);
  dVar12 = (double)FUN_004d8f10(param_3,*(undefined4 *)(param_4 + 0xd8));
  dVar13 = CCreature::GetAttributeBonus(param_3,param_2);
  iVar6 = rand();
  if (dVar13 * dVar12 * (dVar14 - (double)iVar1) <=
      ((double)iVar6 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0) {
    lVar10 = (**(code **)(*(longlong *)param_2 + 0x58))(param_2);
    FUN_00410920(*(undefined8 *)(lVar10 + 0x2670),0x237);
  }
  else {
    plVar9 = (longlong *)(**(code **)(*(longlong *)param_2 + 0x58))(param_2);
    lVar10 = (**(code **)(*(longlong *)param_2 + 0x58))(param_2);
    uVar2 = *(undefined4 *)(lVar10 + 0x24);
    uVar3 = *(undefined4 *)(param_3 + 0x24);
    uVar7 = (**(code **)(*plVar9 + 0xb8))(plVar9);
    uVar8 = (**(code **)(*(longlong *)param_3 + 0xb8))(param_3);
    NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cddddd_0099436c,0x2e,uVar3,uVar8,uVar2,uVar7,
                    *(undefined4 *)(this + 0x14));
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

