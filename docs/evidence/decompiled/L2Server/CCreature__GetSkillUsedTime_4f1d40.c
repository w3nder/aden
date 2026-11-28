// DWORD* CCreature::GetSkillUsedTime(int skillid, int level) @ 0x4f1d40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* DWORD* CCreature::GetSkillUsedTime(int skillid, int level) */

DWORD * __thiscall CCreature::GetSkillUsedTime(CCreature *this,int skillid,int level)

{
  int iVar1;
  CCreature *pCVar2;
  CCreature *pCVar3;
  undefined8 *puVar4;
  char cVar5;
  CCreature **ppCVar6;
  longlong lVar7;
  undefined8 *puVar8;
  CCreature *pCVar9;
  CCreature *pCVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined2 local_68;
  undefined1 local_66;
  undefined8 local_60;
  CCreature *local_58;
  undefined8 *local_50;
  CCreature *local_48;
  undefined8 local_40;
  CCreature *local_38;
  CCreature *local_30;
  
  local_60 = 0xfffffffffffffffe;
  if ((DAT_010486a0 & 1) == 0) {
    DAT_010486a0 = DAT_010486a0 | 1;
    _DAT_0104869c = FUN_00401500(u_DWORD__CCreature__GetSkillUsedTi_009b6410);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_DWORD__CCreature__GetSkillUsedTi_009b6410;
  local_68 = (undefined2)skillid;
  pCVar10 = this + 0xdc8;
  puVar11 = (undefined8 *)(*(undefined8 **)(this + 0xdd0))[1];
  cVar5 = *(char *)((longlong)puVar11 + 0x21);
  puVar4 = *(undefined8 **)(this + 0xdd0);
  local_66 = (char)level;
  while (cVar5 == '\0') {
    cVar5 = FUN_007985b0(puVar11 + 3,&local_68);
    if (cVar5 == '\0') {
      puVar8 = (undefined8 *)*puVar11;
    }
    else {
      puVar8 = (undefined8 *)puVar11[2];
      puVar11 = puVar4;
    }
    puVar4 = puVar11;
    puVar11 = puVar8;
    cVar5 = *(char *)((longlong)puVar8 + 0x21);
  }
  local_50 = puVar4;
  local_58 = pCVar10;
  if ((puVar4 == *(undefined8 **)(this + 0xdd0)) ||
     (cVar5 = FUN_007985b0(&local_68,puVar4 + 3), cVar5 != '\0')) {
    local_40 = *(undefined8 *)(this + 0xdd0);
    local_48 = pCVar10;
    ppCVar6 = &local_48;
  }
  else {
    ppCVar6 = &local_58;
  }
  pCVar2 = *ppCVar6;
  local_38 = pCVar2;
  local_30 = ppCVar6[1];
  pCVar3 = *(CCreature **)(this + 0xdd0);
  pCVar9 = (CCreature *)0x0;
  if ((pCVar2 == (CCreature *)0x0) || (pCVar2 != pCVar10)) {
    FUN_00912aa0(0,0,0,0,0);
  }
  pCVar10 = local_30;
  if (local_30 != pCVar3) {
    if (pCVar2 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (pCVar10 == *(CCreature **)(pCVar2 + 8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    pCVar9 = pCVar10 + 0x1c;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
               4) + -1;
  return (DWORD *)pCVar9;
}

