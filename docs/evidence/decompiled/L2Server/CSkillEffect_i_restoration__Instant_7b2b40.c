// void CSkillEffect_i_restoration::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7b2b40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_restoration::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_restoration::Instant
          (CSkillEffect_i_restoration *this,longlong *param_2,undefined8 param_3,longlong param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  User *pUVar5;
  CSkillEffect_i_restoration *pCVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 *local_50;
  
  if ((DAT_0e4185b8 & 1) == 0) {
    DAT_0e4185b8 = DAT_0e4185b8 | 1;
    _DAT_0e4185b4 = FUN_00401500(u_void_CSkillEffect_i_restoration__00a668b0);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_restoration__00a668b0;
  if (param_2 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar8 * 4) = *(int *)(&DAT_01579d70 + lVar8 * 4) + -1;
  }
  else {
    cVar2 = (**(code **)(*param_2 + 0x28))(param_2);
    if (cVar2 == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      cVar2 = (**(code **)(*param_2 + 0x250))(param_2);
      if (cVar2 == '\0') {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8)
                                     + 0x4c158) * 4) + -1;
      }
      else if (param_4 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8)
                                     + 0x4c158) * 4) + -1;
      }
      else {
        if (*(ulonglong *)(this + 0x30) < 8) {
          pCVar6 = this + 0x18;
        }
        else {
          pCVar6 = *(CSkillEffect_i_restoration **)(this + 0x18);
        }
        uVar4 = CObjectDB::GetClassIdFromName((CObjectDB *)&DAT_0bc5d810,pCVar6);
        pUVar5 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
        bVar3 = User::IsNowTrade(pUVar5);
        if (bVar3) {
          pUVar5 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
          User::TradeCancel(pUVar5);
        }
        local_84 = *(int *)(param_4 + 0x164);
        if (local_84 == -1) {
          local_88 = 0;
          local_7c = 0;
          local_78 = 0;
          local_74 = 0;
          local_70 = &LAB_00422850;
          local_80 = *(undefined4 *)(this + 0x38);
          local_84 = uVar4;
          (**(code **)(*param_2 + 0x568))(param_2,1,&local_88);
        }
        else {
          local_88 = 0;
          local_7c = 0;
          local_78 = 0;
          local_74 = 0;
          local_70 = &LAB_00422850;
          local_68 = 0;
          local_5c = 0;
          local_58 = 0;
          local_54 = 0;
          local_50 = &LAB_00422850;
          local_80 = 0xffffffff;
          local_60 = *(undefined4 *)(this + 0x38);
          local_64 = uVar4;
          (**(code **)(*param_2 + 0x568))(param_2,2,&local_88);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8)
                                     + 0x4c158) * 4) + -1;
      }
    }
  }
  return;
}

