// void CSkillEffect_i_energy_attack::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7ad310 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_energy_attack::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_energy_attack::Instant
          (CSkillEffect_i_energy_attack *this,CCreature *param_2,CCreature *param_3,longlong param_4
          )

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  CCreature *this_00;
  longlong lVar7;
  CCreature *pCVar8;
  ulonglong uVar9;
  longlong *plVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dCriticalBonus;
  double local_res10;
  
  if ((DAT_0e4184e8 & 1) == 0) {
    DAT_0e4184e8 = DAT_0e4184e8 | 1;
    _DAT_0e4184e4 = FUN_00401500(u_void_CSkillEffect_i_energy_attac_00a652c0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar5) * 8) =
       u_void_CSkillEffect_i_energy_attac_00a652c0;
  if ((param_2 == (CCreature *)0x0) ||
     (cVar2 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2), cVar2 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    iVar5 = *(int *)(param_2 + 0xbac);
    if (iVar5 == 0) {
      lVar7 = (**(code **)(*(longlong *)param_2 + 0x58))(param_2);
      FUN_00410920(*(undefined8 *)(lVar7 + 0x2670),0x235);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      pCVar8 = (CCreature *)0x0;
      plVar10 = (longlong *)0x0;
      dVar11 = 0.0;
      bVar1 = false;
      FUN_00443020(param_2,u___SkillFxFunc_cpp_00a63e18,0xad0);
      dVar13 = *(double *)(*(longlong *)(param_2 + 0x588) + 0x5b0);
      FUN_00443a00(param_2);
      cVar2 = (**(code **)(*(longlong *)param_3 + 0x38))(param_3);
      dCriticalBonus = _DAT_0097e8d8;
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*(longlong *)param_3 + 0x168))(param_3);
        if (cVar2 != '\0') {
          plVar10 = (longlong *)(**(code **)(*(longlong *)param_3 + 0x1c8))(param_3);
          FUN_00627d10(plVar10[7],u___SkillFxFunc_cpp_00a63e18,0xaeb);
          local_res10 = (double)(**(code **)(*plVar10 + 0x300))(plVar10);
          FUN_00628010(plVar10[7],0,0);
        }
      }
      else {
        FUN_00443020(param_3,u___SkillFxFunc_cpp_00a63e18,0xadb);
        local_res10 = *(double *)(*(longlong *)(param_3 + 0x588) + 0x5b8);
        bVar3 = CCreature::IsShieldDefend(param_3,param_2,dCriticalBonus);
        bVar1 = false;
        if (bVar3) {
          cVar2 = (**(code **)(*(longlong *)param_3 + 0x28))(param_3);
          if (cVar2 != '\0') {
            lVar7 = (**(code **)(*(longlong *)param_3 + 0x58))(param_3);
            FUN_00410920(*(undefined8 *)(lVar7 + 0x2670),0x6f);
          }
          dVar11 = (double)(**(code **)(*(longlong *)param_3 + 0x4c8))(param_3);
          iVar4 = rand();
          dVar15 = (double)iVar4 / _DAT_0098b748;
          dVar14 = DAT_0098e5a0 - 0.0;
          dVar12 = (double)(**(code **)(*(longlong *)param_3 + 0x650))(param_3);
          if (dVar15 * dVar14 + 0.0 <= dVar12 * DAT_009ed6e8) {
            bVar1 = true;
          }
        }
        FUN_00443a00(param_3);
        pCVar8 = param_3;
      }
      cVar2 = (**(code **)(*(longlong *)param_3 + 0x38))(param_3);
      dVar12 = dCriticalBonus;
      if (cVar2 != '\0') {
        uVar6 = (**(code **)(*(longlong *)param_3 + 0x50))(param_3);
        dVar12 = (double)FUN_004d8f10(uVar6,*(undefined4 *)(param_4 + 0xd8));
        this_00 = (CCreature *)(**(code **)(*(longlong *)param_3 + 0x50))(param_3);
        dVar14 = CCreature::GetAttributeBonus(this_00,param_2);
        dVar12 = dVar12 * dVar14;
      }
      dVar14 = dCriticalBonus;
      if (*(int *)(*(longlong *)(param_2 + 0x588) + 0x35c) != 0) {
        dVar14 = *(double *)(*(longlong *)(param_2 + 0x588) + 0x360) + dCriticalBonus;
        if ((*(short *)(param_2 + 0xbe8) == 1) || (*(short *)(param_2 + 0xbe8) == 2)) {
          *(undefined2 *)(param_2 + 0xbe8) = 2;
        }
        else {
          CCreature::TurnOffSoulshot(param_2);
        }
      }
      if (!bVar1) {
        dCriticalBonus =
             (((dVar14 * dVar13 + *(double *)(this + 0x10)) *
               ((double)(iVar5 + -1) * DAT_009b7288 + dCriticalBonus) * DAT_00a073c0) /
             (local_res10 + dVar11)) * dVar12;
        cVar2 = (**(code **)(*(longlong *)param_3 + 0x28))(param_3);
        if (cVar2 != '\0') {
          lVar7 = (**(code **)(*(longlong *)param_2 + 0x50))(param_2);
          dCriticalBonus = dCriticalBonus * *(double *)(lVar7 + 0xa68);
        }
        iVar5 = rand();
        dVar12 = (double)iVar5 / _DAT_0098b748;
        dVar13 = DAT_0098e5a0 - 0.0;
        dVar11 = (double)(**(code **)(*(longlong *)param_2 + 0x668))(param_2);
        if (dVar12 * dVar13 + 0.0 < (dVar11 * (double)*(int *)(this + 0x18)) / DAT_0098e5a0) {
          dCriticalBonus = dCriticalBonus * DAT_009ed6e8;
        }
      }
      cVar2 = (**(code **)(*(longlong *)param_3 + 0x38))(param_3);
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*(longlong *)param_3 + 0x168))(param_3);
        if (cVar2 != '\0') {
          (**(code **)(*plVar10 + 0x2f0))(plVar10,param_2,dCriticalBonus);
        }
      }
      else {
        (**(code **)(*(longlong *)pCVar8 + 0x5f8))(pCVar8,param_2,dCriticalBonus,1,1);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  return;
}

