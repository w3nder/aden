// void CCreature::CheckAbnormalVisualEffect() @ 0x4e52b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::CheckAbnormalVisualEffect() */

void __thiscall CCreature::CheckAbnormalVisualEffect(CCreature *this)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  long *pTimeVar;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  int local_44 [9];
  
  local_44[1] = -2;
  local_44[2] = -1;
  if ((DAT_01048544 & 1) == 0) {
    DAT_01048544 = DAT_01048544 | 1;
    _DAT_01048540 = FUN_00401500(u_void_CCreature__CheckAbnormalVis_009b4690);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar8 + 1;
  pTimeVar = (long *)(lVar7 * 1000 + (longlong)iVar8);
  *(wchar_t **)(&DAT_0155e7f0 + (longlong)pTimeVar * 8) =
       u_void_CCreature__CheckAbnormalVis_009b4690;
  uVar1 = *(uint *)(this + 0xf88);
  uVar11 = 0;
  local_44[0] = 0;
  bVar3 = false;
  bVar4 = false;
  CIOObject::SetTimeStamp((CIOObject *)local_44,pTimeVar);
  iVar8 = 0;
  FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8,0x2647);
  if (*(longlong *)(this + 0xe48) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18);
  }
  uVar10 = 0;
  if (0 < iVar6) {
    lVar7 = 0;
    do {
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar10)
         ) {
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar2 = *(longlong *)(this + 0xe48);
      if (*(int *)(*(longlong *)(lVar7 + lVar2) + 0xd4) != 0) {
        if ((lVar2 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar2) / 0x18) <= uVar10)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar2 = *(longlong *)(this + 0xe48);
        uVar11 = uVar11 | *(uint *)(*(longlong *)(lVar7 + lVar2) + 0xd4);
        if ((lVar2 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar2) / 0x18) <= uVar10)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar2 = *(longlong *)(this + 0xe48);
        if ((lVar2 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar2) / 0x18) <= uVar10)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        iVar5 = (*(int *)(*(longlong *)(lVar7 + *(longlong *)(this + 0xe48)) + 200) +
                *(int *)(lVar7 + 8 + lVar2)) - local_44[0];
        bVar3 = bVar4;
        if (uVar1 == uVar11) {
          if (iVar5 <= iVar8) goto LAB_004e557f;
          bVar3 = true;
        }
        bVar4 = bVar3;
        if (iVar8 < iVar5) {
          iVar8 = iVar5;
        }
      }
LAB_004e557f:
      uVar10 = uVar10 + 1;
      lVar7 = lVar7 + 0x18;
    } while ((longlong)uVar10 < (longlong)iVar6);
    uVar9 = (ulonglong)_tls_index;
  }
  FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x2655);
  if ((uVar1 != uVar11) || (bVar3)) {
    if (((uVar1 & 0x10000) == 0) && ((uVar11 >> 0x10 & 1) != 0)) {
      ChangeScaleMode(this,1);
    }
    if (((uVar1 & 0x10000) != 0) && ((uVar11 >> 0x10 & 1) == 0)) {
      ChangeScaleMode(this,0);
    }
    *(uint *)(this + 0xf88) = uVar11;
    this[0xca4] = (CCreature)0x1;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

