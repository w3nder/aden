// bool CCreature::ValidateMDefend() @ 0x4dcf20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateMDefend() */

bool __thiscall CCreature::ValidateMDefend(CCreature *this)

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
  
  if ((DAT_010483d0 & 1) == 0) {
    DAT_010483d0 = DAT_010483d0 | 1;
    _DAT_010483cc =
         FUN_00401500(u_bool_CCreature__ValidateMDefend__009b2690,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CCreature__ValidateMDefend__009b2690;
  dVar5 = (double)(**(code **)(*(longlong *)this + 0x658))(this);
  iVar2 = *(int *)(*(longlong *)(this + 0x588) + 0x5a8);
  dVar1 = *(double *)(this + 0x6a8);
  dVar6 = (double)(**(code **)(*(longlong *)this + 0x388))(this);
  *(double *)(*(longlong *)(this + 0x588) + 0x5c8) =
       dVar6 * dVar5 * ((double)iVar2 + dVar1) * *(double *)(this + 0x6f8) +
       *(double *)(this + 0x700);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

