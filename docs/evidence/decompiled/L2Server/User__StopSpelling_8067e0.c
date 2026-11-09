// void User::StopSpelling() @ 0x8067e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::StopSpelling() */

void __thiscall User::StopSpelling(User *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c7514 & 1) == 0) {
    DAT_0e6c7514 = DAT_0e6c7514 | 1;
    _DAT_0e6c7510 = FUN_00401500(u_void_User__StopSpelling___00a7dfc8);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__StopSpelling___00a7dfc8;
  *(undefined8 *)(this + 0x2b80) = 0;
  *(undefined4 *)(this + 0x2b88) = 0;
  *(undefined4 *)(this + 0x2b8c) = 0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

