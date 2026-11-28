// CSkillEffect_p_remove_equip_penalty::CheckPumpCondition(CObject *pTarget) @ 0x7ba250 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_p_remove_equip_penalty::CheckPumpCondition(CObject *pTarget) */

void __thiscall
CSkillEffect_p_remove_equip_penalty::CheckPumpCondition
          (CSkillEffect_p_remove_equip_penalty *this,CObject *pTarget)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_0e418730 & 1) == 0) {
    DAT_0e418730 = DAT_0e418730 | 1;
    _DAT_0e41872c = FUN_00401500(u_CSkillEffect_p_remove_equip_pena_00a687b0);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_p_remove_equip_pena_00a687b0;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  return;
}

