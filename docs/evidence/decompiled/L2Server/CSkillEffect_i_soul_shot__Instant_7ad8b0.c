// void CSkillEffect_i_soul_shot::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7ad8b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_soul_shot::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_soul_shot::Instant
          (CSkillEffect_i_soul_shot *this,longlong *param_2,undefined8 param_3,longlong param_4)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  double dVar6;
  
  if ((DAT_0e4184f0 & 1) == 0) {
    DAT_0e4184f0 = DAT_0e4184f0 | 1;
    _DAT_0e4184ec = FUN_00401500(u_void_CSkillEffect_i_soul_shot__I_00a65450);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar3) * 8) =
       u_void_CSkillEffect_i_soul_shot__I_00a65450;
  if ((param_2 == (longlong *)0x0) ||
     (cVar1 = (**(code **)(*param_2 + 0x28))(param_2), cVar1 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar4 = (**(code **)(*param_2 + 0x58))(param_2);
  if (*(char *)(lVar4 + 0x1a40) == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar4 = (**(code **)(*param_2 + 0x58))(param_2);
  DVar2 = GetTickCount();
  iVar3 = DVar2 - *(int *)(lVar4 + 0x1aa4);
  if (1000 < iVar3) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Soulshot_delay_is__d_00a65418,iVar3);
  }
  lVar4 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined1 *)(lVar4 + 0x1a40) = 0;
  iVar3 = (**(code **)(*param_2 + 0x6f0))(param_2);
  if ((iVar3 == 8) || (iVar3 == 9)) {
    dVar6 = (*(double *)(this + 0x10) + DAT_009ccfb0) / DAT_0098e5a0;
    lVar4 = (**(code **)(*param_2 + 0x58))(param_2);
    *(double *)(*(longlong *)(lVar4 + 0x588) + 0x360) = dVar6;
  }
  else {
    dVar6 = *(double *)(this + 0x10) / DAT_0098e5a0;
    lVar4 = (**(code **)(*param_2 + 0x58))(param_2);
    *(double *)(*(longlong *)(lVar4 + 0x588) + 0x360) = dVar6;
  }
  if (*(int *)(param_4 + 8) == 0x7f7) {
    iVar3 = 1;
  }
  else {
    iVar3 = *(int *)(param_4 + 8) + -0x864;
  }
  lVar4 = (**(code **)(*param_2 + 0x58))(param_2);
  *(int *)(*(longlong *)(lVar4 + 0x588) + 0x35c) = iVar3;
  lVar4 = (**(code **)(*param_2 + 0x58))(param_2);
  FUN_00410920(*(undefined8 *)(lVar4 + 0x2670),0x156);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

