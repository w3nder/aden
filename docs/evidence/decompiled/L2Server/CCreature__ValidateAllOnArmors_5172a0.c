// bool CCreature::ValidateAllOnArmors() @ 0x5172a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateAllOnArmors() */

bool __thiscall CCreature::ValidateAllOnArmors(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01048864 & 1) == 0) {
    DAT_01048864 = DAT_01048864 | 1;
    _DAT_01048860 = FUN_00401500(u_bool_CCreature__ValidateAllOnArm_009b9a70);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateAllOnArm_009b9a70;
  (**(code **)(*(longlong *)this + 0x3f0))(this);
  ValidateSkillMod(this);
  (**(code **)(*(longlong *)this + 0x458))(this);
  (**(code **)(*(longlong *)this + 0x468))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

