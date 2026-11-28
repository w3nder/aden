// bool CCreature::IsEquiped(int nItemIndex) @ 0x4da780 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::IsEquiped(int nItemIndex) */

bool __thiscall CCreature::IsEquiped(CCreature *this,int nItemIndex)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  bool bVar4;
  longlong lVar5;
  
  if ((DAT_01048338 & 1) == 0) {
    DAT_01048338 = DAT_01048338 | 1;
    _DAT_01048334 = FUN_00401500(u_bool_CCreature__IsEquiped_int_nI_009b1cc0);
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__IsEquiped_int_nI_009b1cc0;
  bVar4 = false;
  lVar3 = 0;
  piVar2 = (int *)(*(longlong *)(this + 0x588) + 0x128);
  do {
    if (*piVar2 == nItemIndex) {
      bVar4 = true;
      break;
    }
    lVar3 = lVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (lVar3 < 0x12);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  return bVar4;
}

