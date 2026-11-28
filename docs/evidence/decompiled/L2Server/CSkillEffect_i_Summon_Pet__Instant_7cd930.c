// void CSkillEffect_i_Summon_Pet::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7cd930 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_Summon_Pet::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_Summon_Pet::Instant
          (undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
          longlong param_5)

{
  int iVar1;
  CItem *pPetCollar;
  char cVar2;
  uint uVar3;
  User *this;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0e418dc8 & 1) == 0) {
    DAT_0e418dc8 = DAT_0e418dc8 | 1;
    _DAT_0e418dc4 = FUN_00401500(u_void_CSkillEffect_i_Summon_Pet___00a711a0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_Summon_Pet___00a711a0;
  cVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  if (cVar2 == '\0') {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__not_pc_used_summon_pet_s_00a71150,
                 u___SkillFxFunc_cpp_00a63e18,0x2739);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else if (param_5 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
    if ((iVar1 < 0) || (DAT_0e427b30 <= iVar1)) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                   u_d__work_l2server_ThreadSafeLibra_00976da0,0x84c,iVar1,uVar6);
    }
    else {
      uVar3 = *(uint *)(param_5 + 0x90) & 0xfffff;
      if ((((uVar3 < 900000) &&
           ((uint)(byte)(&DAT_067d0e08)[uVar3] == (*(uint *)(param_5 + 0x90) >> 0x14 & 0x7f))) &&
          ((&DAT_060f3108)[(longlong)iVar1 + (ulonglong)uVar3 * 8] != '\0')) &&
         (pPetCollar = *(CItem **)(&DAT_068ac9a8 + (ulonglong)uVar3 * 8), pPetCollar != (CItem *)0x0
         )) {
        this = (User *)(**(code **)(*param_2 + 0x58))(param_2);
        User::SummonPet(this,pPetCollar);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
    }
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__CSkillEffect_i_summon_p_00a710b0,
                 u___SkillFxFunc_cpp_00a63e18,0x2743,*(undefined4 *)(param_5 + 0x90),uVar6);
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

