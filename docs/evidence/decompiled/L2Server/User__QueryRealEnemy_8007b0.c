// bool User::QueryRealEnemy(int nRelation) @ 0x8007b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::QueryRealEnemy(int nRelation) */

bool __thiscall User::QueryRealEnemy(User *this,int nRelation)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  
  if ((DAT_0e6c737c & 1) == 0) {
    DAT_0e6c737c = DAT_0e6c737c | 1;
    _DAT_0e6c7378 = FUN_00401500(u_bool_User__QueryRealEnemy_int_nR_00a7c320);
  }
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__QueryRealEnemy_int_nR_00a7c320;
  if ((nRelation & 0x80920U) == 0) {
    if ((nRelation & 0x205000U) == 0) {
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
      bVar2 = false;
    }
    else {
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
      bVar2 = true;
    }
  }
  else {
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    bVar2 = false;
  }
  return bVar2;
}

