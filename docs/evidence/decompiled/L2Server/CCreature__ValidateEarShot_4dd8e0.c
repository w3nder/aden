// bool CCreature::ValidateEarShot() @ 0x4dd8e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateEarShot() */

bool __thiscall CCreature::ValidateEarShot(CCreature *this)

{
  int iVar1;
  undefined8 in_RDX;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R8;
  undefined8 in_R9;
  double dVar4;
  
  if ((DAT_010483f8 & 1) == 0) {
    DAT_010483f8 = DAT_010483f8 | 1;
    _DAT_010483f4 =
         FUN_00401500(u_bool_CCreature__ValidateEarShot__009b2910,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateEarShot__009b2910;
  lVar2 = *(longlong *)(this + 0x588);
  dVar4 = (double)(**(code **)(*(longlong *)this + 0x650))(this);
  *(double *)(lVar2 + 0x520) =
       dVar4 * *(double *)(&DAT_009b13c0 + (longlong)*(int *)(lVar2 + 0x1a4) * 8) * DAT_0098e5a0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

