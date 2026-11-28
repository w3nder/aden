// double CCreature::AvoidCorrection() @ 0x4e3760 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* double CCreature::AvoidCorrection() */

double __thiscall CCreature::AvoidCorrection(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  double dVar6;
  
  if ((DAT_010484ec & 1) == 0) {
    DAT_010484ec = DAT_010484ec | 1;
    _DAT_010484e8 = FUN_00401500(u_double_CCreature__AvoidCorrectio_009b3f40);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_double_CCreature__AvoidCorrectio_009b3f40;
  dVar6 = *(double *)(*(longlong *)(this + 0x588) + 0x750);
  lVar5 = 0;
  lVar3 = 0x128;
  do {
    iVar1 = *(int *)(lVar3 + *(longlong *)(this + 0x588));
    if ((((-1 < iVar1) && (iVar1 < DAT_00bf71c0)) &&
        (lVar2 = (longlong)iVar1 * 0x90 + DAT_0e412138, lVar2 != 0)) &&
       ((*(int *)(lVar2 + 0x74) == 1 && (lVar5 != 0xf)))) {
      lVar2 = FUN_0078de20();
      dVar6 = dVar6 + *(double *)(lVar2 + 0xd8);
    }
    lVar5 = lVar5 + 1;
    lVar3 = lVar3 + 4;
  } while (lVar3 < 0x170);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return dVar6;
}

