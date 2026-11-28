// void CSkillEffect_i_transmit_m_power::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7b1f00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_transmit_m_power::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_transmit_m_power::Instant
          (CSkillEffect_i_transmit_m_power *this,longlong *param_2,longlong *param_3,
          longlong param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  if ((DAT_0e4185a8 & 1) == 0) {
    DAT_0e4185a8 = DAT_0e4185a8 | 1;
    _DAT_0e4185a4 = FUN_00401500(u_void_CSkillEffect_i_transmit_m_p_00a665f0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_transmit_m_p_00a665f0;
  if (param_2 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  }
  else {
    if ((param_3 != (longlong *)0x0) &&
       (cVar3 = (**(code **)(*param_3 + 0x38))(param_3), cVar3 != '\0')) {
      if (param_4 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      plVar4 = (longlong *)(**(code **)(*param_3 + 0x50))(param_3);
      cVar3 = (**(code **)(*param_2 + 0x28))(param_2);
      if (cVar3 != '\0') {
        iVar1 = *(int *)(this + 0x10);
        if (iVar1 == 1) {
          lVar6 = (**(code **)(*param_2 + 0x58))(param_2);
          FUN_00410920(*(undefined8 *)(lVar6 + 0x2670),0x364);
        }
        else if (iVar1 == 2) {
          lVar6 = (**(code **)(*param_2 + 0x58))(param_2);
          FUN_00410920(*(undefined8 *)(lVar6 + 0x2670),0x365);
        }
        else if (iVar1 == 3) {
          lVar6 = (**(code **)(*param_2 + 0x58))(param_2);
          FUN_00410920(*(undefined8 *)(lVar6 + 0x2670),0x366);
        }
      }
      uVar2 = *(uint *)((longlong)plVar4 + 0xbd4);
      if (uVar2 == 0) {
        *(undefined4 *)((longlong)plVar4 + 0xbd4) = *(undefined4 *)(this + 0x10);
        *(undefined2 *)(plVar4 + 0x17b) = 0;
      }
      else if (uVar2 < 0x10) {
        *(uint *)((longlong)plVar4 + 0xbd4) = *(int *)(this + 0x10) * 0x10 + uVar2;
        *(undefined2 *)(plVar4 + 0x17b) = 0;
      }
      else if (uVar2 < 0x100) {
        *(uint *)((longlong)plVar4 + 0xbd4) = *(int *)(this + 0x10) * 0x100 + uVar2;
        *(undefined2 *)(plVar4 + 0x17b) = 0;
      }
      else if (uVar2 < 0x1000) {
        *(uint *)((longlong)plVar4 + 0xbd4) = *(int *)(this + 0x10) * 0x1000 + uVar2;
        *(undefined2 *)(plVar4 + 0x17b) = 0;
      }
      else if (uVar2 < 0x10000) {
        *(uint *)((longlong)plVar4 + 0xbd4) = *(int *)(this + 0x10) * 0x10000 + uVar2;
        *(undefined2 *)(plVar4 + 0x17b) = 0;
      }
      else if (uVar2 < 0x100000) {
        *(uint *)((longlong)plVar4 + 0xbd4) = *(int *)(this + 0x10) * 0x100000 + uVar2;
        *(undefined2 *)(plVar4 + 0x17b) = 0;
      }
      else if (uVar2 < 0x1000000) {
        *(uint *)((longlong)plVar4 + 0xbd4) = *(int *)(this + 0x10) * 0x1000000 + uVar2;
        *(undefined2 *)(plVar4 + 0x17b) = 0;
      }
      else {
        if (0xfffffff < uVar2) {
          cVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
          if (cVar3 != '\0') {
            lVar6 = (**(code **)(*plVar4 + 0x58))(plVar4);
            FUN_00410920(*(undefined8 *)(lVar6 + 0x2670),0x362);
          }
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                         0x4c158) * 4) + -1;
          return;
        }
        *(uint *)((longlong)plVar4 + 0xbd4) = *(int *)(this + 0x10) * 0x10000000 + uVar2;
        *(undefined2 *)(plVar4 + 0x17b) = 0;
      }
      cVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
      if (cVar3 != '\0') {
        iVar1 = *(int *)(this + 0x10);
        if (iVar1 == 1) {
          lVar6 = (**(code **)(*plVar4 + 0x58))(plVar4);
          FUN_00410920(*(undefined8 *)(lVar6 + 0x2670),0x35f);
        }
        else if (iVar1 == 2) {
          lVar6 = (**(code **)(*plVar4 + 0x58))(plVar4);
          FUN_00410920(*(undefined8 *)(lVar6 + 0x2670),0x360);
        }
        else if (iVar1 == 3) {
          lVar6 = (**(code **)(*plVar4 + 0x58))(plVar4);
          FUN_00410920(*(undefined8 *)(lVar6 + 0x2670),0x361);
        }
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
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

