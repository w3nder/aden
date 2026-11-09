// void User::SendPunishmentHistoryToDB(int nPunishmentType) @ 0x801f70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendPunishmentHistoryToDB(int nPunishmentType) */

void __thiscall User::SendPunishmentHistoryToDB(User *this,int nPunishmentType)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R9;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0e6c73dc & 1) == 0) {
    DAT_0e6c73dc = DAT_0e6c73dc | 1;
    _DAT_0e6c73d8 = FUN_00401500(u_void_User__SendPunishmentHistory_00a7ca30);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SendPunishmentHistory_00a7ca30;
  FUN_00520be0(&DAT_010488e0,this,nPunishmentType,in_R9,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

