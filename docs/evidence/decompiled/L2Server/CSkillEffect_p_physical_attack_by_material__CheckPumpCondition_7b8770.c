// CSkillEffect_p_physical_attack_by_material::CheckPumpCondition(CObject *pTarget) @ 0x7b8770 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_p_physical_attack_by_material::CheckPumpCondition(CObject *pTarget) */

void __thiscall
CSkillEffect_p_physical_attack_by_material::CheckPumpCondition
          (CSkillEffect_p_physical_attack_by_material *this,CObject *pTarget)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e418678 & 1) == 0) {
    DAT_0e418678 = DAT_0e418678 | 1;
    _DAT_0e418674 = FUN_00401500(u_CSkillEffect_p_physical_attack_b_00a67a60);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_p_physical_attack_b_00a67a60;
  lVar2 = CCreature::GetEquipedWeapon((CCreature *)pTarget);
  if (lVar2 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    FUN_0078de20(lVar2);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

