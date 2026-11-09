// void User::ResetDismissPenalty() @ 0x803d30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ResetDismissPenalty() */

void __thiscall User::ResetDismissPenalty(User *this)

{
  int iVar1;
  uint nUserDbId;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c745c & 1) == 0) {
    DAT_0e6c745c = DAT_0e6c745c | 1;
    _DAT_0e6c7458 = FUN_00401500(u_void_User__ResetDismissPenalty___00a7d2a0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__ResetDismissPenalty___00a7d2a0;
  *(undefined4 *)(this + 0x28ac) = 0;
  nUserDbId = (**(code **)(*(longlong *)this + 0x2c8))(this);
  CDB::RequestSetUserPledgeInfo((CDB *)&DAT_010488e0,nUserDbId,0,0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

