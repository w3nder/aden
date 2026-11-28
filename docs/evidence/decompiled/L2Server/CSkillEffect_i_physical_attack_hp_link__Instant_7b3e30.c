// CSkillEffect_i_physical_attack_hp_link::Instant() @ 0x7b3e30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_physical_attack_hp_link::Instant() */

void __thiscall
CSkillEffect_i_physical_attack_hp_link::Instant(CSkillEffect_i_physical_attack_hp_link *this)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  CCreature *this_00;
  undefined8 uVar7;
  CCreature *in_RDX;
  CCreature *pCVar8;
  CCreature *in_R8;
  longlong lVar9;
  longlong in_R9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined8 extraout_XMM0_Qa;
  double dVar12;
  
  if ((DAT_0e4185f0 & 1) == 0) {
    DAT_0e4185f0 = DAT_0e4185f0 | 1;
    _DAT_0e4185ec = FUN_00401500(u_CSkillEffect_i_physical_attack_h_00a67040);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar6) * 8) =
       u_CSkillEffect_i_physical_attack_h_00a67040;
  if (in_R8 == (CCreature *)0x0) {
    *(int *)(&DAT_01579d70 + lVar9 * 4) = *(int *)(&DAT_01579d70 + lVar9 * 4) + -1;
  }
  else {
    cVar4 = (**(code **)(*(longlong *)in_R8 + 0x38))();
    if ((((cVar4 == '\0') && (cVar4 = (**(code **)(*(longlong *)in_R8 + 0x170))(), cVar4 == '\0'))
        && (cVar4 = (**(code **)(*(longlong *)in_R8 + 0x180))(), cVar4 == '\0')) &&
       (cVar4 = (**(code **)(*(longlong *)in_R8 + 0x1a0))(), cVar4 == '\0')) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else {
      cVar4 = (**(code **)(*(longlong *)in_R8 + 0x38))();
      if ((cVar4 == '\0') || (cVar4 = (**(code **)(*(longlong *)in_R8 + 0x250))(), cVar4 != '\0')) {
        pCVar8 = (CCreature *)0x0;
        plVar11 = (longlong *)0x0;
        bVar1 = false;
        lVar9 = (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 0x4e208;
        if (9999 < *(int *)(&DAT_01160390 + lVar9)) {
          FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
        }
        *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + lVar9) =
             0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 8 + lVar9) = 0;
        *(wchar_t **)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x10 + lVar9) =
             u___SkillFxFunc_cpp_00a63e18;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x18 + lVar9) = 0x14e8;
        LOCK();
        *(int *)(&DAT_01160390 + lVar9) = *(int *)(&DAT_01160390 + lVar9) + 1;
        UNLOCK();
        FUN_00627d10(*(undefined8 *)(in_RDX + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x545);
        FUN_00443a00();
        cVar4 = (**(code **)(*(longlong *)in_R8 + 0x38))();
        dVar3 = DAT_0098e5a0;
        dVar2 = _DAT_0098b748;
        dVar12 = _DAT_0097e8d8;
        if (cVar4 == '\0') {
          cVar4 = (**(code **)(*(longlong *)in_R8 + 0x168))();
          if (cVar4 != '\0') {
            plVar11 = (longlong *)(**(code **)(*(longlong *)in_R8 + 0x1c8))();
            FUN_00627d10(plVar11[7],u___SkillFxFunc_cpp_00a63e18,0x1502);
            (**(code **)(*plVar11 + 0x300))(plVar11);
            FUN_00628010(plVar11[7],0,0);
          }
        }
        else {
          FUN_00443020(extraout_XMM0_Qa,u___SkillFxFunc_cpp_00a63e18,0x14f3);
          (**(code **)(*(longlong *)in_R8 + 0x4b8))();
          bVar5 = CCreature::IsShieldDefend(in_R8,in_RDX,dVar12);
          bVar1 = false;
          if (bVar5) {
            cVar4 = (**(code **)(*(longlong *)in_R8 + 0x28))();
            if (cVar4 != '\0') {
              lVar9 = (**(code **)(*(longlong *)in_R8 + 0x58))();
              FUN_00410920(*(undefined8 *)(lVar9 + 0x2670),0x6f);
            }
            (**(code **)(*(longlong *)in_R8 + 0x4c8))();
            iVar6 = rand();
            dVar12 = (double)(**(code **)(*(longlong *)in_R8 + 0x650))();
            if (((double)iVar6 / dVar2) * (dVar3 - 0.0) + 0.0 <= dVar12 * DAT_009ed6e8) {
              bVar1 = true;
            }
          }
          FUN_00443a00();
          pCVar8 = in_R8;
        }
        rand();
        if ((pCVar8 != (CCreature *)0x0) &&
           (cVar4 = (**(code **)(*(longlong *)pCVar8 + 0x38))(pCVar8), cVar4 != '\0')) {
          this_00 = (CCreature *)(**(code **)(*(longlong *)pCVar8 + 0x50))(pCVar8);
          CCreature::GetAttributeBonus(this_00,in_RDX);
          uVar7 = (**(code **)(*(longlong *)pCVar8 + 0x50))(pCVar8);
          FUN_004d8f10(uVar7,*(undefined4 *)(in_R9 + 0xd8));
        }
        if (*(int *)(*(longlong *)(in_RDX + 0x588) + 0x35c) != 0) {
          if ((*(short *)(in_RDX + 0xbe8) == 1) || (*(short *)(in_RDX + 0xbe8) == 2)) {
            *(undefined2 *)(in_RDX + 0xbe8) = 2;
          }
          else {
            CCreature::TurnOffSoulshot(in_RDX);
          }
        }
        if ((!bVar1) && (cVar4 = (**(code **)(*(longlong *)in_R8 + 0x28))(), cVar4 != '\0')) {
          (**(code **)(*(longlong *)in_RDX + 0x50))();
        }
        cVar4 = (**(code **)(*(longlong *)in_R8 + 0x38))();
        if (cVar4 == '\0') {
          cVar4 = (**(code **)(*(longlong *)in_R8 + 0x168))();
          if (cVar4 != '\0') {
            (**(code **)(*plVar11 + 0x2f0))(plVar11);
          }
        }
        else {
          (**(code **)(*(longlong *)pCVar8 + 0x5f8))(pCVar8);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
      }
      else {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
      }
    }
  }
  return;
}

