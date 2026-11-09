// int CItem::EnchantAddValueShield() @ 0x629e20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CItem::EnchantAddValueShield() */

int __thiscall CItem::EnchantAddValueShield(CItem *this)

{
  double dVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  
  if ((DAT_06f8a714 & 1) == 0) {
    DAT_06f8a714 = DAT_06f8a714 | 1;
    _DAT_06f8a710 = FUN_00401500(u_int_CItem__EnchantAddValueShield_00a077f0);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar2) * 8) =
       u_int_CItem__EnchantAddValueShield_00a077f0;
  iVar2 = *(int *)(*(longlong *)(this + 0x30) + 0x88);
  iVar11 = 0;
  lVar10 = FUN_0078de20();
  if (lVar10 == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___Item_cpp_00a06d70,0x594);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
    iVar11 = 0;
  }
  else {
    iVar3 = *(int *)(lVar10 + 0x5c);
    if ((iVar3 < 6) && (-1 < iVar3)) {
      iVar8 = 0;
      if (3 < iVar2) {
        dVar1 = *(double *)(&DAT_00bf1fc0 + (longlong)iVar3 * 8);
        iVar9 = 2;
        do {
          dVar4 = dVar1;
          if (2 < iVar8) {
            dVar4 = dVar1 * DAT_009b9450;
          }
          dVar5 = dVar1;
          if (2 < iVar9 + -1) {
            dVar5 = dVar1 * DAT_009b9450;
          }
          dVar6 = dVar1;
          if (2 < iVar9) {
            dVar6 = dVar1 * DAT_009b9450;
          }
          dVar7 = dVar1;
          if (2 < iVar9 + 1) {
            dVar7 = dVar1 * DAT_009b9450;
          }
          iVar11 = iVar11 + (int)dVar4 + (int)dVar5 + (int)dVar6 + (int)dVar7;
          iVar8 = iVar8 + 4;
          iVar9 = iVar9 + 4;
        } while (iVar8 < iVar2 + -3);
      }
      if (iVar8 < iVar2) {
        do {
          dVar1 = *(double *)(&DAT_00bf1fc0 + (longlong)iVar3 * 8);
          if (2 < iVar8) {
            dVar1 = *(double *)(&DAT_00bf1fc0 + (longlong)iVar3 * 8) * DAT_009b9450;
          }
          iVar11 = iVar11 + (int)dVar1;
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar2);
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  return iVar11;
}

