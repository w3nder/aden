// bool CCreature::ValidateBaseCP() @ 0x4dba50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateBaseCP() */

bool __thiscall CCreature::ValidateBaseCP(CCreature *this)

{
  double *pdVar1;
  int iVar2;
  undefined8 in_RDX;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 in_R8;
  undefined8 in_R9;
  double dVar5;
  
  if ((DAT_01048370 & 1) == 0) {
    DAT_01048370 = DAT_01048370 | 1;
    _DAT_0104836c =
         FUN_00401500(u_bool_CCreature__ValidateBaseCP___009b2080,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CCreature__ValidateBaseCP___009b2080;
  dVar5 = (double)(**(code **)(*(longlong *)this + 0x660))(this);
  *(double *)(*(longlong *)(this + 0x588) + 0x4d0) =
       dVar5 * *(double *)(*(longlong *)(this + 0x588) + 0x4b8) * *(double *)(this + 2000) +
       *(double *)(this + 0x7c8);
  pdVar1 = (double *)(*(longlong *)(this + 0x588) + 0x4d0);
  dVar5 = _DAT_0097e8d8;
  if (_DAT_0097e8d8 < *pdVar1 || _DAT_0097e8d8 == *pdVar1) {
    dVar5 = *(double *)(*(longlong *)(this + 0x588) + 0x4d0);
  }
  *(double *)(*(longlong *)(this + 0x588) + 0x4d0) = dVar5;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

