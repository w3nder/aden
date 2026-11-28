// bool CSkillEffect_p_resist_abnormal_by_category::CheckPumpCondition(CObject *pTarget) @ 0x7c8470 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CSkillEffect_p_resist_abnormal_by_category::CheckPumpCondition(CObject *pTarget) */

bool __thiscall
CSkillEffect_p_resist_abnormal_by_category::CheckPumpCondition
          (CSkillEffect_p_resist_abnormal_by_category *this,CObject *pTarget)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e418c70 & 1) == 0) {
    DAT_0e418c70 = DAT_0e418c70 | 1;
    _DAT_0e418c6c = FUN_00401500(u_bool_CSkillEffect_p_resist_abnor_00a6f0f0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CSkillEffect_p_resist_abnor_00a6f0f0;
  if ((pTarget == (CObject *)0x0) ||
     (cVar2 = (**(code **)(*(longlong *)pTarget + 0x38))(pTarget), cVar2 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

