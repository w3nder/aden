// bool User::CanUseDice() @ 0x809c00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::CanUseDice() */

bool __thiscall User::CanUseDice(User *this)

{
  int iVar1;
  bool bVar2;
  __time32_t _Var3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e6c75b4 & 1) == 0) {
    DAT_0e6c75b4 = DAT_0e6c75b4 | 1;
    _DAT_0e6c75b0 = FUN_00401500(u_bool_User__CanUseDice___00a7ec78);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__CanUseDice___00a7ec78;
  _Var3 = _time32((__time32_t *)0x0);
  bVar2 = _Var3 - *(int *)(this + 0x1ab0) < 5;
  if (bVar2) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return !bVar2;
}

