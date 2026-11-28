// void CSkillEffect_i_delete_hate::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7aca90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_delete_hate::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_delete_hate::Instant
          (CSkillEffect_i_delete_hate *this,CCreature *param_2,longlong *param_3,longlong param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  CCreature *this_00;
  longlong lVar7;
  ulonglong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  if ((DAT_0e4184d0 & 1) == 0) {
    DAT_0e4184d0 = DAT_0e4184d0 | 1;
    _DAT_0e4184cc = FUN_00401500(u_void_CSkillEffect_i_delete_hate__00a64ec0);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_delete_hate__00a64ec0;
  if ((param_2 == (CCreature *)0x0) ||
     (cVar3 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2), cVar3 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if ((param_3 == (longlong *)0x0) ||
     (cVar3 = (**(code **)(*param_3 + 0xe0))(param_3), cVar3 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if (param_4 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  this_00 = (CCreature *)(**(code **)(*param_3 + 0x120))(param_3);
  iVar1 = *(int *)(param_4 + 0x10);
  iVar5 = *(int *)(this + 0x10);
  iVar4 = (**(code **)(*(longlong *)this_00 + 0x678))(this_00);
  dVar11 = (((double)iVar1 + (double)iVar5) - (double)iVar4) + DAT_00a24610;
  iVar1 = *(int *)(*(longlong *)(this_00 + 0x588) + 0x41c);
  dVar9 = (double)FUN_004d8f10(this_00,*(undefined4 *)(param_4 + 0xd8));
  dVar10 = CCreature::GetAttributeBonus(this_00,param_2);
  iVar5 = rand();
  if (dVar10 * dVar9 * (dVar11 - (double)iVar1) <=
      ((double)iVar5 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0) {
    lVar7 = (**(code **)(*(longlong *)param_2 + 0x58))(param_2);
    FUN_00410920(*(undefined8 *)(lVar7 + 0x2670),0x233);
  }
  else {
    uVar2 = *(undefined4 *)(this_00 + 0x24);
    uVar6 = (**(code **)(*(longlong *)this_00 + 0xb8))(this_00);
    NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_00979998,0x2a,uVar2,uVar6);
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

