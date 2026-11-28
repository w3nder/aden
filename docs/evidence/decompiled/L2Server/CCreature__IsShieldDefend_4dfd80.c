// bool CCreature::IsShieldDefend(CCreature* pAttacker, double dCriticalBonus) @ 0x4dfd80 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::IsShieldDefend(CCreature* pAttacker, double dCriticalBonus) */

bool __thiscall
CCreature::IsShieldDefend(CCreature *this,CCreature *pAttacker,double dCriticalBonus)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint local_88 [2];
  undefined8 local_80;
  undefined1 local_78 [24];
  undefined1 local_60 [80];
  
  local_80 = 0xfffffffffffffffe;
  if ((DAT_01048450 & 1) == 0) {
    DAT_01048450 = DAT_01048450 | 1;
    _DAT_0104844c = FUN_00401500(u_bool_CCreature__IsShieldDefend_C_009b3120);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar3) * 8) =
       u_bool_CCreature__IsShieldDefend_C_009b3120;
  if ((pAttacker == (CCreature *)0x0) ||
     (cVar1 = (**(code **)(*(longlong *)pAttacker + 0x38))(pAttacker), cVar1 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar2 = false;
  }
  else {
    (**(code **)(*(longlong *)pAttacker + 0xa8))(pAttacker,local_78);
    (**(code **)(*(longlong *)this + 0xa8))(this,local_60);
    (**(code **)(*(longlong *)this + 0xb0))(this,local_88);
    uVar8 = (uint)(ushort)local_88[0];
    local_88[0] = uVar8;
    lVar6 = (**(code **)(*(longlong *)pAttacker + 0xa8))(pAttacker,local_60);
    lVar4 = (**(code **)(*(longlong *)this + 0xa8))(this,local_78);
    dVar9 = (double)FUN_00918c50(*(double *)(lVar4 + 8) - *(double *)(lVar6 + 8));
    uVar8 = uVar8 - ((int)((dVar9 * DAT_009b1460) / DAT_009b1458) & 0xffffU);
    uVar5 = (int)uVar8 >> 0x1f;
    uVar5 = (uVar8 ^ uVar5) - uVar5 & 0xffff;
    if (this[0xa78] == (CCreature)0x0) {
      if (((uVar5 < 0x2000) || (0x6000 < uVar5)) && (0x4000 < uVar5 - 0xa000)) {
        if (uVar5 - 0x2000 < 0xc001) {
          dVar9 = (double)FUN_004434a0(0,DAT_0098e5a0);
          dVar10 = (double)(**(code **)(*(longlong *)this + 0x4c0))(this);
          if (dVar10 * dCriticalBonus <= dVar9) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
        }
        else {
          bVar2 = false;
        }
      }
      else {
        bVar2 = false;
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      iVar3 = rand();
      dVar11 = (double)iVar3 / _DAT_0098b748;
      dVar9 = DAT_0098e5a0 - 0.0;
      dVar10 = (double)(**(code **)(*(longlong *)this + 0x4c0))(this);
      bVar2 = dVar11 * dVar9 + 0.0 < dVar10 * dCriticalBonus;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  return bVar2;
}

