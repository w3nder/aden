// int CItem::EnchantAddValueMAttack() @ 0x6297e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CItem::EnchantAddValueMAttack() */

int __thiscall CItem::EnchantAddValueMAttack(CItem *this)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  
  if ((DAT_06f8a6fc & 1) == 0) {
    DAT_06f8a6fc = DAT_06f8a6fc | 1;
    _DAT_06f8a6f8 = FUN_00401500(u_int_CItem__EnchantAddValueMAttac_00a076c0);
  }
  uVar13 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar2) * 8) =
       u_int_CItem__EnchantAddValueMAttac_00a076c0;
  iVar2 = *(int *)(*(longlong *)(this + 0x30) + 0x88);
  iVar12 = 0;
  iVar8 = GetITEFromType(this);
  lVar11 = FUN_0078de20(*(undefined8 *)(this + 0x30));
  if (lVar11 == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___Item_cpp_00a06d70,0x544);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    iVar12 = 0;
  }
  else {
    uVar3 = *(uint *)(lVar11 + 0x5c);
    if (uVar3 < 6) {
      iVar10 = 0;
      if (3 < iVar2) {
        dVar1 = *(double *)(&DAT_00bf1f00 + ((longlong)(int)uVar3 + (longlong)iVar8 * 6) * 8);
        iVar9 = 2;
        do {
          dVar4 = dVar1;
          if (2 < iVar10) {
            dVar4 = dVar1 * DAT_009ed6e8;
          }
          dVar5 = dVar1;
          if (2 < iVar9 + -1) {
            dVar5 = dVar1 * DAT_009ed6e8;
          }
          dVar6 = dVar1;
          if (2 < iVar9) {
            dVar6 = dVar1 * DAT_009ed6e8;
          }
          dVar7 = dVar1;
          if (2 < iVar9 + 1) {
            dVar7 = dVar1 * DAT_009ed6e8;
          }
          iVar12 = iVar12 + (int)dVar4 + (int)dVar5 + (int)dVar6 + (int)dVar7;
          iVar10 = iVar10 + 4;
          iVar9 = iVar9 + 4;
        } while (iVar10 < iVar2 + -3);
      }
      if (iVar10 < iVar2) {
        do {
          dVar1 = *(double *)(&DAT_00bf1f00 + ((longlong)(int)uVar3 + (longlong)iVar8 * 6) * 8);
          if (2 < iVar10) {
            dVar1 = *(double *)(&DAT_00bf1f00 + ((longlong)(int)uVar3 + (longlong)iVar8 * 6) * 8) *
                    DAT_009ed6e8;
          }
          iVar12 = iVar12 + (int)dVar1;
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar2);
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
  }
  return iVar12;
}

