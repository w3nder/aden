// bool CCreature::ValidateOrgMDefend() @ 0x4dc910 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateOrgMDefend() */

bool __thiscall CCreature::ValidateOrgMDefend(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  double dVar4;
  
  if ((DAT_010483b0 & 1) == 0) {
    DAT_010483b0 = DAT_010483b0 | 1;
    _DAT_010483ac = FUN_00401500(u_bool_CCreature__ValidateOrgMDefe_009b2480);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateOrgMDefe_009b2480;
  dVar4 = (double)(**(code **)(*(longlong *)this + 0x360))(this);
  *(int *)(*(longlong *)(this + 0x588) + 0x5a8) = (int)dVar4;
  (**(code **)(*(longlong *)this + 0x3c8))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

