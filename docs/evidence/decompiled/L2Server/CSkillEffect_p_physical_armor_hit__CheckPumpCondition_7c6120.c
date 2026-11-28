// bool CSkillEffect_p_physical_armor_hit::CheckPumpCondition(CObject *pTarget) @ 0x7c6120 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CSkillEffect_p_physical_armor_hit::CheckPumpCondition(CObject *pTarget) */

bool __thiscall
CSkillEffect_p_physical_armor_hit::CheckPumpCondition
          (CSkillEffect_p_physical_armor_hit *this,CObject *pTarget)

{
  CSkillEffect_p_physical_armor_hit CVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e418b80 & 1) == 0) {
    DAT_0e418b80 = DAT_0e418b80 | 1;
    _DAT_0e418b7c = FUN_00401500(u_bool_CSkillEffect_p_physical_arm_00a6dd50);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CSkillEffect_p_physical_arm_00a6dd50;
  if ((pTarget == (CObject *)0x0) ||
     (cVar3 = (**(code **)(*(longlong *)pTarget + 0x38))(pTarget), cVar3 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  CVar1 = this[(longlong)*(int *)(*(longlong *)(pTarget + 0x588) + 0x574) + 0x1c];
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return (bool)CVar1;
}

