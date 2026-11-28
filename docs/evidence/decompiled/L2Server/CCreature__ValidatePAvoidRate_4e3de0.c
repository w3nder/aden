// bool CCreature::ValidatePAvoidRate() @ 0x4e3de0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidatePAvoidRate() */

bool __thiscall CCreature::ValidatePAvoidRate(CCreature *this)

{
  double dVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if ((DAT_0104850c & 1) == 0) {
    DAT_0104850c = DAT_0104850c | 1;
    _DAT_01048508 = FUN_00401500(u_bool_CCreature__ValidatePAvoidRa_009b4150);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar3) * 8) =
       u_bool_CCreature__ValidatePAvoidRa_009b4150;
  iVar3 = (**(code **)(*(longlong *)this + 0x678))(this);
  dVar7 = (double)FUN_00916c50((double)*(int *)(*(longlong *)(this + 0x588) + 0x42c));
  dVar7 = dVar7 * _DAT_009b40d8;
  dVar1 = *(double *)(this + 0x758);
  dVar8 = AvoidCorrection(this);
  dVar9 = (double)EquipedArmorAvoidByCrystal(this);
  *(double *)(*(longlong *)(this + 0x588) + 0x540) = (dVar8 + (double)iVar3 + dVar7 + dVar1) - dVar9
  ;
  cVar2 = (**(code **)(*(longlong *)this + 0xe0))(this);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar2 != '\0') {
      plVar4 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
      (**(code **)(*plVar4 + 0x728))(plVar4,0);
    }
  }
  else {
    plVar4 = (longlong *)(**(code **)(*(longlong *)this + 0x120))(this);
    (**(code **)(*plVar4 + 0x710))(plVar4,0,0);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

