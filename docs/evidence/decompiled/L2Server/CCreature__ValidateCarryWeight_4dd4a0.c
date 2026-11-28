// bool CCreature::ValidateCarryWeight() @ 0x4dd4a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateCarryWeight() */

bool __thiscall CCreature::ValidateCarryWeight(CCreature *this)

{
  double dVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  longlong *plVar5;
  User *pUVar6;
  undefined8 in_RDX;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  double dVar10;
  undefined8 in_XMM2_Qa;
  double dVar11;
  undefined8 in_XMM3_Qa;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  if ((DAT_010483f0 & 1) == 0) {
    DAT_010483f0 = DAT_010483f0 | 1;
    _DAT_010483ec =
         FUN_00401500(u_bool_CCreature__ValidateCarryWei_009b2890,in_RDX,in_XMM2_Qa,in_XMM3_Qa,
                      0xfffffffffffffffe);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar9) * 8) =
       u_bool_CCreature__ValidateCarryWei_009b2890;
  dVar10 = (double)(**(code **)(*(longlong *)this + 0x660))(this);
  iVar9 = *(int *)(this + 0x5b0);
  *(int *)(*(longlong *)(this + 0x588) + 0x498) = iVar9;
  cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar3 == '\0') {
    dVar12 = DAT_009b1158;
    dVar13 = DAT_009b2888;
    dVar14 = DAT_009b2880;
    dVar15 = DAT_009b2878;
  }
  else {
    dVar12 = DAT_009b1170;
    dVar13 = DAT_009b1158;
    dVar14 = DAT_009b1160;
    dVar15 = DAT_009b1168;
  }
  *(double *)(*(longlong *)(this + 0x588) + 0x4a0) = dVar12 * dVar10 * *(double *)(this + 0x930);
  if (iVar9 < 0) {
    iVar9 = (int)(dVar12 * dVar10 * *(double *)(this + 0x930));
  }
  iVar2 = *(int *)(this + 0xb78);
  if (this[0x570] == (CCreature)0x0) {
    dVar11 = (double)*(int *)(this + 0x938);
    dVar1 = *(double *)(this + 0x930);
    if ((dVar11 + dVar13) * dVar10 * dVar1 <= (double)iVar9) {
      if (iVar9 < (int)((dVar11 + dVar14) * dVar10 * dVar1)) {
        *(undefined8 *)(this + 0xb88) = 0x3fe0000000000000;
        *(undefined8 *)(this + 0xb90) = 0x3fe0000000000000;
        *(undefined8 *)(this + 0xb80) = 0x3ff0000000000000;
        *(undefined4 *)(this + 0xb78) = 1;
      }
      else if (iVar9 < (int)((dVar11 + dVar15) * dVar10 * dVar1)) {
        *(undefined8 *)(this + 0xb88) = 0x3fe0000000000000;
        *(undefined8 *)(this + 0xb90) = 0x3fe0000000000000;
        *(undefined8 *)(this + 0xb80) = 0x3fe0000000000000;
        *(undefined4 *)(this + 0xb78) = 2;
      }
      else if (iVar9 < (int)((dVar11 + dVar12) * dVar10 * dVar1)) {
        *(undefined8 *)(this + 0xb88) = 0x3fe0000000000000;
        *(undefined8 *)(this + 0xb90) = 0x3fe0000000000000;
        *(undefined8 *)(this + 0xb80) = 0x3fe0000000000000;
        *(undefined4 *)(this + 0xb78) = 3;
      }
      else {
        *(undefined8 *)(this + 0xb88) = 0x3fb999999999999a;
        *(undefined8 *)(this + 0xb90) = 0x3fb999999999999a;
        *(undefined8 *)(this + 0xb80) = 0;
        *(undefined4 *)(this + 0xb78) = 4;
      }
    }
    else {
      *(undefined8 *)(this + 0xb88) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0xb90) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0xb80) = 0x3ff0000000000000;
      *(undefined4 *)(this + 0xb78) = 0;
    }
  }
  else {
    *(undefined8 *)(this + 0xb88) = 0x3ff0000000000000;
    *(undefined8 *)(this + 0xb90) = 0x3ff0000000000000;
    *(undefined8 *)(this + 0xb80) = 0x3ff0000000000000;
    *(undefined4 *)(this + 0xb78) = 0;
  }
  (**(code **)(*(longlong *)this + 0x488))(this);
  ValidateHPRegen(this);
  ValidateMPRegen(this);
  cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((cVar3 != '\0') && (iVar2 != *(int *)(this + 0xb78))) {
    lVar7 = (**(code **)(*(longlong *)this + 0x58))(this);
    *(undefined1 *)(lVar7 + 0xca4) = 1;
    plVar5 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
    (**(code **)(*plVar5 + 0x750))(plVar5);
  }
  cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((cVar3 != '\0') && (*(int *)(*(longlong *)(this + 0x588) + 0x34c) == 3)) {
    pUVar6 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
    bVar4 = User::CheckPrivateStoreInventory(pUVar6);
    if (bVar4) {
      pUVar6 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::QuitPrivateStoreBuy(pUVar6);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

