// double CCreature::WeaponHitCorrection() @ 0x4e3900 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* double CCreature::WeaponHitCorrection() */

double __thiscall CCreature::WeaponHitCorrection(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  ulonglong uVar5;
  double dVar6;
  
  if ((DAT_010484f4 & 1) == 0) {
    DAT_010484f4 = DAT_010484f4 | 1;
    _DAT_010484f0 = FUN_00401500(u_double_CCreature__WeaponHitCorre_009b3fc0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_double_CCreature__WeaponHitCorre_009b3fc0;
  dVar6 = *(double *)(*(longlong *)(this + 0x588) + 0x748);
  lVar3 = 0;
  piVar4 = (int *)(*(longlong *)(this + 0x588) + 0x128);
  while( true ) {
    iVar1 = *piVar4;
    if ((((-1 < iVar1) && (iVar1 < DAT_00bf71c0)) &&
        (lVar2 = (longlong)iVar1 * 0x90 + DAT_0e412138, lVar2 != 0)) &&
       (*(int *)(lVar2 + 0x74) == 0)) break;
    lVar3 = lVar3 + 1;
    piVar4 = piVar4 + 1;
    if (0x11 < lVar3) {
LAB_004e3a02:
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      return dVar6;
    }
  }
  lVar3 = FUN_0078de20();
  dVar6 = dVar6 + *(double *)(lVar3 + 0xd0);
  goto LAB_004e3a02;
}

