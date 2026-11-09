// int User::GetSocialityFaintByLevel(int nLevel, int nSociality) @ 0x806f40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::GetSocialityFaintByLevel(int nLevel, int nSociality) */

int __thiscall User::GetSocialityFaintByLevel(User *this,int nLevel,int nSociality)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_0e6c753c & 1) == 0) {
    DAT_0e6c753c = DAT_0e6c753c | 1;
    _DAT_0e6c7538 = FUN_00401500(u_int_User__GetSocialityFaintByLev_00a7e240);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__GetSocialityFaintByLev_00a7e240;
  if (nSociality == 0) {
    *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
    iVar1 = 0;
  }
  else {
    if (nLevel < 10) {
      iVar1 = 0;
    }
    else if (nLevel < 0x14) {
      iVar1 = 1;
    }
    else if (nLevel < 0x28) {
      iVar1 = 2;
    }
    else {
      iVar1 = 0;
      if (nLevel < 0x51) {
        iVar1 = 3;
      }
    }
    if (iVar1 < nSociality) {
      *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
      iVar1 = nSociality - iVar1;
    }
    else {
      *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
      iVar1 = 0;
    }
  }
  return iVar1;
}

