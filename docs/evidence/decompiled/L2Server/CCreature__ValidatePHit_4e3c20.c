// bool CCreature::ValidatePHit() @ 0x4e3c20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidatePHit() */

bool __thiscall CCreature::ValidatePHit(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if ((DAT_01048504 & 1) == 0) {
    DAT_01048504 = DAT_01048504 | 1;
    _DAT_01048500 = FUN_00401500(u_bool_CCreature__ValidatePHit___009b40e0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidatePHit___009b40e0;
  iVar1 = (**(code **)(*(longlong *)this + 0x678))(this);
  dVar4 = (double)FUN_00916c50((double)*(int *)(*(longlong *)(this + 0x588) + 0x42c));
  dVar4 = dVar4 * _DAT_009b40d8;
  dVar5 = WeaponHitCorrection(this);
  dVar6 = WeaponHitCorrectionByCrystal(this);
  *(double *)(*(longlong *)(this + 0x588) + 0x538) =
       (dVar6 + dVar5 + (double)iVar1 + dVar4) * *(double *)(this + 0x7a0) +
       *(double *)(this + 0x750);
  *(double *)(*(longlong *)(this + 0x588) + 0x538) =
       *(double *)(this + 0x998) * *(double *)(*(longlong *)(this + 0x588) + 0x538) +
       *(double *)(this + 0x9a0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

