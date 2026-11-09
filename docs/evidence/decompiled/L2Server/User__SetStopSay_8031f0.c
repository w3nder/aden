// bool User::SetStopSay(DWORD dwStopSay) @ 0x8031f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::SetStopSay(DWORD dwStopSay) */

bool __thiscall User::SetStopSay(User *this,DWORD dwStopSay)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  longlong lVar4;
  ulonglong uVar5;
  char in_R8B;
  
  if ((DAT_0e6c7424 & 1) == 0) {
    DAT_0e6c7424 = DAT_0e6c7424 | 1;
    _DAT_0e6c7420 = FUN_00401500(u_bool_User__SetStopSay_DWORD_dwSt_00a7cf70);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__SetStopSay_DWORD_dwSt_00a7cf70;
  if (dwStopSay == 0) {
    *(undefined4 *)(this + 0x2944) = 0;
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x159);
    uVar2 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::RequestSetPunish((CDB *)&DAT_010488e0,uVar2,2,1,0);
    SendPunishmentHistoryToDB(this,0x16);
  }
  else {
    DVar3 = GetTickCount();
    if (*(uint *)(this + 0x2944) < DVar3) {
      *(DWORD *)(this + 0x2944) = DVar3;
    }
    *(DWORD *)(this + 0x2944) = *(int *)(this + 0x2944) + dwStopSay;
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x15a);
    SendSystemMessage_d((uint)*(undefined8 *)(this + 0x2670),0x16b);
    if (in_R8B != '\0') {
      uVar2 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      CDB::RequestSetPunish((CDB *)&DAT_010488e0,uVar2,2,1,dwStopSay);
      SendPunishmentHistoryToDB(this,0xc);
    }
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

