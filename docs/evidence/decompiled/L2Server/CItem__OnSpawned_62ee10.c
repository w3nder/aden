// void CItem::OnSpawned() @ 0x62ee10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::OnSpawned() */

void __thiscall CItem::OnSpawned(CItem *this)

{
  int *piVar1;
  undefined *puVar2;
  double dVar3;
  int iVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  longlong *plVar9;
  double *pdVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  longlong local_138;
  longlong local_130;
  int local_128;
  undefined4 uStack_124;
  undefined *puStack_120;
  int local_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined8 local_e8;
  undefined4 *local_e0;
  undefined1 local_d8 [24];
  undefined1 local_c0 [24];
  undefined1 local_a8 [24];
  undefined1 local_90 [24];
  undefined1 local_78 [80];
  
  local_e8 = 0xfffffffffffffffe;
  if ((DAT_06f8a804 & 1) == 0) {
    DAT_06f8a804 = DAT_06f8a804 | 1;
    _DAT_06f8a800 = FUN_00401500(u_void_CItem__OnSpawned___00a08ab0);
  }
  uVar14 = (ulonglong)_tls_index;
  lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8);
  lVar11 = (longlong)*(int *)(lVar12 + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar4) * 8) =
       u_void_CItem__OnSpawned___00a08ab0;
  *(undefined4 *)(lVar12 + 0x3d20) = 0;
  local_e0 = &DAT_00bf7c70;
  iVar4 = FUN_007f01d0();
  uVar13 = (ulonglong)DAT_00bf7c70;
  DVar5 = GetTickCount();
  lVar12 = (longlong)iVar4 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar12) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar12) - *(longlong *)(&DAT_0e4466f0 + lVar12) >> 3) <= uVar13
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar12) + uVar13 * 8) = (ulonglong)DVar5;
  lVar12 = (**(code **)(*(longlong *)this + 0xa8))(this,&local_108);
  iVar4 = (int)*(double *)(lVar12 + 0x10) + 0x3e3e;
  if ((int)(iVar4 + (iVar4 >> 0x1f & 0x3ffU)) >> 10 < 1) {
    local_14c = 0;
  }
  else {
    lVar12 = (**(code **)(*(longlong *)this + 0xa8))(this,&local_128);
    iVar4 = (int)*(double *)(lVar12 + 0x10) + 0x3e3e;
    local_14c = (int)((iVar4 >> 0x1f & 0x3ffU) + iVar4) >> 10;
  }
  lVar12 = (**(code **)(*(longlong *)this + 0xa8))(this,&local_108);
  iVar4 = (int)*(double *)(lVar12 + 0x10) + 0x41c2;
  if ((int)(iVar4 + (iVar4 >> 0x1f & 0x3ffU)) >> 10 < 0x1f) {
    lVar12 = (**(code **)(*(longlong *)this + 0xa8))(this,&local_128);
    iVar4 = (int)*(double *)(lVar12 + 0x10) + 0x41c2;
    local_150 = (int)((iVar4 >> 0x1f & 0x3ffU) + iVar4) >> 10;
  }
  else {
    local_150 = 0x1f;
  }
  pdVar8 = (double *)(**(code **)(*(longlong *)this + 0xa8))(this,local_78);
  local_148 = 0x27f;
  if ((int)((int)*pdVar8 + 0x50200 + ((int)*pdVar8 + 0x50200 >> 0x1f & 0x3ffU)) >> 10 < 0x280) {
    pdVar8 = (double *)(**(code **)(*(longlong *)this + 0xa8))(this,local_a8);
    local_148 = (int)(((int)*pdVar8 + 0x50200 >> 0x1f & 0x3ffU) + (int)*pdVar8 + 0x50200) >> 10;
  }
  lVar12 = (**(code **)(*(longlong *)this + 0xa8))(this,local_d8);
  iVar4 = (int)*(double *)(lVar12 + 8) + 0x40200;
  local_154 = 0x1ff;
  if ((int)(iVar4 + (iVar4 >> 0x1f & 0x3ffU)) >> 10 < 0x200) {
    lVar12 = (**(code **)(*(longlong *)this + 0xa8))(this,local_c0);
    iVar4 = (int)*(double *)(lVar12 + 8) + 0x40200;
    local_154 = (int)((iVar4 >> 0x1f & 0x3ffU) + iVar4) >> 10;
  }
  local_158 = 0;
  if (0 < local_148 + -1) {
    local_158 = local_148 + -1;
  }
  iVar4 = 0;
  if (0 < local_154 + -1) {
    iVar4 = local_154 + -1;
  }
  if ((DAT_06f8a804 & 2) == 0) {
    DAT_06f8a804 = DAT_06f8a804 | 2;
    _DAT_06f8a7fc = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
  }
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar16 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar16 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar16) * 8) =
       u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
  FUN_004e7e70(DAT_0e427ab0);
  dVar3 = DAT_009b67a8;
  if (local_158 <= local_148) {
    local_130 = (longlong)local_158 << 9;
    do {
      if (iVar4 <= local_154) {
        local_138 = (longlong)iVar4;
        local_144 = iVar4;
        do {
          iVar16 = local_14c;
          if (*(int *)(&DAT_0445c060 +
                      ((longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) +
                               0x4c158) * 0xb88a0 + local_130 + local_138) * 4 + DAT_0e427ab0) < -1)
          {
            iVar16 = local_150;
          }
          if (local_14c <= iVar16) {
            iVar15 = local_14c;
            do {
              puVar2 = &DAT_042c1de0 +
                       DAT_0e427ab0 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) +
                               0x4c158) * 0x2e2280;
              local_128 = *(int *)(puVar2 + ((longlong)(short)local_158 * 0x200 +
                                            (longlong)(short)local_144) * 4 + 0x19a280);
              if (local_128 < -1) {
                local_128 = *(int *)(puVar2 + (((longlong)-local_128 + 0x5b43) * 0x20 +
                                              (longlong)(char)iVar15) * 4);
              }
              local_108 = local_128;
              uStack_104 = uStack_124;
              puStack_120 = puVar2;
              uStack_100 = puVar2;
              for (iVar6 = local_128; iVar6 != -1;
                  iVar6 = *(int *)(puVar2 + (longlong)iVar6 * 0x18 + 0xc)) {
                if (iVar6 < 0) {
                  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                               u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4);
                  break;
                }
                if (*(longlong *)(puVar2 + (longlong)iVar6 * 0x18 + 0x10) == 0) break;
                plVar9 = (longlong *)FUN_004d8a60();
                if (plVar9 != (longlong *)0x0) {
                  pdVar8 = (double *)(**(code **)(*(longlong *)this + 0xa8))(this,local_90);
                  pdVar10 = (double *)(**(code **)(*plVar9 + 0xa8))(plVar9);
                  if (((*pdVar10 - *pdVar8) * (*pdVar10 - *pdVar8) +
                       (pdVar10[1] - pdVar8[1]) * (pdVar10[1] - pdVar8[1]) +
                       (pdVar10[2] - pdVar8[2]) * (pdVar10[2] - pdVar8[2]) <= dVar3) &&
                     (*(char *)(plVar9[0xb1] + 100) == '\0')) {
                    lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8);
                    iVar7 = *(int *)(lVar12 + 0x3d20);
                    if (iVar7 < 0x1ff0) {
                      lVar11 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8);
                      iVar7 = ::Assemble(lVar12 + iVar7 + 0x3d30,0x1ff0 - iVar7,&DAT_0098684c,
                                         *(undefined4 *)(plVar9[0xb1] + 0x28));
                      piVar1 = (int *)(lVar11 + 0x3d20);
                      *piVar1 = *piVar1 + iVar7;
                    }
                  }
                }
              }
              iVar15 = iVar15 + 1;
            } while (iVar15 <= iVar16);
          }
          local_144 = local_144 + 1;
          local_138 = local_138 + 1;
        } while (local_144 <= local_154);
      }
      local_158 = local_158 + 1;
      local_130 = local_130 + 0x200;
    } while (local_158 <= local_148);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
               4) + -1;
  iVar4 = FUN_007f01d0();
  uVar13 = (ulonglong)DAT_00bf7c70;
  lVar12 = (longlong)iVar4 * 0x20;
  if ((*(longlong *)(&DAT_0e446530 + lVar12) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e446538 + lVar12) - *(longlong *)(&DAT_0e446530 + lVar12) >> 3) <= uVar13
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar11 = *(longlong *)(&DAT_0e446530 + lVar12);
  DVar5 = GetTickCount();
  if ((*(longlong *)(&DAT_0e4466f0 + lVar12) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar12) - *(longlong *)(&DAT_0e4466f0 + lVar12) >> 3) <= uVar13
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  plVar9 = (longlong *)(lVar11 + uVar13 * 8);
  *plVar9 = *plVar9 + ((ulonglong)DVar5 -
                      *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar12) + uVar13 * 8));
  lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8);
  iVar4 = *(int *)(lVar12 + 0x3d20);
  if (iVar4 != 0) {
    NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cddbd_00a08aa8,0x15,2,
                    *(undefined4 *)(*(longlong *)(this + 0x30) + 0x28),iVar4,lVar12 + 0x3d30,
                    0xffffffff);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
               4) + -1;
  return;
}

