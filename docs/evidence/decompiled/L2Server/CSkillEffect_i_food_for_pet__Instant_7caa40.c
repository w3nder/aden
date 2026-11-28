// void CSkillEffect_i_food_for_pet::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7caa40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_food_for_pet::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_food_for_pet::Instant(CSkillEffect_i_food_for_pet *this,longlong *param_2)

{
  int iVar1;
  char cVar2;
  CPet *this_00;
  User *pUVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e418d08 & 1) == 0) {
    DAT_0e418d08 = DAT_0e418d08 | 1;
    _DAT_0e418d04 = FUN_00401500(u_void_CSkillEffect_i_food_for_pet_00a6fa80);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_food_for_pet_00a6fa80;
  cVar2 = (**(code **)(*param_2 + 0xe8))(param_2);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_2 + 0x28))(param_2);
    if ((cVar2 == '\0') || (*(int *)(param_2[0xb1] + 0x344) != 1)) {
      cVar2 = (**(code **)(*param_2 + 0x28))(param_2);
      if ((cVar2 != '\0') && (*(int *)(param_2[0xb1] + 0x344) == 2)) {
        pUVar3 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
        User::EatStrider(pUVar3,*(int *)(this + 0x18));
      }
    }
    else {
      pUVar3 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
      User::EatStrider(pUVar3,*(int *)(this + 0x14));
    }
  }
  else {
    this_00 = (CPet *)(**(code **)(*param_2 + 0x118))(param_2);
    CPet::EatFood(this_00,*(int *)(this + 0x10));
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

