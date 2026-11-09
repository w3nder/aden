// User::SendMagicList() @ 0x800560 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SendMagicList() */

void __thiscall User::SendMagicList(User *this)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_0e6c736c & 1) == 0) {
    DAT_0e6c736c = DAT_0e6c736c | 1;
    _DAT_0e6c7368 = FUN_00401500(u_User__SendMagicList___00a7c238);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_User__SendMagicList___00a7c238;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  return;
}

