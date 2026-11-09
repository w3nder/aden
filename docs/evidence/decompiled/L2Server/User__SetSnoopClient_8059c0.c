// bool User::SetSnoopClient(int nSnoopClientId) @ 0x8059c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::SetSnoopClient(int nSnoopClientId) */

bool __thiscall User::SetSnoopClient(User *this,int nSnoopClientId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c74c4 & 1) == 0) {
    DAT_0e6c74c4 = DAT_0e6c74c4 | 1;
    _DAT_0e6c74c0 = FUN_00401500(u_bool_User__SetSnoopClient_int_nS_00a7d930);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__SetSnoopClient_int_nS_00a7d930;
  *(int *)(this + 0x1a5c) = nSnoopClientId;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return false;
}

