// void CSkillEffect_i_install_camp::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7ac5d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_install_camp::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall CSkillEffect_i_install_camp::Instant(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  char cVar2;
  User *this;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e4184c0 & 1) == 0) {
    DAT_0e4184c0 = DAT_0e4184c0 | 1;
    _DAT_0e4184bc = FUN_00401500(u_void_CSkillEffect_i_install_camp_00a64bf0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_install_camp_00a64bf0;
  if ((param_2 == (longlong *)0x0) ||
     (cVar2 = (**(code **)(*param_2 + 0x28))(param_2), cVar2 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  this = (User *)(**(code **)(*param_2 + 0x58))(param_2);
  User::InstallBattleCamp(this,false);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

