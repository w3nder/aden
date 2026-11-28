// bool CSkillEffect_p_magical_attack::CheckPumpCondition(CObject *pTarget) @ 0x7bc360 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CSkillEffect_p_magical_attack::CheckPumpCondition(CObject *pTarget) */

bool __thiscall
CSkillEffect_p_magical_attack::CheckPumpCondition
          (CSkillEffect_p_magical_attack *this,CObject *pTarget)

{
  int iVar1;
  char cVar2;
  CSkillEffect_p_magical_attack CVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e418810 & 1) == 0) {
    DAT_0e418810 = DAT_0e418810 | 1;
    _DAT_0e41880c = FUN_00401500(u_bool_CSkillEffect_p_magical_atta_00a69860);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CSkillEffect_p_magical_atta_00a69860;
  cVar2 = (**(code **)(*(longlong *)pTarget + 0x38))(pTarget);
  if (cVar2 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    CVar3 = (CSkillEffect_p_magical_attack)0x0;
  }
  else {
    CVar3 = this[(longlong)*(int *)(*(longlong *)(pTarget + 0x588) + 0x574) + 0x10];
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return (bool)CVar3;
}

