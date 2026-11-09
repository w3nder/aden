// User::CalcKarma() @ 0x801410 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::CalcKarma() */

void __thiscall User::CalcKarma(User *this)

{
  int iVar1;
  int iVar2;
  int in_EDX;
  int in_R8D;
  longlong lVar3;
  
  if ((DAT_0e6c73ac & 1) == 0) {
    DAT_0e6c73ac = DAT_0e6c73ac | 1;
    _DAT_0e6c73a8 = FUN_00401500(u_User__CalcKarma___00a7c678);
  }
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) = u_User__CalcKarma___00a7c678
  ;
  iVar1 = 0;
  if (-1 < in_EDX - in_R8D) {
    iVar1 = in_EDX - in_R8D;
  }
  iVar2 = 10000;
  if (iVar1 < 10000) {
    iVar2 = iVar1;
  }
  if (iVar2 < 100) {
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
  }
  else if (iVar2 < 0xb4) {
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
  }
  return;
}

