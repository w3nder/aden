// DWORD* CCreature::GetItemUsedTime(int itemClassID) @ 0x4f1f90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* DWORD* CCreature::GetItemUsedTime(int itemClassID) */

DWORD * __thiscall CCreature::GetItemUsedTime(CCreature *this,int itemClassID)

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
  CCreature *pCVar10;
  ulonglong uVar11;
  CCreature *local_50;
  undefined8 *local_48;
  CCreature *local_40;
  undefined8 *local_38;
  CCreature *local_30;
  CCreature *local_28;
  
  if ((DAT_010486a8 & 1) == 0) {
    DAT_010486a8 = DAT_010486a8 | 1;
    _DAT_010486a4 = FUN_00401500(u_DWORD__CCreature__GetItemUsedTim_009b64c0);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar2) * 8) =
       u_DWORD__CCreature__GetItemUsedTim_009b64c0;
  local_50 = this + 0xfc0;
  puVar7 = (undefined8 *)(*(undefined8 **)(this + 0xfc8))[1];
  cVar1 = *(char *)((longlong)puVar7 + 0x21);
  local_48 = *(undefined8 **)(this + 0xfc8);
  while (cVar1 == '\0') {
    if (*(int *)(puVar7 + 3) < itemClassID) {
      puVar6 = (undefined8 *)puVar7[2];
      puVar7 = local_48;
    }
    else {
      puVar6 = (undefined8 *)*puVar7;
    }
    local_48 = puVar7;
    puVar7 = puVar6;
    cVar1 = *(char *)((longlong)puVar6 + 0x21);
  }
  if ((local_48 == *(undefined8 **)(this + 0xfc8)) || (itemClassID < *(int *)(local_48 + 3))) {
    local_38 = *(undefined8 **)(this + 0xfc8);
    local_40 = local_50;
    ppCVar8 = &local_40;
  }
  else {
    ppCVar8 = &local_50;
  }
  pCVar3 = *ppCVar8;
  local_30 = pCVar3;
  local_28 = ppCVar8[1];
  pCVar4 = *(CCreature **)(this + 0xfc8);
  pCVar10 = (CCreature *)0x0;
  if ((pCVar3 == (CCreature *)0x0) || (pCVar3 != local_50)) {
    FUN_00912aa0(0,0,0,0,0);
  }
  pCVar5 = local_28;
  if (local_28 != pCVar4) {
    if (pCVar3 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (pCVar5 == *(CCreature **)(pCVar3 + 8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    pCVar10 = pCVar5 + 0x1c;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
               4) + -1;
  return (DWORD *)pCVar10;
}

