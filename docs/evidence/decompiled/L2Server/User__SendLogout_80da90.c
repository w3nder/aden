// void User::SendLogout() @ 0x80da90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendLogout() */

void __thiscall User::SendLogout(User *this)

{
  __time32_t _Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  __time64_t _Var5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  SYSTEMTIME *in_R8;
  ulonglong uVar9;
  _SYSTEMTIME local_30;
  
  if ((DAT_0e6c7698 & 1) == 0) {
    DAT_0e6c7698 = DAT_0e6c7698 | 1;
    _DAT_0e6c7694 = FUN_00401500(u_void_User__SendLogout___00a7fb88);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar8) * 8) =
       u_void_User__SendLogout___00a7fb88;
  CDB::SendLogout((CDB *)&DAT_010488e0,this);
  lVar7 = (**(code **)(*(longlong *)this + 0x58))();
  iVar8 = 0;
  if (*(char *)(lVar7 + 0x1a29) == '\0') {
    FUN_004e2080();
  }
  else {
    lVar7 = *(longlong *)(this + 0x2670);
    if ((DAT_00c6b638 != 0) || (DAT_00c6b879 != '\0')) {
      if (0 < *(int *)(lVar7 + 0x45c)) {
        _Var5 = _time64((__time64_t *)0x0);
        *(int *)(lVar7 + 0x458) = *(int *)(lVar7 + 0x458) + ((int)_Var5 - *(int *)(lVar7 + 0x45c));
        *(undefined4 *)(lVar7 + 0x45c) = 0;
        if (0 < DAT_00c6b638) {
          FUN_00410920(lVar7,0x307);
        }
        if (DAT_00c6b879 != '\0') {
          FUN_004435a0(lVar7);
          FUN_00410920(lVar7,0x671);
        }
      }
      if (0 < DAT_00c6b638) {
        FUN_004e2080(lVar7);
      }
    }
    lVar7 = (**(code **)(*(longlong *)this + 0x58))();
    *(undefined1 *)(lVar7 + 0x1a29) = 0;
  }
  lVar7 = *(longlong *)(this + 0x2670);
  if (DAT_00c6b879 != '\0') {
    _Var5 = _time64((__time64_t *)0x0);
    if (*(int *)(lVar7 + 0x45c) < 1) {
      iVar6 = *(int *)(lVar7 + 0x458);
    }
    else {
      _Var1 = _time32((__time32_t *)0x0);
      iVar6 = (*(int *)(lVar7 + 0x458) - *(int *)(lVar7 + 0x45c)) + _Var1;
    }
    *(int *)(lVar7 + 0x464) =
         *(int *)(lVar7 + 0x464) + (((int)_Var5 - iVar6) - *(int *)(lVar7 + 0x468));
    *(int *)(lVar7 + 0x468) = (int)_Var5;
  }
  if (*(int *)(lVar7 + 0x45c) < 1) {
    iVar6 = *(int *)(lVar7 + 0x458);
  }
  else {
    _Var1 = _time32((__time32_t *)0x0);
    iVar6 = (*(int *)(lVar7 + 0x458) - *(int *)(lVar7 + 0x45c)) + _Var1;
  }
  if (*(int *)(lVar7 + 0x400) < 1) {
    iVar2 = 0;
  }
  else {
    _Var1 = _time32((__time32_t *)0x0);
    iVar2 = _Var1 - *(int *)(lVar7 + 0x400);
  }
  *(undefined4 *)(lVar7 + 0x400) = 0;
  *(undefined4 *)(lVar7 + 0x458) = 0;
  *(int *)(lVar7 + 0x168) = *(int *)(lVar7 + 0x168) + (iVar2 - iVar6);
  uVar3 = *(undefined4 *)(lVar7 + 0x168);
  GetLocalTime(&local_30);
  lVar7 = *(longlong *)(this + 0x2670);
  if (((local_30.wYear != ((SYSTEMTIME *)(lVar7 + 0x16c))->wYear) ||
      (local_30.wMonth != *(WORD *)(lVar7 + 0x16e))) || (local_30.wDay != *(WORD *)(lVar7 + 0x172)))
  {
    if (local_30.wDayOfWeek != 5) {
      iVar6 = CUser::GetDayDiff(&local_30,(SYSTEMTIME *)(lVar7 + 0x16c),in_R8);
      if (iVar6 < 7) {
        if ((*(ushort *)(lVar7 + 0x170) + 2) % 7 <= (local_30.wDayOfWeek + 2) % 7)
        goto LAB_0080dd6a;
      }
    }
    FUN_0086c770(*(undefined8 *)(this + 0x2670),&local_30);
    uVar3 = FUN_007fd320();
  }
LAB_0080dd6a:
  if ((DAT_00c6b638 == 0) ||
     (lVar7 = *(longlong *)(this + 0x2670), *(char *)(lVar7 + 0x164) == '\0')) {
    lVar7 = *(longlong *)(this + 0x2670);
    if (0 < *(int *)(this + 0x2838)) {
      _Var1 = _time32((__time32_t *)0x0);
      iVar8 = _Var1 - *(int *)(this + 0x2838);
    }
    uVar4 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::ReqLogoutCharacter
              ((CDB *)&DAT_010488e0,uVar4,iVar8,uVar3,&local_30,*(undefined4 *)(lVar7 + 0xb0));
  }
  else {
    if (0 < *(int *)(this + 0x2838)) {
      _Var1 = _time32((__time32_t *)0x0);
      iVar8 = _Var1 - *(int *)(this + 0x2838);
    }
    uVar3 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::ReqLogoutCharacter
              ((CDB *)&DAT_010488e0,uVar3,iVar8,0xffffffff,&local_30,*(undefined4 *)(lVar7 + 0xb0));
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

