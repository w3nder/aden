// bool User::QueryEnemy(int nRelation) @ 0x800610 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::QueryEnemy(int nRelation) */

bool __thiscall User::QueryEnemy(User *this,int nRelation)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  
  if ((DAT_0e6c7374 & 1) == 0) {
    DAT_0e6c7374 = DAT_0e6c7374 | 1;
    _DAT_0e6c7370 = FUN_00401500(u_bool_User__QueryEnemy_int_nRelat_00a7c2a0);
  }
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__QueryEnemy_int_nRelat_00a7c2a0;
  if ((this[0x2cac] == (User)0x0) && (this[0xb45] == (User)0x0)) {
    if (((nRelation & 1U) == 0) || (this[0xb44] == (User)0x0)) {
      if ((nRelation & 0x80120U) == 0) {
        if ((nRelation & 0x205000U) == 0) {
          if (((uint)nRelation >> 0xb & 1) == 0) {
            if ((nRelation & 7U) == 0) {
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
    }
    else if ((nRelation & 0x20U) == 0) {
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
      bVar2 = true;
    }
    else {
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
      bVar2 = false;
    }
  }
  else if ((nRelation & 0x20U) == 0) {
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    bVar2 = true;
  }
  else {
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    bVar2 = false;
  }
  return bVar2;
}

