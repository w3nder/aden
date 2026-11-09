// void User::SetLastLogOutTime(SYSTEMTIME tmLastLogoutTime) @ 0x805eb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SetLastLogOutTime(SYSTEMTIME tmLastLogoutTime) */

void __thiscall User::SetLastLogOutTime(User *this,SYSTEMTIME *tmLastLogoutTime)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c74e4 & 1) == 0) {
    DAT_0e6c74e4 = DAT_0e6c74e4 | 1;
    _DAT_0e6c74e0 = FUN_00401500(u_void_User__SetLastLogOutTime_SYS_00a7db30);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SetLastLogOutTime_SYS_00a7db30;
  *(undefined8 *)(this + 0x2844) = *(undefined8 *)tmLastLogoutTime;
  *(undefined8 *)(this + 0x284c) = *(undefined8 *)&tmLastLogoutTime->wHour;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

