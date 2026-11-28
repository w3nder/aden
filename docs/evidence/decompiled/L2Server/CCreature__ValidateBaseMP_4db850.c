// bool CCreature::ValidateBaseMP() @ 0x4db850 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateBaseMP() */

bool __thiscall CCreature::ValidateBaseMP(CCreature *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined8 in_RDX;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 in_R8;
  undefined8 in_R9;
  double dVar9;
  double dVar10;
  
  if ((DAT_01048368 & 1) == 0) {
    DAT_01048368 = DAT_01048368 | 1;
    _DAT_01048364 =
         FUN_00401500(u_bool_CCreature__ValidateBaseMP___009b2000,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar5) * 8) =
       u_bool_CCreature__ValidateBaseMP___009b2000;
  dVar9 = (double)(**(code **)(*(longlong *)this + 0x658))(this);
  dVar1 = *(double *)(*(longlong *)(this + 0x588) + 0x4b0);
  dVar10 = *(double *)(this + 0x6b8);
  dVar2 = *(double *)(this + 0x7c0);
  dVar3 = *(double *)(this + 0x7b8);
  iVar5 = (**(code **)(*(longlong *)this + 0x358))(this);
  *(double *)(*(longlong *)(this + 0x588) + 0x4c8) =
       (double)iVar5 + dVar9 * (dVar1 + dVar10) * dVar2 + dVar3;
  if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 1) {
    cVar4 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar4 != '\0') {
      lVar7 = *(longlong *)(this + 0x588);
      lVar6 = (**(code **)(*(longlong *)this + 0x58))(this);
      *(double *)(lVar7 + 0x4c8) = *(double *)(lVar6 + 0x2c60) + *(double *)(lVar7 + 0x4c8);
    }
  }
  dVar1 = *(double *)(*(longlong *)(this + 0x588) + 0x4c8);
  dVar10 = _DAT_0097e8d8;
  if (_DAT_0097e8d8 <= dVar1) {
    dVar10 = dVar1;
  }
  *(double *)(*(longlong *)(this + 0x588) + 0x4c8) = dVar10;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

