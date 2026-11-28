// bool CSkillEffect_p_preserve_abnormal::CheckPumpCondition(CObject *pTarget) @ 0x7c8750 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CSkillEffect_p_preserve_abnormal::CheckPumpCondition(CObject *pTarget) */

bool __thiscall
CSkillEffect_p_preserve_abnormal::CheckPumpCondition
          (CSkillEffect_p_preserve_abnormal *this,CObject *pTarget)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e418c80 & 1) == 0) {
    DAT_0e418c80 = DAT_0e418c80 | 1;
    _DAT_0e418c7c = FUN_00401500(u_bool_CSkillEffect_p_preserve_abn_00a6f260);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CSkillEffect_p_preserve_abn_00a6f260;
  cVar2 = (**(code **)(*(longlong *)pTarget + 0x38))(pTarget);
  if (cVar2 != '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return cVar2 != '\0';
}

