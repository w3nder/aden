// void CDB::RequestLogout(int nAccountId, int nUseTime, int nPlayTime) const @ 0x53df70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLogout(int nAccountId, int nUseTime, int nPlayTime) const */

void __thiscall CDB::RequestLogout(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 local_48 [2];
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  if ((DAT_01111748 & 1) == 0) {
    DAT_01111748 = DAT_01111748 | 1;
    _DAT_01111744 = FUN_00401500(u_void_CDB__RequestLogout_int_nAcc_009ca140);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLogout_int_nAcc_009ca140;
  if (DAT_00c6b5a4 != '\0') {
    FUN_0064dc60(&DAT_06f90a90,0,u_Decrease_user_count__g_nServerUs_009ca0e0,DAT_01557e0c);
  }
  LOCK();
  DAT_01557e0c = DAT_01557e0c + -1;
  UNLOCK();
  AuthQuitGame();
  FUN_007819c0(&DAT_01110c60,0,0);
  local_48[0] = param_2;
  FUN_0053dd90(&DAT_010488c8,local_48);
  FUN_00781de0(&DAT_01110c60);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

