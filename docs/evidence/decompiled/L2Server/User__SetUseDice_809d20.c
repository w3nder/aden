// void User::SetUseDice() @ 0x809d20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SetUseDice() */

void __thiscall User::SetUseDice(User *this)

{
  int iVar1;
  __time32_t _Var2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c75bc & 1) == 0) {
    DAT_0e6c75bc = DAT_0e6c75bc | 1;
    _DAT_0e6c75b8 = FUN_00401500(u_void_User__SetUseDice___00a7ecd8);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SetUseDice___00a7ecd8;
  _Var2 = _time32((__time32_t *)0x0);
  *(__time32_t *)(this + 0x1ab0) = _Var2;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

