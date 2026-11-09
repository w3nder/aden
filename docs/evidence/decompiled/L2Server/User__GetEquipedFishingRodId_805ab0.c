// int User::GetEquipedFishingRodId() @ 0x805ab0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::GetEquipedFishingRodId() */

int __thiscall User::GetEquipedFishingRodId(User *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c74cc & 1) == 0) {
    DAT_0e6c74cc = DAT_0e6c74cc | 1;
    _DAT_0e6c74c8 = FUN_00401500(u_int_User__GetEquipedFishingRodId_00a7d9c0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__GetEquipedFishingRodId_00a7d9c0;
  lVar3 = CCreature::GetEquipedWeapon((CCreature *)this);
  if ((lVar3 == 0) || (lVar2 = FUN_0078de20(lVar3), *(int *)(lVar2 + 0x84) != 10)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    return -1;
  }
  iVar1 = *(int *)(lVar3 + 0x70);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return iVar1;
}

