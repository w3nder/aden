// void CSkillEffect_i_change_hair_style::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7b32b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_change_hair_style::Instant(CCreature *pSkillUser, CObject *pTarget,
   CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_change_hair_style::Instant
          (CSkillEffect_i_change_hair_style *this,longlong *param_2,longlong *param_3,
          longlong param_4)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  if ((DAT_0e4185d0 & 1) == 0) {
    DAT_0e4185d0 = DAT_0e4185d0 | 1;
    _DAT_0e4185cc = FUN_00401500(u_void_CSkillEffect_i_change_hair__00a66cb0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_change_hair__00a66cb0;
  if (param_2 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  }
  else {
    cVar2 = (**(code **)(*param_2 + 0x38))(param_2);
    if (cVar2 == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else if (param_4 == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      if ((param_3 != (longlong *)0x0) &&
         (cVar2 = (**(code **)(*param_3 + 0x28))(param_3), cVar2 != '\0')) {
        uVar3 = (**(code **)(*param_3 + 0x50))(param_3);
        FUN_004e4cb0(uVar3);
        lVar6 = (**(code **)(*param_3 + 0x58))(param_3);
        *(undefined4 *)(*(longlong *)(lVar6 + 0x588) + 0x110) = *(undefined4 *)(this + 0x10);
        uVar3 = (**(code **)(*param_3 + 0x58))(param_3);
        CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,uVar3,0,1);
        plVar4 = (longlong *)(**(code **)(*param_3 + 0x58))(param_3);
        (**(code **)(*plVar4 + 0x730))(plVar4,0);
        plVar4 = (longlong *)(**(code **)(*param_3 + 0x58))(param_3);
        (**(code **)(*plVar4 + 0x728))(plVar4,0);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  return;
}

