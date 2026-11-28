// bool CCreature::ValidateHPRegen() @ 0x4dbd90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateHPRegen() */

bool __thiscall CCreature::ValidateHPRegen(CCreature *this)

{
  double dVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  double dVar6;
  double dVar7;
  
  if ((DAT_01048380 & 1) == 0) {
    DAT_01048380 = DAT_01048380 | 1;
    _DAT_0104837c = FUN_00401500(u_bool_CCreature__ValidateHPRegen__009b2180);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CCreature__ValidateHPRegen__009b2180;
  bVar5 = *(int *)(*(longlong *)(this + 0x588) + 0xbc) != -1;
  if (bVar5) {
    dVar6 = (double)(**(code **)(*(longlong *)this + 0x388))(this);
    dVar1 = *(double *)(*(longlong *)(this + 0x588) + 0x4d8);
    dVar7 = (double)(**(code **)(*(longlong *)this + 0x660))(this);
    *(double *)(*(longlong *)(this + 0x588) + 0x4f0) =
         (dVar7 * dVar6 * dVar1 * *(double *)(this + 0x708) + *(double *)(this + 0x710)) *
         *(double *)(this + 0xb88);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    FUN_0064db10(&DAT_06f90a90,2,s___s___d__Race_type__RT_NONE__err_009b1f58,
                 s___Creature_server_cpp_009b18b8,0x1912);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return bVar5;
}

