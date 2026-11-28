// bool CSkillEffect_p_2h_sword_bonus::CheckPumpCondition(CObject *pTarget) @ 0x7c03d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CSkillEffect_p_2h_sword_bonus::CheckPumpCondition(CObject *pTarget) */

bool __thiscall
CSkillEffect_p_2h_sword_bonus::CheckPumpCondition
          (CSkillEffect_p_2h_sword_bonus *this,CObject *pTarget)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e4189a0 & 1) == 0) {
    DAT_0e4189a0 = DAT_0e4189a0 | 1;
    _DAT_0e41899c = FUN_00401500(u_bool_CSkillEffect_p_2h_sword_bon_00a6b6a0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CSkillEffect_p_2h_sword_bon_00a6b6a0;
  if ((pTarget == (CObject *)0x0) ||
     ((cVar2 = (**(code **)(*(longlong *)pTarget + 0x38))(pTarget), cVar2 == '\0' &&
      (cVar2 = (**(code **)(*(longlong *)pTarget + 0xd0))(pTarget), cVar2 == '\0')))) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    lVar3 = (**(code **)(*(longlong *)pTarget + 0x50))(pTarget);
    if ((*(int *)(*(longlong *)(lVar3 + 0x588) + 0x160) != -1) &&
       (lVar3 = (**(code **)(*(longlong *)pTarget + 0x50))(pTarget),
       *(int *)(*(longlong *)(lVar3 + 0x588) + 0x56c) == 1)) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
      return true;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return false;
}

