// void User::TakeWithdrawPenalty() @ 0x803be0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::TakeWithdrawPenalty() */

void __thiscall User::TakeWithdrawPenalty(User *this)

{
  int iVar1;
  uint nUpdateValue;
  uint nUserDbId;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c7454 & 1) == 0) {
    DAT_0e6c7454 = DAT_0e6c7454 | 1;
    _DAT_0e6c7450 = FUN_00401500(u_void_User__TakeWithdrawPenalty___00a7d220);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__TakeWithdrawPenalty___00a7d220;
  nUpdateValue = _time32((__time32_t *)0x0);
  *(uint *)(this + 0x28b4) = nUpdateValue;
  nUserDbId = (**(code **)(*(longlong *)this + 0x2c8))(this);
  CDB::RequestSetUserPledgeInfo((CDB *)&DAT_010488e0,nUserDbId,2,nUpdateValue);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

