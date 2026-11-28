// bool CCreature::ValidateMUseSpeed() @ 0x4e41d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateMUseSpeed() */

bool __thiscall CCreature::ValidateMUseSpeed(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  double dVar4;
  double dVar5;
  
  if ((DAT_0104851c & 1) == 0) {
    DAT_0104851c = DAT_0104851c | 1;
    _DAT_01048518 = FUN_00401500(u_bool_CCreature__ValidateMUseSpee_009b4250);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateMUseSpee_009b4250;
  dVar4 = (double)EquipedArmorSpeedByCrystal(this);
  dVar4 = _DAT_0097e8d8 / dVar4;
  dVar5 = (double)(**(code **)(*(longlong *)this + 0x670))(this);
  *(double *)(*(longlong *)(this + 0x588) + 0x5f0) =
       dVar5 * dVar4 * *(double *)(this + 0x740) + *(double *)(this + 0x748);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

