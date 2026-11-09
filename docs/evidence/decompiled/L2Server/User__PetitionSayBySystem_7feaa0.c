// User::PetitionSayBySystem(WCHAR* str) @ 0x7feaa0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::PetitionSayBySystem(WCHAR* str) */

void __thiscall User::PetitionSayBySystem(User *this,WCHAR *str)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  WCHAR local_228 [268];
  
  if ((DAT_0e6c7304 & 1) == 0) {
    DAT_0e6c7304 = DAT_0e6c7304 | 1;
    _DAT_0e6c7300 = FUN_00401500(u_User__PetitionSayBySystem_WCHAR__00a7bc00);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_User__PetitionSayBySystem_WCHAR__00a7bc00;
  wsprintfW(local_228,&DAT_00976b04);
  (**(code **)(*(longlong *)this + 0x720))(this,this,local_228,str,7);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

