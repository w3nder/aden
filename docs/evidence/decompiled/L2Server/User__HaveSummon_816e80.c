// bool User::HaveSummon() @ 0x816e80 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::HaveSummon() */

bool __thiscall User::HaveSummon(User *this)

{
  int iVar1;
  CSummon *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c782c & 1) == 0) {
    DAT_0e6c782c = DAT_0e6c782c | 1;
    _DAT_0e6c7828 = FUN_00401500(u_bool_User__HaveSummon___00a81408);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__HaveSummon___00a81408;
  pCVar2 = GetSummon(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return pCVar2 != (CSummon *)0x0;
}

