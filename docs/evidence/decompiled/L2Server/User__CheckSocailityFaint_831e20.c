// void User::CheckSocailityFaint() @ 0x831e20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::CheckSocailityFaint() */

void __thiscall User::CheckSocailityFaint(User *this)

{
  SYSTEMTIME *tmNow;
  ushort uVar1;
  int iVar2;
  WORD WVar3;
  uint uVar4;
  int nCharDBID;
  longlong lVar5;
  ulonglong uVar6;
  SYSTEMTIME *in_R8;
  ulonglong uVar7;
  _SYSTEMTIME local_30;
  
  if ((DAT_0e6c7aa4 & 1) == 0) {
    DAT_0e6c7aa4 = DAT_0e6c7aa4 | 1;
    _DAT_0e6c7aa0 = FUN_00401500(u_void_User__CheckSocailityFaint___00a843b0);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__CheckSocailityFaint___00a843b0;
  GetLocalTime(&local_30);
  WVar3 = local_30.wHour;
  uVar1 = *(ushort *)(this + 0x285c);
  tmNow = (SYSTEMTIME *)(this + 0x2854);
  uVar4 = CUser::GetDayDiff(&local_30,tmNow,in_R8);
  if (0xc < uVar1) {
    uVar4 = uVar4 - 1;
  }
  if (0xc < WVar3) {
    uVar4 = uVar4 + 1;
  }
  if ((int)uVar4 < 1) {
    tmNow->wYear = local_30.wYear;
    tmNow->wMonth = local_30.wMonth;
    tmNow->wDayOfWeek = local_30.wDayOfWeek;
    tmNow->wDay = local_30.wDay;
    *(ulonglong *)(this + 0x285c) = CONCAT62(local_30._10_6_,local_30.wHour);
  }
  else {
    if (0 < (int)uVar4) {
      uVar6 = (ulonglong)uVar4;
      do {
        VoteDayElapse(this);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    tmNow->wYear = local_30.wYear;
    tmNow->wMonth = local_30.wMonth;
    tmNow->wDayOfWeek = local_30.wDayOfWeek;
    tmNow->wDay = local_30.wDay;
    *(ulonglong *)(this + 0x285c) = CONCAT62(local_30._10_6_,local_30.wHour);
    if ((DAT_0e6c754c & 1) == 0) {
      DAT_0e6c754c = DAT_0e6c754c | 1;
      _DAT_0e6c7548 = FUN_00401500(u_int_User__GetSocialityCount___00a7e368);
    }
    lVar5 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
    iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
    *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
         u_int_User__GetSocialityCount___00a7e368;
    iVar2 = *(int *)(*(longlong *)(this + 0x588) + 0x1dc);
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
    nCharDBID = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::RequestUpdateSociality((CDB *)&DAT_010488e0,nCharDBID,iVar2,0,tmNow);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

