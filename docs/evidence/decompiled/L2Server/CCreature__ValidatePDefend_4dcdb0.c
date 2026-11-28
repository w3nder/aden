// bool CCreature::ValidatePDefend() @ 0x4dcdb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidatePDefend() */

bool __thiscall CCreature::ValidatePDefend(CCreature *this)

{
  int iVar1;
  undefined8 in_RDX;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R8;
  undefined8 in_R9;
  double dVar4;
  
  if ((DAT_010483c8 & 1) == 0) {
    DAT_010483c8 = DAT_010483c8 | 1;
    _DAT_010483c4 =
         FUN_00401500(u_bool_CCreature__ValidatePDefend__009b2610,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidatePDefend__009b2610;
  lVar2 = *(longlong *)(this + 0x588);
  dVar4 = (double)(**(code **)(*(longlong *)this + 0x388))(this);
  *(double *)(lVar2 + 0x5b8) =
       dVar4 * ((double)*(int *)(lVar2 + 0x598) + *(double *)(this + 0x6a0)) *
       *(double *)(this + 0x6d8) + *(double *)(this + 0x6e0);
  (**(code **)(*(longlong *)this + 0x3c0))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

