// void User::TakeDismissPenalty() @ 0x803940 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::TakeDismissPenalty() */

void __thiscall User::TakeDismissPenalty(User *this)

{
  int iVar1;
  __time32_t _Var2;
  uint nUserDbId;
  longlong lVar3;
  uint nUpdateValue;
  ulonglong uVar4;
  
  if ((DAT_0e6c7444 & 1) == 0) {
    DAT_0e6c7444 = DAT_0e6c7444 | 1;
    _DAT_0e6c7440 = FUN_00401500(u_void_User__TakeDismissPenalty___00a7d140);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__TakeDismissPenalty___00a7d140;
  _Var2 = _time32((__time32_t *)0x0);
  nUpdateValue = DAT_00bf6f20 + _Var2;
  *(uint *)(this + 0x28ac) = nUpdateValue;
  nUserDbId = (**(code **)(*(longlong *)this + 0x2c8))(this);
  CDB::RequestSetUserPledgeInfo((CDB *)&DAT_010488e0,nUserDbId,0,nUpdateValue);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

