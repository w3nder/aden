// void CSkillEffect_i_register_siege_golem::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7ccf70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_register_siege_golem::Instant(CCreature *pSkillUser, CObject *pTarget,
   CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_register_siege_golem::Instant
          (undefined8 param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  int iVar1;
  char cVar2;
  User *this;
  CPledge *pCVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if ((DAT_0e418da0 & 1) == 0) {
    DAT_0e418da0 = DAT_0e418da0 | 1;
    _DAT_0e418d9c = FUN_00401500(u_void_CSkillEffect_i_register_sie_00a70d20);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_register_sie_00a70d20;
  if (param_2 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  }
  else {
    if ((param_3 != (longlong *)0x0) &&
       (cVar2 = (**(code **)(*param_3 + 0x38))(param_3), cVar2 != '\0')) {
      if (param_4 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      cVar2 = (**(code **)(*param_2 + 0x28))(param_2);
      if (cVar2 == '\0') {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      this = (User *)(**(code **)(*param_2 + 0x58))(param_2);
      pCVar3 = User::GetPledge(this);
      if (pCVar3 == (CPledge *)0x0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      if ((*(CCastle **)(pCVar3 + 0x70) == (CCastle *)0x0) ||
         (*(int *)(*(longlong *)(pCVar3 + 0x38) + 0x114) != 1)) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      CCastle::RegisterSiegeGolemSummoner(*(CCastle **)(pCVar3 + 0x70),this);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

