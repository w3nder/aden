// bool CCreature::SummonCubic(SummonCubicType cType, int cubiclevel, bool bSelfCast) @ 0x5049e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::SummonCubic(SummonCubicType cType, int cubiclevel, bool bSelfCast) */

undefined8 __thiscall
CCreature::SummonCubic(CCreature *this,int param_2,int param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  CCreature *pCVar4;
  longlong lVar5;
  longlong lVar6;
  long *pTimeVar;
  int iVar7;
  undefined8 *puVar8;
  CCreature *pCVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined1 local_res10;
  undefined4 local_c8 [2];
  undefined8 local_c0;
  CCreature *local_b8;
  undefined8 *puStack_b0;
  CCreature *local_a8;
  undefined8 *puStack_a0;
  CCreature *local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined1 local_68;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  if ((DAT_01048760 & 1) == 0) {
    DAT_01048760 = DAT_01048760 | 1;
    _DAT_0104875c = FUN_00401500(u_bool_CCreature__SummonCubic_Summ_009b7d20);
  }
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar7) * 8) =
       u_bool_CCreature__SummonCubic_Summ_009b7d20;
  local_res10 = 1;
  iVar7 = -1;
  lVar6 = 0;
  local_c8[0] = 0;
  local_c0._0_3_ = CONCAT12((char)param_3,(short)param_2);
  pTimeVar = (long *)&local_c0;
  local_c0 = CCubicDB::GetCubicInfo(&DAT_0e4172f8);
  CIOObject::SetTimeStamp((CIOObject *)local_c8,pTimeVar);
  local_98 = this + 0xe10;
  FUN_00627d10(local_98,u___Creature_server_cpp_009b19a8,0x29cb);
  pCVar9 = this + 0xe60;
  if (*(longlong *)(this + 0xe68) == 0) {
    iVar13 = 0;
  }
  else {
    lVar5 = *(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68);
    lVar5 = lVar5 / 6 + (lVar5 >> 0x3f);
    iVar13 = (int)(lVar5 >> 3) - (int)(lVar5 >> 0x3f);
  }
  iVar12 = 0;
  uVar10 = 0;
  if (iVar13 < 1) {
LAB_00504d7a:
    if (*(int *)(this + 0xbc8) <= iVar13) {
      puVar8 = *(undefined8 **)(this + 0xe68);
      if (*(undefined8 **)(this + 0xe70) < puVar8) {
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar3 = *(undefined8 **)(this + 0xe70);
      local_b8 = pCVar9;
      puStack_b0 = puVar8;
      if (puVar8 + 6 != puVar3) {
        puVar11 = (undefined4 *)((longlong)puVar8 + 0x3c);
        do {
          if (pCVar9 == (CCreature *)0x0) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if (*(undefined8 **)(this + 0xe70) <= puVar8) {
            FUN_00912aa0(0,0,0,0,0);
          }
          *puVar8 = *(undefined8 *)(puVar11 + -3);
          *(undefined4 *)(puVar8 + 1) = puVar11[-1];
          *(undefined4 *)((longlong)puVar8 + 0xc) = *puVar11;
          *(undefined4 *)(puVar8 + 2) = puVar11[1];
          *(undefined4 *)((longlong)puVar8 + 0x14) = puVar11[2];
          *(undefined4 *)(puVar8 + 3) = puVar11[3];
          *(undefined4 *)((longlong)puVar8 + 0x1c) = puVar11[4];
          puVar8[4] = *(undefined8 *)(puVar11 + 5);
          *(undefined1 *)(puVar8 + 5) = *(undefined1 *)(puVar11 + 7);
          if (*(undefined8 **)(this + 0xe70) <= puVar8) {
            FUN_00912aa0(0,0,0,0,0);
          }
          puVar8 = puVar8 + 6;
          puVar1 = (undefined8 *)(puVar11 + 9);
          puVar11 = puVar11 + 0xc;
        } while (puVar1 != puVar3);
      }
      *(longlong *)(this + 0xe70) = *(longlong *)(this + 0xe70) + -0x30;
    }
  }
  else {
    do {
      if (-1 < iVar7) goto LAB_00504bc5;
      if ((*(longlong *)(this + 0xe68) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <= uVar10)
         ) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (**(int **)(*(longlong *)(this + 0xe68) + lVar6) == param_2) {
        iVar7 = iVar12;
      }
      iVar12 = iVar12 + 1;
      uVar10 = uVar10 + 1;
      lVar6 = lVar6 + 0x30;
    } while ((longlong)uVar10 < (longlong)iVar13);
    if (iVar7 < 0) goto LAB_00504d7a;
LAB_00504bc5:
    uVar10 = (ulonglong)iVar7;
    if ((*(longlong *)(this + 0xe68) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <= uVar10))
    {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (param_3 < *(int *)(*(longlong *)(*(longlong *)(this + 0xe68) + uVar10 * 0x30) + 4)) {
      local_res10 = 0;
      goto LAB_00504efd;
    }
    uVar2 = *(ulonglong *)(this + 0xe68);
    if (*(ulonglong *)(this + 0xe70) < uVar2) {
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar8 = (undefined8 *)(uVar10 * 0x30 + uVar2);
    local_a8 = pCVar9;
    if ((*(undefined8 **)(this + 0xe70) < puVar8) || (puVar8 < *(undefined8 **)(this + 0xe68))) {
      puStack_a0 = (undefined8 *)uVar2;
      FUN_00912aa0(0,0,0,0,0);
    }
    pCVar4 = local_a8;
    puVar3 = *(undefined8 **)(this + 0xe70);
    local_b8 = local_a8;
    puStack_b0 = puVar8;
    puStack_a0 = puVar8;
    if (puVar8 + 6 != puVar3) {
      puVar11 = (undefined4 *)((longlong)puVar8 + 0x3c);
      do {
        if (pCVar4 == (CCreature *)0x0) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(undefined8 **)(pCVar4 + 0x10) <= puVar8) {
          FUN_00912aa0(0,0,0,0,0);
        }
        *puVar8 = *(undefined8 *)(puVar11 + -3);
        *(undefined4 *)(puVar8 + 1) = puVar11[-1];
        *(undefined4 *)((longlong)puVar8 + 0xc) = *puVar11;
        *(undefined4 *)(puVar8 + 2) = puVar11[1];
        *(undefined4 *)((longlong)puVar8 + 0x14) = puVar11[2];
        *(undefined4 *)(puVar8 + 3) = puVar11[3];
        *(undefined4 *)((longlong)puVar8 + 0x1c) = puVar11[4];
        puVar8[4] = *(undefined8 *)(puVar11 + 5);
        *(undefined1 *)(puVar8 + 5) = *(undefined1 *)(puVar11 + 7);
        if (*(undefined8 **)(pCVar4 + 0x10) <= puVar8) {
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar8 = puVar8 + 6;
        puVar1 = (undefined8 *)(puVar11 + 9);
        puVar11 = puVar11 + 0xc;
      } while (puVar1 != puVar3);
    }
    *(longlong *)(this + 0xe70) = *(longlong *)(this + 0xe70) + -0x30;
  }
  local_78 = 0;
  local_90 = local_c0;
  local_88 = local_c8[0];
  local_7c = 0xffffffff;
  local_80 = 0;
  local_84 = 0;
  FUN_007f0210(&local_78,0);
  local_70 = 0;
  local_74 = 0;
  local_68 = param_4;
  FUN_004fd4a0(pCVar9,&local_90);
  this[0xca4] = (CCreature)0x1;
LAB_00504efd:
  FUN_00628010(local_98,u___Creature_server_cpp_009b19a8,0x29f7);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return CONCAT71(0x4000,local_res10);
}

