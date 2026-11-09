// int User::GetSocialityCount() @ 0x807170 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::GetSocialityCount() */

int __thiscall User::GetSocialityCount(User *this)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_0e6c754c & 1) == 0) {
    DAT_0e6c754c = DAT_0e6c754c | 1;
    _DAT_0e6c7548 = FUN_00401500(u_int_User__GetSocialityCount___00a7e368);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__GetSocialityCount___00a7e368;
  iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x1dc);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  return iVar1;
}

