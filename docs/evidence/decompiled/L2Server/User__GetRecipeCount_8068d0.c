// int User::GetRecipeCount(int nRecipeType) @ 0x8068d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::GetRecipeCount(int nRecipeType) */

int __thiscall User::GetRecipeCount(User *this,int nRecipeType)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_0e6c751c & 1) == 0) {
    DAT_0e6c751c = DAT_0e6c751c | 1;
    _DAT_0e6c7518 = FUN_00401500(u_int_User__GetRecipeCount_int_nRe_00a7e030);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__GetRecipeCount_int_nRe_00a7e030;
  if (nRecipeType == 0) {
    iVar1 = *(int *)(this + 0x2928);
    *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  }
  else {
    iVar1 = *(int *)(this + 0x292c);
    *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  }
  return iVar1;
}

