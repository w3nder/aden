// CSkillEffect_p_mp_regen::CheckPumpCondition(CObject *pTarget) @ 0x7b93b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_p_mp_regen::CheckPumpCondition(CObject *pTarget) */

void __thiscall
CSkillEffect_p_mp_regen::CheckPumpCondition(CSkillEffect_p_mp_regen *this,CObject *pTarget)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_0e4186d0 & 1) == 0) {
    DAT_0e4186d0 = DAT_0e4186d0 | 1;
    _DAT_0e4186cc = FUN_00401500(u_CSkillEffect_p_mp_regen__CheckPu_00a68120);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_p_mp_regen__CheckPu_00a68120;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  return;
}

