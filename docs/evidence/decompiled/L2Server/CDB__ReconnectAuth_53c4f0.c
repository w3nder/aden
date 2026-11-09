// bool CDB::ReconnectAuth() @ 0x53c4f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CDB::ReconnectAuth() */

bool __thiscall CDB::ReconnectAuth(CDB *this)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01111710 & 1) == 0) {
    DAT_01111710 = DAT_01111710 | 1;
    _DAT_0111170c = FUN_00401500(u_bool_CDB__ReconnectAuth___009c9d58);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CDB__ReconnectAuth___009c9d58;
  bVar2 = ReconnAuthD(this);
  if (bVar2) {
    MakeOnReconnectedPlayerlist(this);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return bVar2;
}

