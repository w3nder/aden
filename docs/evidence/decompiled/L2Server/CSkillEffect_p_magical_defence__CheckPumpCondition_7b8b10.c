// CSkillEffect_p_magical_defence::CheckPumpCondition(CObject *pTarget) @ 0x7b8b10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_p_magical_defence::CheckPumpCondition(CObject *pTarget) */

void __thiscall
CSkillEffect_p_magical_defence::CheckPumpCondition
          (CSkillEffect_p_magical_defence *this,CObject *pTarget)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_0e418690 & 1) == 0) {
    DAT_0e418690 = DAT_0e418690 | 1;
    _DAT_0e41868c = FUN_00401500(u_CSkillEffect_p_magical_defence___00a67c50);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_p_magical_defence___00a67c50;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  return;
}

