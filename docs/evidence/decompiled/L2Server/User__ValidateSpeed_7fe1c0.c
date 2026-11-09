// bool User::ValidateSpeed() @ 0x7fe1c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::ValidateSpeed() */

bool __thiscall User::ValidateSpeed(User *this)

{
  double dVar1;
  int iVar2;
  char cVar3;
  undefined8 in_RDX;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 in_R8;
  undefined8 in_R9;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  if ((DAT_0e6c72e4 & 1) == 0) {
    DAT_0e6c72e4 = DAT_0e6c72e4 | 1;
    _DAT_0e6c72e0 =
         FUN_00401500(u_bool_User__ValidateSpeed___00a7ba10,in_RDX,in_R8,in_R9,0xfffffffffffffffe);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_bool_User__ValidateSpeed___00a7ba10;
  cVar3 = (**(code **)(*(longlong *)this + 0x700))(this);
  dVar1 = DAT_0097e8d0;
  if (cVar3 == '\0') {
    if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 1) {
      dVar11 = DAT_0097e8d0;
      if ((double)*(int *)(this + 0x2c2c) * DAT_0097e8d0 <= (double)*(int *)(this + 0x2c28)) {
        dVar11 = _DAT_0097e8d8;
      }
      dVar6 = (double)(**(code **)(*(longlong *)this + 0x650))(this);
      dVar8 = *(double *)(*(longlong *)(this + 0x588) + 0x508);
      dVar9 = *(double *)(this + 0x6c0);
      dVar10 = (double)*(int *)(this + 0x574) * dVar1 + _DAT_0097e8d8;
      dVar7 = (double)CCreature::EquipedArmorSpeedByCrystal((CCreature *)this);
      dVar11 = (((dVar6 * (dVar8 + dVar9) * dVar10) / dVar7) * *(double *)(this + 0x728) *
                *(double *)(this + 0xb50) + *(double *)(this + 0x730)) * *(double *)(this + 0xb80) *
               dVar11;
      if (*(int *)(*(longlong *)(this + 0x588) + 0x444) + 10 <= *(int *)(this + 0x2c20)) {
        dVar11 = dVar11 * dVar1;
      }
    }
    else if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 2) {
      dVar8 = (double)(**(code **)(*(longlong *)this + 0x650))(this);
      dVar1 = *(double *)(*(longlong *)(this + 0x588) + 0x508);
      dVar11 = *(double *)(this + 0x6c0);
      dVar6 = (double)*(int *)(this + 0x574) * DAT_0097e8d0 + _DAT_0097e8d8;
      dVar9 = (double)CCreature::EquipedArmorSpeedByCrystal((CCreature *)this);
      dVar11 = (((dVar8 * (dVar1 + dVar11) * dVar6) / dVar9) * *(double *)(this + 0x728) *
                *(double *)(this + 0xb50) + *(double *)(this + 0x730)) * *(double *)(this + 0xb80);
    }
    else {
      dVar8 = (double)(**(code **)(*(longlong *)this + 0x650))(this);
      dVar1 = *(double *)(*(longlong *)(this + 0x588) + 0x508);
      dVar11 = *(double *)(this + 0x6c0);
      dVar6 = (double)*(int *)(this + 0x574) * DAT_0097e8d0 + _DAT_0097e8d8;
      dVar9 = (double)CCreature::EquipedArmorSpeedByCrystal((CCreature *)this);
      dVar11 = (((dVar8 * (dVar1 + dVar11) * dVar6) / dVar9) * *(double *)(this + 0x728) *
                *(double *)(this + 0xb50) + *(double *)(this + 0x730)) * *(double *)(this + 0xb80);
    }
    if ((dVar11 < 0.0) || (_DAT_009b4300 < dVar11)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Validate_Speed_dSpeed__f__009b42c8,dVar11);
      FUN_005b8e30(2);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      return true;
    }
  }
  else {
    dVar11 = DAT_00a7ba08;
  }
  *(double *)(*(longlong *)(this + 0x588) + 0x510) = dVar11;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

