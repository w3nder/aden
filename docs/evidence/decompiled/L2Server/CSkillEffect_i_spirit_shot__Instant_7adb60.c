// void CSkillEffect_i_spirit_shot::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7adb60 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_spirit_shot::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_spirit_shot::Instant(CSkillEffect_i_spirit_shot *this,longlong *param_2)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  double dVar5;
  
  if ((DAT_0e4184f8 & 1) == 0) {
    DAT_0e4184f8 = DAT_0e4184f8 | 1;
    _DAT_0e4184f4 = FUN_00401500(u_void_CSkillEffect_i_spirit_shot__00a655a0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_spirit_shot__00a655a0;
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
  if (*(char *)(lVar3 + 0x1a41) == '\0') {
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
  *(undefined1 *)(lVar3 + 0x1a41) = 0;
  dVar5 = *(double *)(this + 0x10) / DAT_0098e5a0;
  lVar3 = (**(code **)(*param_2 + 0x58))(param_2);
  *(double *)(*(longlong *)(lVar3 + 0x588) + 0x370) = dVar5;
  dVar5 = *(double *)(this + 0x18) / DAT_0098e5a0;
  lVar3 = (**(code **)(*param_2 + 0x58))(param_2);
  *(double *)(*(longlong *)(lVar3 + 0x588) + 0x378) = dVar5;
  param_2[0x17c] = *(longlong *)(this + 0x20);
  lVar3 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined1 *)(*(longlong *)(lVar3 + 0x588) + 0x368) = 1;
  lVar3 = (**(code **)(*param_2 + 0x58))(param_2);
  FUN_00410920(*(undefined8 *)(lVar3 + 0x2670),0x215);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

