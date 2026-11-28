// CSkillEffect_i_summon::Instant() @ 0x7ccdc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_summon::Instant() */

void __thiscall CSkillEffect_i_summon::Instant(CSkillEffect_i_summon *this)

{
  int iVar1;
  char cVar2;
  longlong *plVar3;
  longlong *in_RDX;
  longlong lVar4;
  CSkillEffect_i_summon *pCVar5;
  ulonglong uVar6;
  CSkillEffect_i_summon *pCVar7;
  
  if ((DAT_0e418d98 & 1) == 0) {
    DAT_0e418d98 = DAT_0e418d98 | 1;
    _DAT_0e418d94 = FUN_00401500(u_CSkillEffect_i_summon__Instant___00a70cb0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_summon__Instant___00a70cb0;
  cVar2 = (**(code **)(*in_RDX + 0x28))();
  if (cVar2 == '\0') {
    FUN_0064dc60(&DAT_06f90a90,2,u_CSkillEffect_i_summon__Instant_f_00a70c40);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    plVar3 = (longlong *)(**(code **)(*in_RDX + 0x58))();
    if (*(ulonglong *)(this + 0x60) < 8) {
      pCVar7 = this + 0x48;
    }
    else {
      pCVar7 = *(CSkillEffect_i_summon **)(this + 0x48);
    }
    if (*(ulonglong *)(this + 0x30) < 8) {
      pCVar5 = this + 0x18;
    }
    else {
      pCVar5 = *(CSkillEffect_i_summon **)(this + 0x18);
    }
    (**(code **)(*plVar3 + 0x790))
              (plVar3,pCVar5,*(undefined4 *)(this + 0x38),pCVar7,*(undefined4 *)(this + 0x68));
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

