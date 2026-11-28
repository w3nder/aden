// void CSkillEffect_i_summon_soul_shot::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7adda0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_summon_soul_shot::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_summon_soul_shot::Instant(CSkillEffect_i_summon_soul_shot *this,longlong *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  User *pUVar4;
  CSummon *pCVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if ((DAT_0e418500 & 1) == 0) {
    DAT_0e418500 = DAT_0e418500 | 1;
    _DAT_0e4184fc = FUN_00401500(u_void_CSkillEffect_i_summon_soul__00a656f0);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_summon_soul__00a656f0;
  if ((param_2 == (longlong *)0x0) ||
     (cVar2 = (**(code **)(*param_2 + 0x28))(param_2), cVar2 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar7 = (**(code **)(*param_2 + 0x58))(param_2);
  if (*(char *)(lVar7 + 0x1a42) == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  pUVar4 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
  bVar3 = User::HaveSummon(pUVar4);
  if (!bVar3) {
    pUVar4 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
    bVar3 = User::HavePet(pUVar4);
    if (!bVar3) {
      lVar7 = (**(code **)(*param_2 + 0x58))(param_2);
      *(undefined1 *)(lVar7 + 0x1a42) = 0;
      lVar7 = (**(code **)(*param_2 + 0x58))(param_2);
      FUN_00410920(*(undefined8 *)(lVar7 + 0x2670),0x23e);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
  }
  pUVar4 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
  pCVar5 = User::GetSummonOrPet(pUVar4);
  if (((pCVar5 == (CSummon *)0x0) ||
      (cVar2 = (**(code **)(*(longlong *)pCVar5 + 0xf0))(pCVar5), cVar2 == '\0')) ||
     (cVar2 = (**(code **)(*(longlong *)pCVar5 + 0x250))(pCVar5), cVar2 == '\0')) {
    lVar7 = (**(code **)(*param_2 + 0x58))(param_2);
    FUN_0086c340(*(undefined8 *)(lVar7 + 0x2670),&DAT_0098c090,&DAT_009b6fa8);
    lVar7 = (**(code **)(*param_2 + 0x58))(param_2);
    *(undefined1 *)(lVar7 + 0x1a42) = 0;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar7 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined1 *)(lVar7 + 0x1a42) = 0;
  *(double *)(*(longlong *)(pCVar5 + 0x588) + 0x360) = *(double *)(this + 0x10) / DAT_0098e5a0;
  *(undefined4 *)(*(longlong *)(pCVar5 + 0x588) + 0x35c) = 1;
  pUVar4 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
  bVar3 = User::HaveSummon(pUVar4);
  if (bVar3) {
    plVar6 = (longlong *)(**(code **)(*param_2 + 0x58))(param_2);
    (**(code **)(*plVar6 + 0x560))(plVar6,0x629);
  }
  else {
    pUVar4 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
    bVar3 = User::HavePet(pUVar4);
    if (bVar3) {
      plVar6 = (longlong *)(**(code **)(*param_2 + 0x58))(param_2);
      (**(code **)(*plVar6 + 0x560))(plVar6,0x628);
    }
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

