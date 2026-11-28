// int CCreature::EquipedArmorsMpBonus() const @ 0x4e35d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CCreature::EquipedArmorsMpBonus() const */

int __thiscall CCreature::EquipedArmorsMpBonus(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_010484e4 & 1) == 0) {
    DAT_010484e4 = DAT_010484e4 | 1;
    _DAT_010484e0 = FUN_00401500(u_int_CCreature__EquipedArmorsMpBo_009b3eb0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar4) * 8) =
       u_int_CCreature__EquipedArmorsMpBo_009b3eb0;
  iVar4 = 0;
  lVar5 = 0;
  lVar3 = 0x128;
  do {
    iVar1 = *(int *)(lVar3 + *(longlong *)(this + 0x588));
    if ((((-1 < iVar1) && (iVar1 < DAT_00bf71c0)) &&
        (lVar2 = (longlong)iVar1 * 0x90 + DAT_0e412138, lVar2 != 0)) &&
       (((iVar1 = *(int *)(lVar2 + 0x74), iVar1 == 1 || (iVar1 == 2)) && (lVar5 != 0xf)))) {
      lVar2 = FUN_0078de20();
      iVar4 = iVar4 + *(short *)(lVar2 + 0xca);
    }
    lVar5 = lVar5 + 1;
    lVar3 = lVar3 + 4;
  } while (lVar3 < 0x170);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return iVar4;
}

