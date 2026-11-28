// void CDB::RequestCreatePledge(User *pUser, WCHAR *sPledgeName) @ 0x51df40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestCreatePledge(User *pUser, WCHAR *sPledgeName) */

void __thiscall CDB::RequestCreatePledge(CDB *this,User *pUser,WCHAR *sPledgeName)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_01110e5c & 1) == 0) {
    DAT_01110e5c = DAT_01110e5c | 1;
    _DAT_01110e58 = FUN_00401500(u_void_CDB__RequestCreatePledge_Us_009bb880);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestCreatePledge_Us_009bb880;
  if (pUser == (User *)0x0) {
    *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  }
  return;
}

