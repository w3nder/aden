// CSkillEffect_i_cub_m_attack::Instant() @ 0x7b7b60 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_cub_m_attack::Instant() */

void __thiscall CSkillEffect_i_cub_m_attack::Instant(CSkillEffect_i_cub_m_attack *this)

{
  int iVar1;
  char cVar2;
  longlong in_RDX;
  longlong *plVar3;
  longlong *plVar4;
  longlong *in_R8;
  longlong lVar5;
  longlong in_R9;
  ulonglong uVar6;
  undefined8 extraout_XMM0_Qa;
  longlong in_stack_00000028;
  
  if ((DAT_0e418640 & 1) == 0) {
    DAT_0e418640 = DAT_0e418640 | 1;
    _DAT_0e41863c = FUN_00401500(u_CSkillEffect_i_cub_m_attack__Ins_00a67670);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_cub_m_attack__Ins_00a67670;
  if (in_RDX == 0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  }
  else if (in_R8 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  }
  else if (in_R9 == 0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  }
  else if (in_stack_00000028 == 0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  }
  else {
    plVar4 = (longlong *)0x0;
    plVar3 = (longlong *)0x0;
    cVar2 = (**(code **)(*in_R8 + 0x38))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*in_R8 + 0x168))();
      if (cVar2 != '\0') {
        plVar3 = (longlong *)(**(code **)(*in_R8 + 0x1c8))();
        FUN_00627d10(plVar3[7],u___SkillFxFunc_cpp_00a63e18,0x17d9);
        (**(code **)(*plVar3 + 0x2f8))(plVar3);
        FUN_00628010(plVar3[7],0,0);
      }
    }
    else {
      FUN_00443020(extraout_XMM0_Qa,u___SkillFxFunc_cpp_00a63e18,0x17d1);
      FUN_00443a00();
      plVar4 = in_R8;
    }
    FUN_00916c50(*(undefined8 *)(in_stack_00000028 + 0x48));
    cVar2 = (**(code **)(*in_R8 + 0x38))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*in_R8 + 0x168))();
      if (cVar2 != '\0') {
        (**(code **)(*plVar3 + 0x2f0))(plVar3);
      }
    }
    else {
      (**(code **)(*plVar4 + 0x5f8))(plVar4);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

