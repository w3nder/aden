// double CCreature::EquipedArmorAvoidByCrystal() const @ 0x4e3410 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* double CCreature::EquipedArmorAvoidByCrystal() const */

double __thiscall CCreature::EquipedArmorAvoidByCrystal(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  double dVar6;
  
  if ((DAT_010484dc & 1) == 0) {
    DAT_010484dc = DAT_010484dc | 1;
    _DAT_010484d8 = FUN_00401500(u_double_CCreature__EquipedArmorAv_009b3e10);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_double_CCreature__EquipedArmorAv_009b3e10;
  dVar6 = 0.0;
  lVar3 = 0x128;
  do {
    iVar1 = *(int *)(lVar3 + *(longlong *)(this + 0x588));
    if ((((-1 < iVar1) && (iVar1 < DAT_00bf71c0)) &&
        (lVar4 = (longlong)iVar1 * 0x90 + DAT_0e412138, lVar4 != 0)) &&
       ((*(int *)(lVar4 + 0x74) == 1 || (*(int *)(lVar4 + 0x74) == 2)))) {
      lVar2 = FUN_0078de20(lVar4);
      if (*(int *)(lVar2 + 0x5c) < 6) {
        lVar4 = FUN_0078de20(lVar4);
        if (*(int *)(this + 0xac8) < *(int *)(lVar4 + 0x5c)) {
          dVar6 = dVar6 + DAT_009b13a8;
        }
      }
    }
    lVar3 = lVar3 + 4;
  } while (lVar3 < 0x170);
  if (DAT_00988780 <= dVar6) {
    dVar6 = DAT_00988780;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return dVar6;
}

