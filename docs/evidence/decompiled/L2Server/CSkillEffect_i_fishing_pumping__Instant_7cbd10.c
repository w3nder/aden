// void CSkillEffect_i_fishing_pumping::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7cbd10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_fishing_pumping::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_fishing_pumping::Instant
          (undefined8 param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e418d50 & 1) == 0) {
    DAT_0e418d50 = DAT_0e418d50 | 1;
    _DAT_0e418d4c =
         FUN_00401500(u_void_CSkillEffect_i_fishing_pump_00a70310,param_2,param_3,param_4,
                      0xfffffffffffffffe);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_fishing_pump_00a70310;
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
  *(undefined4 *)(*(longlong *)(lVar3 + 0x1a48) + 0xac0) = *(undefined4 *)(param_4 + 0xc);
  lVar3 = (**(code **)(*param_2 + 0x58))(param_2);
  CFishingController::DoPumping(*(CFishingController **)(lVar3 + 0x1a48));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

