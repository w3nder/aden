// bool CCreature::ValidateSpeed() @ 0x4e4340 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateSpeed() */

bool __thiscall CCreature::ValidateSpeed(CCreature *this)

{
  double dVar1;
  int iVar2;
  undefined8 in_RDX;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 in_R8;
  undefined8 in_R9;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if ((DAT_01048524 & 1) == 0) {
    DAT_01048524 = DAT_01048524 | 1;
    _DAT_01048520 =
         FUN_00401500(u_bool_CCreature__ValidateSpeed___009b4310,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CCreature__ValidateSpeed___009b4310;
  if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 2) {
    dVar8 = DAT_009b4308;
  }
  else {
    dVar5 = (double)(**(code **)(*(longlong *)this + 0x650))(this);
    dVar8 = *(double *)(*(longlong *)(this + 0x588) + 0x508);
    dVar1 = *(double *)(this + 0x6c0);
    dVar7 = (double)*(int *)(this + 0x574) * DAT_0097e8d0 + _DAT_0097e8d8;
    dVar6 = (double)EquipedArmorSpeedByCrystal(this);
    dVar8 = (((dVar5 * (dVar8 + dVar1) * dVar7) / dVar6) * *(double *)(this + 0x728) *
             *(double *)(this + 0xb50) + *(double *)(this + 0x730)) * *(double *)(this + 0xb80);
    if ((dVar8 < 0.0) || (_DAT_009b4300 < dVar8)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Validate_Speed_dSpeed__f__009b42c8,dVar8);
      FUN_005b8e30(2);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
      return true;
    }
  }
  *(double *)(*(longlong *)(this + 0x588) + 0x510) = dVar8;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

