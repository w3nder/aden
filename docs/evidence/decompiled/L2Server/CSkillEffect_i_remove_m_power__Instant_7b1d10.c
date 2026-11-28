// void CSkillEffect_i_remove_m_power::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7b1d10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_remove_m_power::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_remove_m_power::Instant
          (undefined8 param_1,longlong param_2,longlong *param_3,longlong param_4)

{
  int iVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if ((DAT_0e4185a0 & 1) == 0) {
    DAT_0e4185a0 = DAT_0e4185a0 | 1;
    _DAT_0e41859c = FUN_00401500(u_void_CSkillEffect_i_remove_m_pow_00a66490);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_remove_m_pow_00a66490;
  if (param_2 == 0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    if ((param_3 != (longlong *)0x0) &&
       (cVar2 = (**(code **)(*param_3 + 0x38))(param_3), cVar2 != '\0')) {
      if (param_4 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      lVar4 = (**(code **)(*param_3 + 0x50))(param_3);
      *(undefined4 *)(lVar4 + 0xbd4) = 0;
      *(undefined2 *)(lVar4 + 0xbd8) = 0xffff;
      cVar2 = (**(code **)(*param_3 + 0x28))(param_3);
      if (cVar2 != '\0') {
        lVar4 = (**(code **)(*param_3 + 0x58))(param_3);
        FUN_00410920(*(undefined8 *)(lVar4 + 0x2670),0x363);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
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

