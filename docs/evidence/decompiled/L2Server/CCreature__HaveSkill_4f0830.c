// bool CCreature::HaveSkill(int skillid, int level) @ 0x4f0830 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::HaveSkill(int skillid, int level) */

bool __thiscall CCreature::HaveSkill(CCreature *this,int skillid,int level)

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
  bool bVar10;
  ulonglong uVar11;
  CCreature *local_50;
  undefined8 *local_48;
  CCreature *local_40;
  undefined8 *local_38;
  CCreature *local_30;
  CCreature *local_28;
  
  if ((DAT_01048668 & 1) == 0) {
    DAT_01048668 = DAT_01048668 | 1;
    _DAT_01048664 = FUN_00401500(u_bool_CCreature__HaveSkill_int_sk_009b5f90);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CCreature__HaveSkill_int_sk_009b5f90;
  FUN_00627d10(this + 0xce8,u___Creature_server_cpp_009b19a8,0x24d6);
  local_50 = this + 0xd18;
  puVar7 = (undefined8 *)(*(undefined8 **)(this + 0xd20))[1];
  cVar1 = *(char *)((longlong)puVar7 + 0x21);
  local_48 = *(undefined8 **)(this + 0xd20);
  while (cVar1 == '\0') {
    if (*(int *)(puVar7 + 3) < skillid) {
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
  if ((local_48 == *(undefined8 **)(this + 0xd20)) || (skillid < *(int *)(local_48 + 3))) {
    local_38 = *(undefined8 **)(this + 0xd20);
    local_40 = local_50;
    ppCVar8 = &local_40;
  }
  else {
    ppCVar8 = &local_50;
  }
  pCVar3 = *ppCVar8;
  local_30 = pCVar3;
  local_28 = ppCVar8[1];
  pCVar4 = *(CCreature **)(this + 0xd20);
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
    if (*(int *)(pCVar5 + 0x1c) == level) {
      bVar10 = true;
      goto LAB_004f09df;
    }
  }
  bVar10 = false;
LAB_004f09df:
  FUN_00628010(this + 0xce8,u___Creature_server_cpp_009b19a8,0x24d9);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
               4) + -1;
  return bVar10;
}

