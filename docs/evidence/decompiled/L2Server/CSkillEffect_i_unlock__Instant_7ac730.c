// void CSkillEffect_i_unlock::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7ac730 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_unlock::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_unlock::Instant
          (CSkillEffect_i_unlock *this,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  CDoor *this_00;
  longlong lVar5;
  ulonglong uVar6;
  double dVar7;
  
  if ((DAT_0e4184c8 & 1) == 0) {
    DAT_0e4184c8 = DAT_0e4184c8 | 1;
    _DAT_0e4184c4 =
         FUN_00401500(u_void_CSkillEffect_i_unlock__Inst_00a64d70,param_2,param_3,param_4,
                      0xfffffffffffffffe);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_void_CSkillEffect_i_unlock__Inst_00a64d70;
  if ((param_2 == (longlong *)0x0) ||
     (cVar3 = (**(code **)(*param_2 + 0x28))(param_2), cVar3 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if ((param_3 == (longlong *)0x0) ||
     ((cVar3 = (**(code **)(*param_3 + 0x170))(param_3), cVar3 == '\0' &&
      ((cVar3 = (**(code **)(*param_3 + 0xe0))(param_3), cVar3 == '\0' ||
       (lVar5 = (**(code **)(*param_3 + 0x120))(param_3),
       *(int *)(*(longlong *)(lVar5 + 0x588) + 0xc0) != 0x53)))))) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  cVar3 = (**(code **)(*param_3 + 0xe0))(param_3);
  if ((cVar3 != '\0') &&
     (lVar5 = (**(code **)(*param_3 + 0x120))(param_3),
     *(int *)(*(longlong *)(lVar5 + 0x588) + 0xc0) == 0x53)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  this_00 = (CDoor *)(**(code **)(*param_3 + 0x1d0))(param_3);
  if (*(int *)(this_00 + 0x14c) == 2) {
    lVar5 = (**(code **)(*param_3 + 0x1d0))(param_3);
    this_00 = *(CDoor **)(lVar5 + 0x158);
    if (this_00 == (CDoor *)0x0) {
      FUN_0064dc60(&DAT_06f90a90,2,u_parent_door_is_null_00a64d40);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
  }
  bVar1 = *(byte *)(*(longlong *)(this_00 + 0x30) + 100);
  if (((*(int *)(this_00 + 0x148) != 1) && (*(int *)(this_00 + 0x148) != 3)) || (6 < bVar1)) {
    lVar5 = (**(code **)(*param_2 + 0x58))(param_2);
    FUN_00410920(*(undefined8 *)(lVar5 + 0x2670),0x13f);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if (bVar1 != 0) {
    uVar4 = rand();
    dVar7 = (double)(**(code **)(*param_2 + 0x650))(param_2);
    if (dVar7 * (double)*(int *)(this + (ulonglong)bVar1 * 4 + 0x10) < (double)(uVar4 % 100 + 1)) {
      lVar5 = (**(code **)(*param_2 + 0x58))(param_2);
      FUN_00410920(*(undefined8 *)(lVar5 + 0x2670),0x140);
      goto LAB_007ac9d1;
    }
  }
  CDoor::Open(this_00,false);
LAB_007ac9d1:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

