// int CCreature::GetAcquiredSkillLevel(int nSkilID) @ 0x4f05e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CCreature::GetAcquiredSkillLevel(int nSkilID) */

int __thiscall CCreature::GetAcquiredSkillLevel(CCreature *this,int nSkilID)

{
  char cVar1;
  CCreature *pCVar2;
  CCreature *pCVar3;
  CCreature *pCVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  CCreature **ppCVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  CCreature *local_50;
  undefined8 *local_48;
  CCreature *local_40;
  undefined8 *local_38;
  CCreature *local_30;
  CCreature *local_28;
  
  if ((DAT_01048660 & 1) == 0) {
    DAT_01048660 = DAT_01048660 | 1;
    _DAT_0104865c = FUN_00401500(u_int_CCreature__GetAcquiredSkillL_009b5ef0);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar9) * 8) =
       u_int_CCreature__GetAcquiredSkillL_009b5ef0;
  FUN_00627d10(this + 0xce8,u___Creature_server_cpp_009b19a8,0x24c6);
  local_50 = this + 0xd18;
  puVar6 = (undefined8 *)(*(undefined8 **)(this + 0xd20))[1];
  cVar1 = *(char *)((longlong)puVar6 + 0x21);
  local_48 = *(undefined8 **)(this + 0xd20);
  while (cVar1 == '\0') {
    if (*(int *)(puVar6 + 3) < nSkilID) {
      puVar5 = (undefined8 *)puVar6[2];
      puVar6 = local_48;
    }
    else {
      puVar5 = (undefined8 *)*puVar6;
    }
    local_48 = puVar6;
    puVar6 = puVar5;
    cVar1 = *(char *)((longlong)puVar5 + 0x21);
  }
  if ((local_48 == *(undefined8 **)(this + 0xd20)) || (nSkilID < *(int *)(local_48 + 3))) {
    local_38 = *(undefined8 **)(this + 0xd20);
    local_40 = local_50;
    ppCVar7 = &local_40;
  }
  else {
    ppCVar7 = &local_50;
  }
  pCVar2 = *ppCVar7;
  local_30 = pCVar2;
  local_28 = ppCVar7[1];
  pCVar3 = *(CCreature **)(this + 0xd20);
  if ((pCVar2 == (CCreature *)0x0) || (pCVar2 != local_50)) {
    FUN_00912aa0(0,0,0,0,0);
  }
  pCVar4 = local_28;
  if (local_28 == pCVar3) {
    iVar9 = -1;
  }
  else {
    if (pCVar2 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (pCVar4 == *(CCreature **)(pCVar2 + 8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    iVar9 = *(int *)(pCVar4 + 0x1c);
  }
  FUN_00628010(this + 0xce8,u___Creature_server_cpp_009b19a8,0x24c9);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return iVar9;
}

