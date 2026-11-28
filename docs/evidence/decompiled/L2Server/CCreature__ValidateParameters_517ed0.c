// void CCreature::ValidateParameters() @ 0x517ed0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::ValidateParameters() */

void __thiscall CCreature::ValidateParameters(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01048884 & 1) == 0) {
    DAT_01048884 = DAT_01048884 | 1;
    _DAT_01048880 = FUN_00401500(u_void_CCreature__ValidateParamete_009b9cc0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__ValidateParamete_009b9cc0;
  ValidateBaseData(this);
  (**(code **)(*(longlong *)this + 0x478))(this);
  (**(code **)(*(longlong *)this + 0x470))(this);
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x530) =
       *(undefined8 *)(*(longlong *)(this + 0x588) + 0x528);
  ValidateAllOnMotionEx(this);
  (**(code **)(*(longlong *)this + 0x430))(this);
  ValidateAllOnWeapon(this);
  ValidateAllOnArmors(this);
  ValidateAttachedSkills(this);
  ValidateAllOnWeapon(this);
  ValidateAllOnArmors(this);
  ValidateAllOnSIM(this);
  (**(code **)(*(longlong *)this + 0x410))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

