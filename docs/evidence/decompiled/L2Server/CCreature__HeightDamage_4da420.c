// double CCreature::HeightDamage(double dHeight) @ 0x4da420 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* double CCreature::HeightDamage(double dHeight) */

double __thiscall CCreature::HeightDamage(CCreature *this,double dHeight)

{
  char cVar1;
  int iVar2;
  undefined8 in_RDX;
  ulonglong uVar3;
  undefined8 in_R8;
  longlong lVar4;
  undefined8 in_R9;
  double dVar5;
  double dVar6;
  
  if ((DAT_01048328 & 1) == 0) {
    DAT_01048328 = DAT_01048328 | 1;
    _DAT_01048324 =
         FUN_00401500(u_double_CCreature__HeightDamage_d_009b1ba0,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_double_CCreature__HeightDamage_d_009b1ba0;
  dVar5 = 0.0;
  if (0.0 < dHeight) {
    iVar2 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                         *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x22);
    if ((double)iVar2 < dHeight) {
      dVar6 = (dHeight - (double)iVar2) - *(double *)(this + 0x918);
      if (0.0 < dVar6) {
        dVar5 = dVar6;
      }
      dVar6 = dVar5 / DAT_00988780;
      dVar5 = dVar5 / DAT_00988780;
      cVar1 = (**(code **)(*(longlong *)this + 0x28))(this);
      if ((cVar1 != '\0') && (*(int *)(*(longlong *)(this + 0x588) + 0x344) != 2)) {
        *(double *)(this + 0xb70) = dVar6 * dVar5;
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  else {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  return 0.0;
}

