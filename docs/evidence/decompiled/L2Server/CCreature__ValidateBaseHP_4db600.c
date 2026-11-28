// bool CCreature::ValidateBaseHP() @ 0x4db600 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateBaseHP() */

bool __thiscall CCreature::ValidateBaseHP(CCreature *this)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  
  if ((DAT_01048360 & 1) == 0) {
    DAT_01048360 = DAT_01048360 | 1;
    _DAT_0104835c = FUN_00401500(u_bool_CCreature__ValidateBaseHP___009b1f80);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateBaseHP___009b1f80;
  lVar5 = *(longlong *)(this + 0x588);
  if (*(int *)(lVar5 + 0xbc) == -1) {
    FUN_0064db10(&DAT_06f90a90,2,s___s___d__Race_type__RT_NONE__err_009b1f58,
                 s___Creature_server_cpp_009b18b8,0x18ae);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar2 = false;
  }
  else {
    dVar7 = (double)(**(code **)(*(longlong *)this + 0x660))(this);
    *(double *)(lVar5 + 0x4c0) =
         dVar7 * (*(double *)(lVar5 + 0x4a8) + *(double *)(this + 0x6b0)) *
         *(double *)(this + 0x7b0) + *(double *)(this + 0x7a8);
    cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar3 != '\0') {
      lVar5 = *(longlong *)(this + 0x588);
      dVar7 = (double)(**(code **)(*(longlong *)this + 0x660))(this);
      *(double *)(lVar5 + 0x4d0) = dVar7 * *(double *)(lVar5 + 0x4b8);
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 1) {
      cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar3 != '\0') {
        lVar5 = *(longlong *)(this + 0x588);
        lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
        *(double *)(lVar5 + 0x4c0) = *(double *)(lVar4 + 0x2c58) + *(double *)(lVar5 + 0x4c0);
      }
    }
    dVar7 = *(double *)(*(longlong *)(this + 0x588) + 0x4c0);
    dVar8 = _DAT_0097e8d8;
    if (_DAT_0097e8d8 <= dVar7) {
      dVar8 = dVar7;
    }
    *(double *)(*(longlong *)(this + 0x588) + 0x4c0) = dVar8;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar2 = true;
  }
  return bVar2;
}

