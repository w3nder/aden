// CSkillEffect_i_summon_water_dot_cubic::Instant() @ 0x7b1100 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_summon_water_dot_cubic::Instant() */

void __thiscall
CSkillEffect_i_summon_water_dot_cubic::Instant(CSkillEffect_i_summon_water_dot_cubic *this)

{
  int iVar1;
  char cVar2;
  CCreature *pCVar3;
  longlong *in_RDX;
  ulonglong uVar4;
  longlong *in_R8;
  longlong lVar5;
  longlong in_R9;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0e418580 & 1) == 0) {
    DAT_0e418580 = DAT_0e418580 | 1;
    _DAT_0e41857c = FUN_00401500(u_CSkillEffect_i_summon_water_dot__00a66280);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_summon_water_dot__00a66280;
  if (in_RDX == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  }
  else {
    if ((in_R8 != (longlong *)0x0) && (cVar2 = (**(code **)(*in_R8 + 0x38))(), cVar2 != '\0')) {
      if (in_R9 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      pCVar3 = (CCreature *)(**(code **)(*in_R8 + 0x50))();
      cVar2 = CCreature::SummonCubic(pCVar3,7,*(undefined4 *)(this + 0x10),in_RDX == in_R8,uVar6);
      if ((cVar2 == '\0') && (cVar2 = (**(code **)(*in_RDX + 0x28))(), cVar2 != '\0')) {
        lVar5 = (**(code **)(*in_RDX + 0x58))();
        FUN_00410920(*(undefined8 *)(lVar5 + 0x2670),0x238);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

