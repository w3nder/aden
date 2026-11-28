// bool CSkillEffect_p_critical_rate_position_bonus::CheckPumpCondition(CObject *pTarget) @ 0x7c35b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CSkillEffect_p_critical_rate_position_bonus::CheckPumpCondition(CObject *pTarget) */

bool __thiscall
CSkillEffect_p_critical_rate_position_bonus::CheckPumpCondition
          (CSkillEffect_p_critical_rate_position_bonus *this,CObject *pTarget)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e418a80 & 1) == 0) {
    DAT_0e418a80 = DAT_0e418a80 | 1;
    _DAT_0e418a7c = FUN_00401500(u_bool_CSkillEffect_p_critical_rat_00a6c8a0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CSkillEffect_p_critical_rat_00a6c8a0;
  if (pTarget == (CObject *)0x0) {
LAB_007c368d:
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar3 = false;
  }
  else {
    cVar2 = (**(code **)(*(longlong *)pTarget + 0x38))(pTarget);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(longlong *)pTarget + 0xd0))(pTarget);
      if (cVar2 == '\0') goto LAB_007c368d;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar3 = true;
  }
  return bVar3;
}

