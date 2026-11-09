// void User::PlayMusic(const WCHAR* pszFileName) @ 0x806510 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::PlayMusic(const WCHAR* pszFileName) */

void __thiscall User::PlayMusic(User *this,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c7504 & 1) == 0) {
    DAT_0e6c7504 = DAT_0e6c7504 | 1;
    _DAT_0e6c7500 = FUN_00401500(u_void_User__PlayMusic_const_WCHAR_00a7de70);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__PlayMusic_const_WCHAR_00a7de70;
  CSocket::Send(*(CSocket **)(this + 0x2670),s_cdSdddddd_00a321d8,0x98,1,param_2,0,0,0,0,0,0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

