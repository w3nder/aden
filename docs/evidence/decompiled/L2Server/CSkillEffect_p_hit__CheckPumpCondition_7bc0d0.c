// bool CSkillEffect_p_hit::CheckPumpCondition(CObject *pTarget) @ 0x7bc0d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CSkillEffect_p_hit::CheckPumpCondition(CObject *pTarget) */

bool __thiscall CSkillEffect_p_hit::CheckPumpCondition(CSkillEffect_p_hit *this,CObject *pTarget)

{
  int iVar1;
  char cVar2;
  CSkillEffect_p_hit CVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e418800 & 1) == 0) {
    DAT_0e418800 = DAT_0e418800 | 1;
    _DAT_0e4187fc = FUN_00401500(u_bool_CSkillEffect_p_hit__CheckPu_00a69750);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CSkillEffect_p_hit__CheckPu_00a69750;
  cVar2 = (**(code **)(*(longlong *)pTarget + 0x38))(pTarget);
  if (cVar2 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    CVar3 = (CSkillEffect_p_hit)0x0;
  }
  else {
    lVar4 = (**(code **)(*(longlong *)pTarget + 0x50))(pTarget);
    CVar3 = this[(longlong)*(int *)(*(longlong *)(lVar4 + 0x588) + 0x56c) + 0x1c];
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

