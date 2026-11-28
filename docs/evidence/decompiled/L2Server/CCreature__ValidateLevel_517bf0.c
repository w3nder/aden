// bool CCreature::ValidateLevel() @ 0x517bf0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateLevel() */

bool __thiscall CCreature::ValidateLevel(CCreature *this)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  CSummon *this_00;
  undefined8 uVar4;
  User *pUser;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  
  if ((DAT_0104887c & 1) == 0) {
    DAT_0104887c = DAT_0104887c | 1;
    _DAT_01048878 = FUN_00401500(u_bool_CCreature__ValidateLevel___009b9c50);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateLevel___009b9c50;
  iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x11c);
  iVar7 = *(int *)(*(longlong *)(this + 0x588) + 0x444);
  cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
  iVar8 = 0x57;
  if (cVar2 != '\0') {
    iVar8 = 0x4e;
  }
  if (iVar8 < iVar7) {
    iVar7 = iVar8;
  }
  if (iVar7 < 1) {
    iVar7 = 1;
  }
  lVar6 = (longlong)iVar7;
  if (iVar1 < *(int *)((longlong)&DAT_009b11d8 + lVar6 * 4 + 4)) {
    if (iVar7 < 2) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
    if (iVar1 < (int)(&DAT_009b11e0)[iVar7 + -1]) {
      piVar3 = &DAT_009b11e0 + (iVar7 + -1);
      do {
        piVar3 = piVar3 + -1;
      } while (iVar1 < *piVar3);
    }
    LevelDown(this);
  }
  if ((int)(&DAT_009b11e0)[lVar6] <= iVar1) {
    for (; (lVar6 < iVar8 && ((int)(&DAT_009b11e0)[lVar6] <= iVar1)); lVar6 = lVar6 + 1) {
    }
    LevelUp(this);
  }
  if (iVar8 < iVar7) {
    iVar7 = iVar8;
  }
  (**(code **)(*(longlong *)this + 0x430))(this);
  if (iVar7 != *(int *)(*(longlong *)(this + 0x588) + 0x444)) {
    cVar2 = (**(code **)(*(longlong *)this + 0xf0))(this);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar2 != '\0') {
        uVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
        CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,uVar4,0,1);
        if (iVar7 < *(int *)(*(longlong *)(this + 0x588) + 0x444)) {
          pUser = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
          CDB::RequestNewbieCheck((CDB *)&DAT_010488e0,pUser);
        }
        ValidateAllOnSIM(this);
        plVar5 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
        (**(code **)(*plVar5 + 0x750))(plVar5);
      }
    }
    else {
      this_00 = (CSummon *)(**(code **)(*(longlong *)this + 0x110))(this);
      CSummon::SendSummonStatus(this_00);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

