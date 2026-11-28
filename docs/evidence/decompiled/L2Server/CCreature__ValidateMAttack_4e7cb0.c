// bool CCreature::ValidateMAttack() @ 0x4e7cb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateMAttack() */

bool __thiscall CCreature::ValidateMAttack(CCreature *this)

{
  int iVar1;
  undefined8 in_RDX;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R8;
  undefined8 in_R9;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if ((DAT_0104857c & 1) == 0) {
    DAT_0104857c = DAT_0104857c | 1;
    _DAT_01048578 =
         FUN_00401500(u_bool_CCreature__ValidateMAttack__009b4b50,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateMAttack__009b4b50;
  dVar4 = (double)(**(code **)(*(longlong *)this + 0x648))(this);
  iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x5a4);
  dVar5 = (double)(**(code **)(*(longlong *)this + 0x648))(this);
  dVar6 = (double)(**(code **)(*(longlong *)this + 0x388))(this);
  dVar7 = (double)(**(code **)(*(longlong *)this + 0x388))(this);
  *(double *)(*(longlong *)(this + 0x588) + 0x5c0) =
       dVar7 * dVar6 * dVar5 * dVar4 * (double)iVar1 * *(double *)(this + 0x6e8) +
       *(double *)(this + 0x6f0);
  ValidateMAttackPenaltyByCrystal(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

