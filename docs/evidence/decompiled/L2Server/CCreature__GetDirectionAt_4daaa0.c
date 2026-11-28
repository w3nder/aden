// SkillFxPositionType CCreature::GetDirectionAt(CCreature* pCreature) @ 0x4daaa0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* SkillFxPositionType CCreature::GetDirectionAt(CCreature* pCreature) */

undefined8 __thiscall CCreature::GetDirectionAt(CCreature *this,longlong *param_2)

{
  int iVar1;
  int *piVar2;
  double *pdVar3;
  double *pdVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  double dVar10;
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined1 local_58 [24];
  undefined1 local_40 [48];
  
  local_60 = 0xfffffffffffffffe;
  if ((DAT_01048350 & 1) == 0) {
    DAT_01048350 = DAT_01048350 | 1;
    _DAT_0104834c = FUN_00401500(u_SkillFxPositionType_CCreature__G_009b1e20);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_SkillFxPositionType_CCreature__G_009b1e20;
  piVar2 = (int *)(**(code **)(*param_2 + 0xb0))(param_2,local_68);
  *(undefined2 *)((longlong)piVar2 + 2) = 0;
  iVar1 = *piVar2;
  pdVar3 = (double *)(**(code **)(*(longlong *)this + 0xa8))(this,local_58);
  pdVar4 = (double *)(**(code **)(*param_2 + 0xa8))(param_2,local_40);
  dVar10 = (double)FUN_00918c50(pdVar4[1] - pdVar3[1],*pdVar4 - *pdVar3);
  uVar9 = iVar1 - ((int)((dVar10 * DAT_009b1460) / DAT_009b1458) & 0xffffU);
  uVar6 = (int)uVar9 >> 0x1f;
  uVar6 = (uVar9 ^ uVar6) - uVar6 & 0xffff;
  if (((uVar6 < 0x2000) || (0x6000 < uVar6)) && (0x4000 < uVar6 - 0xa000)) {
    uVar5 = 2;
    if (uVar6 - 0x2000 < 0xc001) {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 1;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return uVar5;
}

