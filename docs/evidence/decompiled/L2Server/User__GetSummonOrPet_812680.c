// CSummon* User::GetSummonOrPet() @ 0x812680 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSummon* User::GetSummonOrPet() */

CSummon * __thiscall User::GetSummonOrPet(User *this)

{
  int iVar1;
  CSummon *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c7770 & 1) == 0) {
    DAT_0e6c7770 = DAT_0e6c7770 | 1;
    _DAT_0e6c776c = FUN_00401500(u_CSummon__User__GetSummonOrPet___00a80740);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CSummon__User__GetSummonOrPet___00a80740;
  pCVar2 = GetSummon(this);
  if (pCVar2 == (CSummon *)0x0) {
    pCVar2 = (CSummon *)GetPet(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return pCVar2;
}

