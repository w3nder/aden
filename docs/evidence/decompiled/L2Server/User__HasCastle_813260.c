// bool User::HasCastle() @ 0x813260 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::HasCastle() */

bool __thiscall User::HasCastle(User *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if ((DAT_0e6c77a0 & 1) == 0) {
    DAT_0e6c77a0 = DAT_0e6c77a0 | 1;
    _DAT_0e6c779c = FUN_00401500(u_bool_User__HasCastle___00a809e8);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__HasCastle___00a809e8;
  bVar4 = false;
  lVar2 = GetPledge(this);
  if (lVar2 != 0) {
    bVar4 = *(longlong *)(lVar2 + 0x78) != 0;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return bVar4;
}

