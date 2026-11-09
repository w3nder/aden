// bool User::HavePet() @ 0x8168d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::HavePet() */

bool __thiscall User::HavePet(User *this)

{
  int iVar1;
  CPet *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c7814 & 1) == 0) {
    DAT_0e6c7814 = DAT_0e6c7814 | 1;
    _DAT_0e6c7810 = FUN_00401500(u_bool_User__HavePet___00a81298);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__HavePet___00a81298;
  pCVar2 = GetPet(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return pCVar2 != (CPet *)0x0;
}

