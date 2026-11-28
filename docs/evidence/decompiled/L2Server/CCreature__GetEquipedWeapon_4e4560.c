// CSharedItemData* CCreature::GetEquipedWeapon() const @ 0x4e4560 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSharedItemData* CCreature::GetEquipedWeapon() const */

longlong __thiscall CCreature::GetEquipedWeapon(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if ((DAT_0104852c & 1) == 0) {
    DAT_0104852c = DAT_0104852c | 1;
    _DAT_01048528 = FUN_00401500(u_CSharedItemData__CCreature__GetE_009b4380);
  }
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CSharedItemData__CCreature__GetE_009b4380;
  lVar2 = *(longlong *)(this + 0x588);
  iVar1 = *(int *)(lVar2 + 0x160);
  if ((((iVar1 < 0) || (DAT_00bf71c0 <= iVar1)) ||
      (lVar3 = (longlong)iVar1 * 0x90 + DAT_0e412138, lVar3 == 0)) || (*(int *)(lVar3 + 0x74) != 0))
  {
    iVar1 = *(int *)(lVar2 + 0x148);
    if (((iVar1 < 0) || (DAT_00bf71c0 <= iVar1)) ||
       ((lVar3 = (longlong)iVar1 * 0x90 + DAT_0e412138, lVar3 == 0 || (*(int *)(lVar3 + 0x74) != 0))
       )) {
      iVar1 = *(int *)(lVar2 + 0x144);
      if (((iVar1 < 0) || (DAT_00bf71c0 <= iVar1)) ||
         ((lVar3 = (longlong)iVar1 * 0x90 + DAT_0e412138, lVar3 == 0 ||
          (*(int *)(lVar3 + 0x74) != 0)))) {
        *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
        return 0;
      }
    }
  }
  *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  return lVar3;
}

