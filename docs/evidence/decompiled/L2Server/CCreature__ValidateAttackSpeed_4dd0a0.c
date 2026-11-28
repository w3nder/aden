// bool CCreature::ValidateAttackSpeed() @ 0x4dd0a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateAttackSpeed() */

bool __thiscall CCreature::ValidateAttackSpeed(CCreature *this)

{
  int iVar1;
  char cVar2;
  undefined8 in_RDX;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 in_R9;
  double dVar5;
  undefined8 in_XMM2_Qa;
  
  if ((DAT_010483d8 & 1) == 0) {
    DAT_010483d8 = DAT_010483d8 | 1;
    _DAT_010483d4 =
         FUN_00401500(u_bool_CCreature__ValidateAttackSp_009b2710,in_RDX,in_XMM2_Qa,in_R9,
                      0xfffffffffffffffe);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateAttackSp_009b2710;
  dVar5 = (double)(**(code **)(*(longlong *)this + 0x650))(this);
  *(double *)(*(longlong *)(this + 0x588) + 0x5d0) =
       dVar5 * (double)*(int *)(*(longlong *)(this + 0x588) + 0x59c) * *(double *)(this + 0x738) *
       *(double *)(this + 0x820) + *(double *)(this + 0x828);
  if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 1) {
    cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar2 != '\0') {
      lVar3 = (**(code **)(*(longlong *)this + 0x58))(this);
      if ((double)*(int *)(lVar3 + 0x2c28) < (double)*(int *)(lVar3 + 0x2c2c) * DAT_0097e8d0) {
        *(double *)(*(longlong *)(this + 0x588) + 0x5d0) =
             *(double *)(*(longlong *)(this + 0x588) + 0x5d0) * DAT_0097e8d0;
      }
      goto LAB_004dd206;
    }
  }
  lVar3 = *(longlong *)(this + 0x588);
  if (*(int *)(lVar3 + 0x344) == 2) {
    *(double *)(lVar3 + 0x5d0) = (double)*(int *)(lVar3 + 0x408);
  }
LAB_004dd206:
  (**(code **)(*(longlong *)this + 0x3d8))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

