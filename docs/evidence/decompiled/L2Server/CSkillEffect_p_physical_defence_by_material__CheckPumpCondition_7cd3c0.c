// CSkillEffect_p_physical_defence_by_material::CheckPumpCondition(CObject *pTarget) @ 0x7cd3c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_p_physical_defence_by_material::CheckPumpCondition(CObject *pTarget) */

void __thiscall
CSkillEffect_p_physical_defence_by_material::CheckPumpCondition
          (CSkillEffect_p_physical_defence_by_material *this,CObject *pTarget)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if ((DAT_0e418db0 & 1) == 0) {
    DAT_0e418db0 = DAT_0e418db0 | 1;
    _DAT_0e418dac = FUN_00401500(u_CSkillEffect_p_physical_defence__00a70f00);
  }
  uVar2 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_p_physical_defence__00a70f00;
  iVar1 = *(int *)(*(longlong *)(pTarget + 0x588) + 0x150);
  if (((iVar1 < 0) || (DAT_00bf71c0 <= iVar1)) || ((longlong)iVar1 * 0x90 + DAT_0e412138 == 0)) {
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
  }
  else {
    FUN_0078de20();
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

