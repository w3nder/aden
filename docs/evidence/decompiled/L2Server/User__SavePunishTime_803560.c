// bool User::SavePunishTime() @ 0x803560 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::SavePunishTime() */

bool __thiscall User::SavePunishTime(User *this)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  uint nUserDbId;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e6c7434 & 1) == 0) {
    DAT_0e6c7434 = DAT_0e6c7434 | 1;
    _DAT_0e6c7430 = FUN_00401500(u_bool_User__SavePunishTime___00a7d058);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__SavePunishTime___00a7d058;
  DVar3 = GetTickCount();
  uVar2 = *(uint *)(this + 0x2944);
  if (DVar3 < uVar2) {
    nUserDbId = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::RequestSetPunish((CDB *)&DAT_010488e0,nUserDbId,2,1,uVar2 - DVar3);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

