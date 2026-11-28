// bool CCreature::ValidateCriticalProb() @ 0x4dc130 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateCriticalProb() */

bool __thiscall CCreature::ValidateCriticalProb(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if ((DAT_01048390 & 1) == 0) {
    DAT_01048390 = DAT_01048390 | 1;
    _DAT_0104838c = FUN_00401500(u_bool_CCreature__ValidateCritical_009b2280);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateCritical_009b2280;
  dVar4 = (double)(**(code **)(*(longlong *)this + 0x650))(this);
  dVar5 = (double)(**(code **)(*(longlong *)this + 0x318))(this);
  dVar6 = DAT_00995518;
  if (dVar4 * dVar5 * *(double *)(this + 0x760) + *(double *)(this + 0x768) < DAT_00995518) {
    dVar6 = (double)(**(code **)(*(longlong *)this + 0x650))(this);
    dVar4 = (double)(**(code **)(*(longlong *)this + 0x318))(this);
    dVar6 = dVar6 * dVar4 * *(double *)(this + 0x760) + *(double *)(this + 0x768);
  }
  *(double *)(*(longlong *)(this + 0x588) + 0x5d8) = dVar6;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

