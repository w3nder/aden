// void CSkillEffect_i_give_contribution::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7b2e20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_give_contribution::Instant(CCreature *pSkillUser, CObject *pTarget,
   CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_give_contribution::Instant
          (CSkillEffect_i_give_contribution *this,longlong *param_2,longlong *param_3,
          longlong param_4)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if ((DAT_0e4185c0 & 1) == 0) {
    DAT_0e4185c0 = DAT_0e4185c0 | 1;
    _DAT_0e4185bc =
         FUN_00401500(u_void_CSkillEffect_i_give_contrib_00a66a00,param_2,param_3,param_4,
                      0xfffffffffffffffe);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_give_contrib_00a66a00;
  if (param_2 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  }
  else {
    cVar2 = (**(code **)(*param_2 + 0x28))(param_2);
    if (cVar2 == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      cVar2 = (**(code **)(*param_2 + 0x250))(param_2);
      if (cVar2 == '\0') {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8)
                                     + 0x4c158) * 4) + -1;
      }
      else if (param_4 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8)
                                     + 0x4c158) * 4) + -1;
      }
      else {
        if ((param_3 != (longlong *)0x0) &&
           (cVar2 = (**(code **)(*param_3 + 0x38))(param_3), cVar2 != '\0')) {
          iVar1 = *(int *)(this + 0x10);
          uVar3 = (**(code **)(*param_3 + 0x50))(param_3);
          FUN_004f8510(uVar3,param_2,(double)iVar1);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                         0x4c158) * 4) + -1;
          return;
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8)
                                     + 0x4c158) * 4) + -1;
      }
    }
  }
  return;
}

