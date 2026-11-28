// void CDB::RequestGetListBookMark(User * pUser) @ 0x5218c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestGetListBookMark(User * pUser) */

void __thiscall CDB::RequestGetListBookMark(CDB *this,User *pUser)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_01110f64 & 1) == 0) {
    DAT_01110f64 = DAT_01110f64 | 1;
    _DAT_01110f60 = FUN_00401500(u_void_CDB__RequestGetListBookMark_009bd510);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestGetListBookMark_009bd510;
  if (pUser == (User *)0x0) {
    *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  }
  return;
}

