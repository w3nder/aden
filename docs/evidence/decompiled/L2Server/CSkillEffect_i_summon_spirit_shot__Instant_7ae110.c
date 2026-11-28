// void CSkillEffect_i_summon_spirit_shot::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7ae110 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_summon_spirit_shot::Instant(CCreature *pSkillUser, CObject *pTarget,
   CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_summon_spirit_shot::Instant
          (CSkillEffect_i_summon_spirit_shot *this,longlong *param_2,undefined8 param_3,
          undefined8 param_4)

{
  int iVar1;
  double dVar2;
  char cVar3;
  bool bVar4;
  User *pUVar5;
  CSummon *pCVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  if ((DAT_0e418508 & 1) == 0) {
    DAT_0e418508 = DAT_0e418508 | 1;
    _DAT_0e418504 =
         FUN_00401500(u_void_CSkillEffect_i_summon_spiri_00a65850,param_2,param_3,param_4,
                      0xfffffffffffffffe);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_summon_spiri_00a65850;
  if ((param_2 == (longlong *)0x0) ||
     (cVar3 = (**(code **)(*param_2 + 0x28))(param_2), cVar3 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar8 = (**(code **)(*param_2 + 0x58))(param_2);
  if (*(char *)(lVar8 + 0x1a43) == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  pUVar5 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
  bVar4 = User::HaveSummon(pUVar5);
  if (!bVar4) {
    pUVar5 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
    bVar4 = User::HavePet(pUVar5);
    if (!bVar4) {
      lVar8 = (**(code **)(*param_2 + 0x58))(param_2);
      FUN_00410920(*(undefined8 *)(lVar8 + 0x2670),0x23e);
      lVar8 = (**(code **)(*param_2 + 0x58))(param_2);
      *(undefined1 *)(lVar8 + 0x1a43) = 0;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
  }
  pUVar5 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
  pCVar6 = User::GetSummonOrPet(pUVar5);
  if (((pCVar6 == (CSummon *)0x0) ||
      (cVar3 = (**(code **)(*(longlong *)pCVar6 + 0xf0))(pCVar6), cVar3 == '\0')) ||
     (cVar3 = (**(code **)(*(longlong *)pCVar6 + 0x250))(pCVar6), cVar3 == '\0')) {
    lVar8 = (**(code **)(*param_2 + 0x58))(param_2);
    FUN_0086c340(*(undefined8 *)(lVar8 + 0x2670),&DAT_0098c090,&DAT_009b6fa8);
    lVar8 = (**(code **)(*param_2 + 0x58))(param_2);
    *(undefined1 *)(lVar8 + 0x1a43) = 0;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar8 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined1 *)(lVar8 + 0x1a43) = 0;
  dVar2 = DAT_0098e5a0;
  *(double *)(*(longlong *)(pCVar6 + 0x588) + 0x370) = *(double *)(this + 0x10) / DAT_0098e5a0;
  *(double *)(*(longlong *)(pCVar6 + 0x588) + 0x378) = *(double *)(this + 0x18) / dVar2;
  *(undefined8 *)(pCVar6 + 0xbe0) = *(undefined8 *)(this + 0x20);
  *(undefined1 *)(*(longlong *)(pCVar6 + 0x588) + 0x368) = 1;
  pUVar5 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
  bVar4 = User::HaveSummon(pUVar5);
  if (bVar4) {
    plVar7 = (longlong *)(**(code **)(*param_2 + 0x58))(param_2);
    (**(code **)(*plVar7 + 0x560))(plVar7,0x629);
  }
  else {
    pUVar5 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
    bVar4 = User::HavePet(pUVar5);
    if (bVar4) {
      plVar7 = (longlong *)(**(code **)(*param_2 + 0x58))(param_2);
      (**(code **)(*plVar7 + 0x560))(plVar7,0x628);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

