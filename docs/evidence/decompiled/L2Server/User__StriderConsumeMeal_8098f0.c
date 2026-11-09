// int User::StriderConsumeMeal() @ 0x8098f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::StriderConsumeMeal() */

int __thiscall User::StriderConsumeMeal(User *this)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_0e6c75a4 & 1) == 0) {
    DAT_0e6c75a4 = DAT_0e6c75a4 | 1;
    _DAT_0e6c75a0 = FUN_00401500(u_int_User__StriderConsumeMeal___00a7eb88);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__StriderConsumeMeal___00a7eb88;
  if (this[0xca5] == (User)0x0) {
    iVar1 = *(int *)(this + 0x2c34);
    *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  }
  else {
    iVar1 = *(int *)(this + 0x2c30);
    *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  }
  return iVar1;
}

