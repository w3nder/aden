// CSkillEffect_p_luck::CheckPumpCondition(CObject *pTarget) @ 0x7b9aa0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_p_luck::CheckPumpCondition(CObject *pTarget) */

void __thiscall CSkillEffect_p_luck::CheckPumpCondition(CSkillEffect_p_luck *this,CObject *pTarget)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e418700 & 1) == 0) {
    DAT_0e418700 = DAT_0e418700 | 1;
    _DAT_0e4186fc = FUN_00401500(u_CSkillEffect_p_luck__CheckPumpCo_00a68450);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_CSkillEffect_p_luck__CheckPumpCo_00a68450;
  cVar1 = (**(code **)(*(longlong *)pTarget + 0x38))(pTarget);
  if (cVar1 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    plVar3 = (longlong *)(**(code **)(*(longlong *)pTarget + 0x50))(pTarget);
    if ((*(int *)(plVar3[0xb1] + 0x1cc) == 0) &&
       (iVar2 = (**(code **)(*plVar3 + 0x678))(plVar3), iVar2 < 5)) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    *(undefined1 *)(plVar3 + 0x162) = 1;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

