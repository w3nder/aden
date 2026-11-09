// int User::GetMyStatus() @ 0x8103e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::GetMyStatus() */

int __thiscall User::GetMyStatus(User *this)

{
  int iVar1;
  longlong lVar2;
  CAlliance *pCVar3;
  int *piVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if ((DAT_0e6c7708 & 1) == 0) {
    DAT_0e6c7708 = DAT_0e6c7708 | 1;
    _DAT_0e6c7704 = FUN_00401500(u_int_User__GetMyStatus___00a800d8);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__GetMyStatus___00a800d8;
  lVar5 = 0;
  uVar6 = 0;
  if ((this[0xb41] != (User)0x0) || (this[0x2cac] != (User)0x0)) {
    uVar6 = 1;
  }
  if ('\0' < *(char *)(*(longlong *)(this + 0x588) + 0x1c4)) {
    uVar6 = uVar6 | 2;
  }
  if (0 < *(int *)(*(longlong *)(this + 0x588) + 0x1d4)) {
    uVar6 = uVar6 | 4;
  }
  lVar2 = GetParty(this);
  uVar7 = uVar6;
  if (lVar2 != 0) {
    uVar7 = uVar6 | 8;
    iVar1 = (**(code **)(*(longlong *)this + 0x780))(this);
    if (*(int *)(*(longlong *)(lVar2 + 0x38) + 0x68) == iVar1) {
      uVar7 = uVar6 | 0x18;
    }
  }
  lVar2 = GetPledge(this);
  if (lVar2 != 0) {
    uVar6 = uVar7 | 0x20;
    if (*(char *)(*(longlong *)(this + 0x588) + 800) != '\0') {
      uVar6 = uVar7 | 0x60;
    }
    uVar7 = uVar6;
    if ((*(int *)(*(longlong *)(lVar2 + 0x38) + 0x110) != 0) &&
       (uVar7 = uVar6 | 0x80, *(int *)(*(longlong *)(lVar2 + 0x38) + 0x114) == 1)) {
      uVar7 = uVar6 | 0x180;
    }
    if (*(int *)(lVar2 + 0x124) != 0) {
      uVar7 = uVar7 | 0x200;
    }
    pCVar3 = ::GetAlliance();
    if (pCVar3 != (CAlliance *)0x0) {
      uVar6 = uVar7 | 0x400;
      if ((*(char *)(*(longlong *)(this + 0x588) + 800) != '\0') &&
         (*(int *)(*(longlong *)(pCVar3 + 0x38) + 0x98) ==
          *(int *)(*(longlong *)(lVar2 + 0x38) + 100))) {
        uVar6 = uVar7 | 0xc00;
      }
      uVar7 = uVar6;
      piVar4 = (int *)(*(longlong *)(pCVar3 + 0x38) + 0x108);
      do {
        if (*piVar4 != 0) {
          uVar7 = uVar7 | 0x1000;
          break;
        }
        lVar5 = lVar5 + 1;
        piVar4 = piVar4 + 2;
      } while (lVar5 < 5);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return uVar7;
}

