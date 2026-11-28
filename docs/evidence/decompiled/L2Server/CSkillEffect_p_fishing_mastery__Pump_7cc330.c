// void CSkillEffect_p_fishing_mastery::Pump(CObject *pTarget, CSkillInfo* pSkillInfo) @ 0x7cc330 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_p_fishing_mastery::Pump(CObject *pTarget, CSkillInfo* pSkillInfo) */

void __thiscall
CSkillEffect_p_fishing_mastery::Pump
          (CSkillEffect_p_fishing_mastery *this,longlong *param_2,longlong param_3)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e418d70 & 1) == 0) {
    DAT_0e418d70 = DAT_0e418d70 | 1;
    _DAT_0e418d6c = FUN_00401500(u_void_CSkillEffect_p_fishing_mast_00a70810);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_p_fishing_mast_00a70810;
  if ((param_2 == (longlong *)0x0) ||
     (cVar2 = (**(code **)(*param_2 + 0x28))(param_2), cVar2 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar3 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined4 *)(*(longlong *)(lVar3 + 0x1a48) + 0xab8) = *(undefined4 *)(param_3 + 0xc);
  lVar3 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined8 *)(*(longlong *)(lVar3 + 0x1a48) + 0xad0) = *(undefined8 *)(this + 0x10);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

