// bool CCreature::ValidateOrgAttackSpeed() @ 0x4dca50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateOrgAttackSpeed() */

bool __thiscall CCreature::ValidateOrgAttackSpeed(CCreature *this)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  double dVar5;
  
  if ((DAT_010483b8 & 1) == 0) {
    DAT_010483b8 = DAT_010483b8 | 1;
    _DAT_010483b4 = FUN_00401500(u_bool_CCreature__ValidateOrgAttac_009b2500);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateOrgAttac_009b2500;
  dVar5 = (double)(**(code **)(*(longlong *)this + 0x330))(this);
  *(int *)(*(longlong *)(this + 0x588) + 0x59c) = (int)dVar5;
  lVar3 = *(longlong *)(this + 0x588);
  if (*(int *)(lVar3 + 0x59c) == 0) {
    *(undefined4 *)(lVar3 + 0x59c) = *(undefined4 *)(lVar3 + 0x408);
  }
  if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 1) {
    cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar2 != '\0') {
      lVar3 = (**(code **)(*(longlong *)this + 0x58))(this);
      *(int *)(*(longlong *)(this + 0x588) + 0x59c) = (int)*(double *)(lVar3 + 0x2c48);
      goto LAB_004dcb8a;
    }
  }
  lVar3 = *(longlong *)(this + 0x588);
  if (*(int *)(lVar3 + 0x344) == 2) {
    *(undefined4 *)(lVar3 + 0x59c) = *(undefined4 *)(lVar3 + 0x408);
  }
LAB_004dcb8a:
  (**(code **)(*(longlong *)this + 0x480))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

