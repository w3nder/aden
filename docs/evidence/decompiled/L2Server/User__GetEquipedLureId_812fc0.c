// int User::GetEquipedLureId() @ 0x812fc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::GetEquipedLureId() */

int __thiscall User::GetEquipedLureId(User *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c7790 & 1) == 0) {
    DAT_0e6c7790 = DAT_0e6c7790 | 1;
    _DAT_0e6c778c = FUN_00401500(u_int_User__GetEquipedLureId___00a80918);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__GetEquipedLureId___00a80918;
  iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x148);
  if ((((iVar1 < 0) || (DAT_00bf71c0 <= iVar1)) ||
      (lVar3 = (longlong)iVar1 * 0x90 + DAT_0e412138, lVar3 == 0)) ||
     (lVar2 = FUN_0078de20(lVar3), *(int *)(lVar2 + 0x10) != 0x10)) {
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

