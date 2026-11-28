// bool CCreature::ValidateArmorType() @ 0x4e3fe0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateArmorType() */

bool __thiscall CCreature::ValidateArmorType(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if ((DAT_01048514 & 1) == 0) {
    DAT_01048514 = DAT_01048514 | 1;
    _DAT_01048510 = FUN_00401500(u_bool_CCreature__ValidateArmorTyp_009b41d0);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateArmorTyp_009b41d0;
  lVar4 = *(longlong *)(this + 0x588);
  iVar1 = *(int *)(lVar4 + 0x150);
  uVar5 = 0;
  if ((iVar1 < 0) || (DAT_00bf71c0 <= iVar1)) {
    lVar6 = 0;
  }
  else {
    lVar6 = (longlong)iVar1 * 0x90 + DAT_0e412138;
  }
  iVar1 = *(int *)(lVar4 + 0x154);
  if ((iVar1 < 0) || (DAT_00bf71c0 <= iVar1)) {
    lVar3 = 0;
  }
  else {
    lVar3 = (longlong)iVar1 * 0x90 + DAT_0e412138;
  }
  iVar1 = *(int *)(lVar4 + 0x164);
  if ((iVar1 < 0) || (DAT_00bf71c0 <= iVar1)) {
    lVar4 = 0;
  }
  else {
    lVar4 = (longlong)iVar1 * 0x90 + DAT_0e412138;
  }
  if ((lVar6 != 0) && (lVar3 != 0)) {
    lVar3 = FUN_0078de20();
    lVar2 = FUN_0078de20(lVar6);
    if (*(int *)(lVar2 + 0x38) == *(int *)(lVar3 + 0x38)) {
      lVar6 = FUN_0078de20(lVar6);
      uVar5 = *(undefined4 *)(lVar6 + 0x38);
    }
  }
  if (lVar4 != 0) {
    lVar4 = FUN_0078de20(lVar4);
    uVar5 = *(undefined4 *)(lVar4 + 0x38);
  }
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x574) = uVar5;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

