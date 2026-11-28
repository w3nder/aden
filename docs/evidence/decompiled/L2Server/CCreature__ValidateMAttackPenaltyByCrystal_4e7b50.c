// double CCreature::ValidateMAttackPenaltyByCrystal() @ 0x4e7b50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* double CCreature::ValidateMAttackPenaltyByCrystal() */

double __thiscall CCreature::ValidateMAttackPenaltyByCrystal(CCreature *this)

{
  double dVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  if ((DAT_01048574 & 1) == 0) {
    DAT_01048574 = DAT_01048574 | 1;
    _DAT_01048570 = FUN_00401500(u_double_CCreature__ValidateMAttac_009b4ab0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_double_CCreature__ValidateMAttac_009b4ab0;
  lVar3 = GetEquipedWeapon(this);
  if (lVar3 == 0) {
    *(undefined8 *)(this + 0x610) = 0;
  }
  else {
    lVar3 = FUN_0078de20(lVar3);
    if (*(int *)(this + 0xac8) < *(int *)(lVar3 + 0x5c)) {
      uVar5 = DAT_009b13a8;
    }
    else {
      uVar5 = _DAT_0097e8d8;
    }
    *(undefined8 *)(this + 0x610) = uVar5;
  }
  dVar1 = *(double *)(this + 0x610);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return dVar1;
}

