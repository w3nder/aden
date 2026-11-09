// bool User::ValidateStorageSlot() @ 0x80b940 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::ValidateStorageSlot() */

bool __thiscall User::ValidateStorageSlot(User *this)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  if ((DAT_0e6c7624 & 1) == 0) {
    DAT_0e6c7624 = DAT_0e6c7624 | 1;
    _DAT_0e6c7620 = FUN_00401500(u_bool_User__ValidateStorageSlot___00a7f5a0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_bool_User__ValidateStorageSlot___00a7f5a0;
  local_40 = *(undefined4 *)(this + 0x2918);
  local_3c = *(undefined4 *)(this + 0x291c);
  local_38 = 200;
  lVar3 = *(longlong *)(this + 0x588);
  local_34 = *(undefined4 *)(lVar3 + 0x350);
  local_30 = *(undefined4 *)(lVar3 + 0x354);
  local_2c = *(undefined4 *)(this + 0x2920);
  local_28 = *(undefined4 *)(this + 0x2924);
  if (*(int *)(lVar3 + 0xbc) == 4) {
    iVar2 = FUN_00745520(&DAT_0e1f3430,*(undefined4 *)(lVar3 + 0xc0));
    iVar2 = iVar2 + *(int *)(this + 0xacc) * 6;
    *(int *)(this + 0x2918) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)(this + 0x2918) = 0;
    }
    else if (0x94 < iVar2) {
      *(undefined4 *)(this + 0x2918) = 0x94;
    }
    iVar2 = FUN_00745540(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
    *(int *)(*(longlong *)(this + 0x588) + 0x350) = iVar2 + *(int *)(this + 0xad8);
    lVar3 = *(longlong *)(this + 0x588);
    if (*(int *)(lVar3 + 0x350) < 0) {
      *(undefined4 *)(lVar3 + 0x350) = 0;
    }
    else if (0xc < *(int *)(lVar3 + 0x350)) {
      *(undefined4 *)(lVar3 + 0x350) = 0xc;
    }
    iVar2 = FUN_00745560(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
    *(int *)(*(longlong *)(this + 0x588) + 0x354) = iVar2 + *(int *)(this + 0xadc);
    lVar3 = *(longlong *)(this + 0x588);
    if (*(int *)(lVar3 + 0x354) < 0) {
      *(undefined4 *)(lVar3 + 0x354) = 0;
    }
    else if (0xc < *(int *)(lVar3 + 0x354)) {
      *(undefined4 *)(lVar3 + 0x354) = 0xc;
    }
    iVar2 = FUN_00745500(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
    iVar2 = iVar2 + *(int *)(this + 0xad0) * 6;
    *(int *)(this + 0x291c) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)(this + 0x291c) = 0;
    }
    else if (0xb4 < iVar2) {
      *(undefined4 *)(this + 0x291c) = 0xb4;
    }
    iVar2 = *(int *)(this + 0xae0) * 6 + 0x32;
    *(int *)(this + 0x2920) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)(this + 0x2920) = 0;
    }
    else if (0x62 < iVar2) {
      *(undefined4 *)(this + 0x2920) = 0x62;
    }
    iVar2 = *(int *)(this + 0xae4) * 6 + 0x32;
    *(int *)(this + 0x2924) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)(this + 0x2924) = 0;
    }
    else if (0x62 < iVar2) {
      *(undefined4 *)(this + 0x2924) = 0x62;
    }
  }
  else {
    iVar2 = FUN_00745520(&DAT_0e1f3430,*(undefined4 *)(lVar3 + 0xc0));
    iVar2 = iVar2 + *(int *)(this + 0xacc) * 6;
    *(int *)(this + 0x2918) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)(this + 0x2918) = 0;
    }
    else if (0x80 < iVar2) {
      *(undefined4 *)(this + 0x2918) = 0x80;
    }
    iVar2 = FUN_00745540(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
    *(int *)(*(longlong *)(this + 0x588) + 0x350) = iVar2 + *(int *)(this + 0xad8);
    lVar3 = *(longlong *)(this + 0x588);
    if (*(int *)(lVar3 + 0x350) < 0) {
      *(undefined4 *)(lVar3 + 0x350) = 0;
    }
    else if (0xb < *(int *)(lVar3 + 0x350)) {
      *(undefined4 *)(lVar3 + 0x350) = 0xb;
    }
    iVar2 = FUN_00745560(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
    *(int *)(*(longlong *)(this + 0x588) + 0x354) = iVar2 + *(int *)(this + 0xadc);
    lVar3 = *(longlong *)(this + 0x588);
    if (*(int *)(lVar3 + 0x354) < 0) {
      *(undefined4 *)(lVar3 + 0x354) = 0;
    }
    else if (0xb < *(int *)(lVar3 + 0x354)) {
      *(undefined4 *)(lVar3 + 0x354) = 0xb;
    }
    iVar2 = FUN_00745500(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
    iVar2 = iVar2 + *(int *)(this + 0xad0) * 6;
    *(int *)(this + 0x291c) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)(this + 0x291c) = 0;
    }
    else if (0xa0 < iVar2) {
      *(undefined4 *)(this + 0x291c) = 0xa0;
    }
    iVar2 = *(int *)(this + 0xae4) * 6 + 0x32;
    *(int *)(this + 0x2924) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)(this + 0x2924) = 0;
    }
    else if (0x62 < iVar2) {
      *(undefined4 *)(this + 0x2924) = 0x62;
    }
  }
  uVar1 = *(undefined4 *)(this + 0x2918);
  local_5c = *(undefined4 *)(this + 0x291c);
  local_58 = 200;
  lVar3 = *(longlong *)(this + 0x588);
  local_54 = *(undefined4 *)(lVar3 + 0x350);
  local_50 = *(undefined4 *)(lVar3 + 0x354);
  local_4c = *(undefined4 *)(this + 0x2920);
  local_48 = *(undefined4 *)(this + 0x2924);
  local_60 = uVar1;
  iVar2 = memcmp(&local_40,&local_60,0x1c);
  if (iVar2 != 0) {
    *(undefined4 *)(lVar3 + 0x490) = uVar1;
    CSocket::Send(*(CSocket **)(this + 0x2670),s_chddddddd_009e64f8,0xfe,0x2e,
                  *(undefined4 *)(this + 0x2918),*(undefined4 *)(this + 0x291c),200,
                  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x350),
                  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x354),
                  *(undefined4 *)(this + 0x2920),*(undefined4 *)(this + 0x2924));
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

