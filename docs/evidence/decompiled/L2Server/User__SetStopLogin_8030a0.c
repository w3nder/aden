// bool User::SetStopLogin(DWORD dwStopLogin) @ 0x8030a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::SetStopLogin(DWORD dwStopLogin) */

bool __thiscall User::SetStopLogin(User *this,DWORD dwStopLogin)

{
  int iVar1;
  uint nUserDbId;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c741c & 1) == 0) {
    DAT_0e6c741c = DAT_0e6c741c | 1;
    _DAT_0e6c7418 = FUN_00401500(u_bool_User__SetStopLogin_DWORD_dw_00a7cee0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__SetStopLogin_DWORD_dw_00a7cee0;
  nUserDbId = (**(code **)(*(longlong *)this + 0x2c8))(this);
  CDB::RequestSetPunish((CDB *)&DAT_010488e0,nUserDbId,1,0,dwStopLogin);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

