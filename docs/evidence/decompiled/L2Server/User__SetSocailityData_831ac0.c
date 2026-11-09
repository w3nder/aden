// void User::SetSocailityData(SYSTEMTIME *pLastLogout, int nUsedSulffrage, int nSociality) @ 0x831ac0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SetSocailityData(SYSTEMTIME *pLastLogout, int nUsedSulffrage, int nSociality) */

void __thiscall
User::SetSocailityData(User *this,SYSTEMTIME *pLastLogout,int nUsedSulffrage,int nSociality)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  WORD WVar4;
  uint uVar5;
  int nCharDBID;
  longlong lVar6;
  ulonglong uVar7;
  undefined4 in_register_00000084;
  SYSTEMTIME *pSVar8;
  ulonglong uVar9;
  _SYSTEMTIME local_40 [2];
  
  pSVar8 = (SYSTEMTIME *)CONCAT44(in_register_00000084,nUsedSulffrage);
  if ((DAT_0e6c7a9c & 1) == 0) {
    DAT_0e6c7a9c = DAT_0e6c7a9c | 1;
    _DAT_0e6c7a98 = FUN_00401500(u_void_User__SetSocailityData_SYST_00a842c0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__SetSocailityData_SYST_00a842c0;
  *(int *)(*(longlong *)(this + 0x588) + 0x1dc) = nSociality;
  *(short *)(*(longlong *)(this + 0x588) + 0x1da) = (short)nUsedSulffrage;
  GetLocalTime(local_40);
  WVar4 = local_40[0].wHour;
  uVar1 = pLastLogout->wHour;
  uVar5 = CUser::GetDayDiff(local_40,pLastLogout,pSVar8);
  if (0xc < uVar1) {
    uVar5 = uVar5 - 1;
  }
  if (0xc < WVar4) {
    uVar5 = uVar5 + 1;
  }
  if ((int)uVar5 < 1) {
    *(undefined8 *)(this + 0x2854) = local_40[0]._0_8_;
    *(ulonglong *)(this + 0x285c) = CONCAT62(local_40[0]._10_6_,local_40[0].wHour);
  }
  else {
    if (0 < (int)uVar5) {
      uVar7 = (ulonglong)uVar5;
      do {
        VoteDayElapse(this);
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    pSVar8 = (SYSTEMTIME *)(this + 0x2854);
    pSVar8->wYear = local_40[0].wYear;
    pSVar8->wMonth = local_40[0].wMonth;
    pSVar8->wDayOfWeek = local_40[0].wDayOfWeek;
    pSVar8->wDay = local_40[0].wDay;
    *(ulonglong *)(this + 0x285c) = CONCAT62(local_40[0]._10_6_,local_40[0].wHour);
    if ((DAT_0e6c754c & 1) == 0) {
      DAT_0e6c754c = DAT_0e6c754c | 1;
      _DAT_0e6c7548 = FUN_00401500(u_int_User__GetSocialityCount___00a7e368);
    }
    lVar6 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
    iVar2 = *(int *)(&DAT_01579d70 + lVar6 * 4);
    *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar2 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar2) * 8) =
         u_int_User__GetSocialityCount___00a7e368;
    iVar2 = *(int *)(*(longlong *)(this + 0x588) + 0x1dc);
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
    nCharDBID = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::RequestUpdateSociality((CDB *)&DAT_010488e0,nCharDBID,iVar2,0,pSVar8);
  }
  if ((DAT_0e6c754c & 1) == 0) {
    DAT_0e6c754c = DAT_0e6c754c | 1;
    _DAT_0e6c7548 = FUN_00401500(u_int_User__GetSocialityCount___00a7e368);
  }
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar2) * 8) =
       u_int_User__GetSocialityCount___00a7e368;
  uVar3 = *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1dc);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  FUN_0064dc60(&DAT_06f90a90,3,u_sociality_so__d__used_sul__d__00a84278,uVar3,
               (int)*(short *)(*(longlong *)(this + 0x588) + 0x1da));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

