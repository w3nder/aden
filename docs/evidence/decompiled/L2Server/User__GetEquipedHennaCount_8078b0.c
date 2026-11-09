// int User::GetEquipedHennaCount() @ 0x8078b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::GetEquipedHennaCount() */

int __thiscall User::GetEquipedHennaCount(User *this)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  
  if ((DAT_0e6c7564 & 1) == 0) {
    DAT_0e6c7564 = DAT_0e6c7564 | 1;
    _DAT_0e6c7560 = FUN_00401500(u_int_User__GetEquipedHennaCount___00a7e590);
  }
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__GetEquipedHennaCount___00a7e590;
  lVar2 = *(longlong *)(this + 0x588);
  uVar3 = (uint)(0 < *(int *)(lVar2 + 0x434));
  if (0 < *(int *)(lVar2 + 0x438)) {
    uVar3 = uVar3 + 1;
  }
  if (0 < *(int *)(lVar2 + 0x43c)) {
    uVar3 = uVar3 + 1;
  }
  *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  return uVar3;
}

