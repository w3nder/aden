// void CSkillEffect_i_focus_energy::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7ad070 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_focus_energy::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_focus_energy::Instant
          (CSkillEffect_i_focus_energy *this,longlong *param_2,undefined8 param_3,undefined8 param_4
          )

{
  int iVar1;
  char cVar2;
  DWORD DVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_0e4184e0 & 1) == 0) {
    DAT_0e4184e0 = DAT_0e4184e0 | 1;
    _DAT_0e4184dc = FUN_00401500(u_void_CSkillEffect_i_focus_energy_00a65170);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_focus_energy_00a65170;
  if ((param_2 == (longlong *)0x0) ||
     (cVar2 = (**(code **)(*param_2 + 0x28))(param_2), cVar2 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
          0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar5)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680,param_4,uVar7);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + lVar5) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 8 + lVar5) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x10 + lVar5) =
       u___SkillFxFunc_cpp_00a63e18;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x18 + lVar5) =
       0xaa1;
  LOCK();
  *(int *)(&DAT_01160390 + lVar5) = *(int *)(&DAT_01160390 + lVar5) + 1;
  UNLOCK();
  FUN_00627d10(param_2[0xb3],u_d__work_l2server_creature_h_0097f6e0,0x532);
  iVar1 = *(int *)((longlong)param_2 + 0xbac);
  if ((iVar1 < *(int *)(this + 0x10)) && (iVar1 < 9)) {
    *(int *)((longlong)param_2 + 0xbac) = iVar1 + 1;
    if (iVar1 + 1 == 1) {
      DVar3 = GetTickCount();
      *(DWORD *)(param_2 + 0x176) = DVar3;
    }
    FUN_00429f10(param_2);
    lVar5 = (**(code **)(*param_2 + 0x58))(param_2);
    SendSystemMessage_d((uint)*(undefined8 *)(lVar5 + 0x2670),0x143);
    plVar4 = (longlong *)(**(code **)(*param_2 + 0x58))(param_2);
    (**(code **)(*plVar4 + 0x750))(plVar4);
  }
  else {
    FUN_00429f10(param_2);
    lVar5 = (**(code **)(*param_2 + 0x58))(param_2);
    FUN_00410920(*(undefined8 *)(lVar5 + 0x2670),0x144);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

