// void User::WriteNoblessAchievement(NoblessWinType nType, int nTarget) @ 0x80b7a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::WriteNoblessAchievement(NoblessWinType nType, int nTarget) */

void __thiscall User::WriteNoblessAchievement(User *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  __time32_t _Var2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  __time32_t local_24;
  undefined4 local_20;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_0e6c761c & 1) == 0) {
    DAT_0e6c761c = DAT_0e6c761c | 1;
    _DAT_0e6c7618 = FUN_00401500(u_void_User__WriteNoblessAchieveme_00a7f4e0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__WriteNoblessAchieveme_00a7f4e0;
  _Var2 = _time32((__time32_t *)0x0);
  local_30 = (**(code **)(*(longlong *)this + 0x2c8))(this);
  local_20 = 0;
  local_2c = param_2;
  local_28 = param_3;
  local_24 = _Var2;
  CDB::Send((CDB *)&DAT_010488e0,&DAT_00977188,0xf8,0x1d,0x14,&local_30,uVar5);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

