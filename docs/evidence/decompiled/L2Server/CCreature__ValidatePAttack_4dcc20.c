// bool CCreature::ValidatePAttack() @ 0x4dcc20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidatePAttack() */

bool __thiscall CCreature::ValidatePAttack(CCreature *this)

{
  int iVar1;
  undefined8 in_RDX;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R8;
  undefined8 in_R9;
  double dVar4;
  double dVar5;
  
  if ((DAT_010483c0 & 1) == 0) {
    DAT_010483c0 = DAT_010483c0 | 1;
    _DAT_010483bc =
         FUN_00401500(u_bool_CCreature__ValidatePAttack__009b2590,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidatePAttack__009b2590;
  dVar4 = (double)(**(code **)(*(longlong *)this + 0x668))(this);
  iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x594);
  dVar5 = (double)(**(code **)(*(longlong *)this + 0x388))(this);
  *(double *)(*(longlong *)(this + 0x588) + 0x5b0) =
       dVar5 * dVar4 * (double)iVar1 * *(double *)(this + 0x6c8) + *(double *)(this + 0x6d0);
  (**(code **)(*(longlong *)this + 0x400))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

