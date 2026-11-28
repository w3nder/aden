// bool CSkillEffect_p_fishing_mastery::CheckPumpCondition(CObject *pTarget) @ 0x7cc270 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CSkillEffect_p_fishing_mastery::CheckPumpCondition(CObject *pTarget) */

bool __thiscall
CSkillEffect_p_fishing_mastery::CheckPumpCondition
          (CSkillEffect_p_fishing_mastery *this,CObject *pTarget)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_0e418d68 & 1) == 0) {
    DAT_0e418d68 = DAT_0e418d68 | 1;
    _DAT_0e418d64 = FUN_00401500(u_bool_CSkillEffect_p_fishing_mast_00a70750);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CSkillEffect_p_fishing_mast_00a70750;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  return true;
}

