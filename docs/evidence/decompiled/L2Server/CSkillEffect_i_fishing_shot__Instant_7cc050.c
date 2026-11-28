// void CSkillEffect_i_fishing_shot::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7cc050 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_fishing_shot::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_fishing_shot::Instant(CSkillEffect_i_fishing_shot *this,longlong *param_2)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e418d60 & 1) == 0) {
    DAT_0e418d60 = DAT_0e418d60 | 1;
    _DAT_0e418d5c = FUN_00401500(u_void_CSkillEffect_i_fishing_shot_00a70600);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar3) * 8) =
       u_void_CSkillEffect_i_fishing_shot_00a70600;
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
  if (*(char *)(lVar4 + 0x1a50) == '\0') {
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
  iVar3 = DVar2 - *(int *)(lVar4 + 0x1a54);
  if (1000 < iVar3) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Fishingshot_delay_is__d_00a705c8,iVar3);
  }
  lVar4 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined1 *)(lVar4 + 0x1a50) = 0;
  lVar4 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined4 *)(*(longlong *)(lVar4 + 0x588) + 0x388) = 1;
  lVar4 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined8 *)(*(longlong *)(lVar4 + 0x1a48) + 0xac8) = *(undefined8 *)(this + 0x10);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

