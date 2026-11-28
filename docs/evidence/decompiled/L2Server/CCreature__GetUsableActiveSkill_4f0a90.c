// CSkillInfo* CCreature::GetUsableActiveSkill(int skillid) @ 0x4f0a90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillInfo* CCreature::GetUsableActiveSkill(int skillid) */

undefined8 __thiscall CCreature::GetUsableActiveSkill(CCreature *this,int param_2)

{
  char cVar1;
  int iVar2;
  CCreature *pCVar3;
  CCreature *pCVar4;
  CCreature *pCVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  CCreature **ppCVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  CCreature *local_60;
  undefined8 *local_58;
  CCreature *local_50;
  undefined8 *local_48;
  CCreature *local_40;
  CCreature *local_38;
  
  if ((DAT_01048670 & 1) == 0) {
    DAT_01048670 = DAT_01048670 | 1;
    _DAT_0104866c = FUN_00401500(u_CSkillInfo__CCreature__GetUsable_009b6030);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar2) * 8) =
       u_CSkillInfo__CCreature__GetUsable_009b6030;
  uVar10 = 0;
  FUN_00627d10(this + 0xec8,u___Creature_server_cpp_009b19a8,0x24f4);
  local_60 = this + 0xef8;
  puVar7 = (undefined8 *)(*(undefined8 **)(this + 0xf00))[1];
  cVar1 = *(char *)((longlong)puVar7 + 0x29);
  local_58 = *(undefined8 **)(this + 0xf00);
  while (cVar1 == '\0') {
    if (*(int *)(puVar7 + 3) < param_2) {
      puVar6 = (undefined8 *)puVar7[2];
      puVar7 = local_58;
    }
    else {
      puVar6 = (undefined8 *)*puVar7;
    }
    local_58 = puVar7;
    puVar7 = puVar6;
    cVar1 = *(char *)((longlong)puVar6 + 0x29);
  }
  if ((local_58 == *(undefined8 **)(this + 0xf00)) || (param_2 < *(int *)(local_58 + 3))) {
    local_48 = *(undefined8 **)(this + 0xf00);
    local_50 = local_60;
    ppCVar8 = &local_50;
  }
  else {
    ppCVar8 = &local_60;
  }
  pCVar3 = *ppCVar8;
  local_40 = pCVar3;
  local_38 = ppCVar8[1];
  pCVar4 = *(CCreature **)(this + 0xf00);
  if ((pCVar3 == (CCreature *)0x0) || (pCVar3 != local_60)) {
    FUN_00912aa0(0,0,0,0,0);
  }
  pCVar5 = local_38;
  if (local_38 != pCVar4) {
    if (pCVar3 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (pCVar5 == *(CCreature **)(pCVar3 + 8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    uVar10 = *(undefined8 *)(pCVar5 + 0x20);
  }
  FUN_00628010(this + 0xec8,u___Creature_server_cpp_009b19a8,0x24fc);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
               4) + -1;
  return uVar10;
}

