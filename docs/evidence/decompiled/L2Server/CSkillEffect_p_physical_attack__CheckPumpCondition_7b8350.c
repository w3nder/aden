// CSkillEffect_p_physical_attack::CheckPumpCondition(CObject *pTarget) @ 0x7b8350 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_p_physical_attack::CheckPumpCondition(CObject *pTarget) */

void __thiscall
CSkillEffect_p_physical_attack::CheckPumpCondition
          (CSkillEffect_p_physical_attack *this,CObject *pTarget)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_0e418658 & 1) == 0) {
    DAT_0e418658 = DAT_0e418658 | 1;
    _DAT_0e418654 = FUN_00401500(u_CSkillEffect_p_physical_attack___00a677e0);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_p_physical_attack___00a677e0;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  return;
}

