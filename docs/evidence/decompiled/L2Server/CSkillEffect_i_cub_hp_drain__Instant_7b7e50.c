// CSkillEffect_i_cub_hp_drain::Instant() @ 0x7b7e50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_cub_hp_drain::Instant() */

void __thiscall CSkillEffect_i_cub_hp_drain::Instant(CSkillEffect_i_cub_hp_drain *this)

{
  int iVar1;
  char cVar2;
  longlong in_RDX;
  ulonglong uVar3;
  longlong *in_R8;
  longlong lVar4;
  longlong in_R9;
  undefined8 extraout_XMM0_Qa;
  double dVar5;
  longlong in_stack_00000028;
  
  if ((DAT_0e418648 & 1) == 0) {
    DAT_0e418648 = DAT_0e418648 | 1;
    _DAT_0e418644 = FUN_00401500(u_CSkillEffect_i_cub_hp_drain__Ins_00a676f0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_cub_hp_drain__Ins_00a676f0;
  if (in_RDX == 0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    if ((in_R8 != (longlong *)0x0) && (cVar2 = (**(code **)(*in_R8 + 0x38))(), cVar2 != '\0')) {
      if (in_R9 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      if (in_stack_00000028 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      FUN_00443020(extraout_XMM0_Qa,u___SkillFxFunc_cpp_00a63e18,0x1806);
      FUN_00443a00();
      FUN_00916c50(*(undefined8 *)(in_stack_00000028 + 0x48));
      dVar5 = (double)(**(code **)(*in_R8 + 0x5f8))();
      dVar5 = (dVar5 * *(double *)(this + 0x18)) / DAT_0098e5a0;
      FUN_00516540(dVar5,dVar5,0);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

