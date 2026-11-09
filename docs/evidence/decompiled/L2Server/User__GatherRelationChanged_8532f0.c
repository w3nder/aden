// void User::GatherRelationChanged() @ 0x8532f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::GatherRelationChanged() */

void __thiscall User::GatherRelationChanged(User *this)

{
  longlong *plVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  CSocket *pCVar5;
  User *this_00;
  bool bVar6;
  int iVar7;
  DWORD DVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int nRelation;
  undefined4 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  int iVar20;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar21;
  int local_d4;
  int local_d0;
  longlong local_b8;
  longlong local_b0;
  int local_a8;
  
  if ((DAT_0e6c7ec0 & 1) == 0) {
    DAT_0e6c7ec0 = DAT_0e6c7ec0 | 1;
    _DAT_0e6c7ebc = FUN_00401500(u_void_User__GatherRelationChanged_00a88740);
  }
  uVar19 = (ulonglong)_tls_index;
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar7) * 8) =
       u_void_User__GatherRelationChanged_00a88740;
  pCVar5 = *(CSocket **)(this + 0x2670);
  if (pCVar5 == (CSocket *)0x0) {
    *(int *)(&DAT_01579d70 + lVar18 * 4) = *(int *)(&DAT_01579d70 + lVar18 * 4) + -1;
  }
  else {
    lVar18 = *(longlong *)(this + 0x588);
    dVar2 = *(double *)(lVar18 + 8);
    dVar3 = *(double *)(lVar18 + 0x10);
    dVar4 = *(double *)(lVar18 + 0x18);
    iVar7 = FUN_007f01d0();
    uVar17 = (ulonglong)DAT_00bf7ca0;
    DVar8 = GetTickCount();
    lVar18 = (longlong)iVar7 * 0x20;
    if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <=
        uVar17)) {
      in_stack_ffffffffffffff08 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar17 * 8) = (ulonglong)DVar8;
    iVar7 = (int)dVar2 + 0x4f800;
    iVar7 = (int)(iVar7 + (iVar7 >> 0x1f & 0x3ffU)) >> 10;
    local_d0 = 0;
    if (0 < iVar7) {
      local_d0 = iVar7;
    }
    iVar7 = (int)dVar2 + 0x50800;
    iVar9 = (int)(iVar7 + (iVar7 >> 0x1f & 0x3ffU)) >> 10;
    iVar7 = 0x27f;
    if (iVar9 < 0x27f) {
      iVar7 = iVar9;
    }
    iVar9 = (int)dVar3 + 0x3f800;
    iVar10 = (int)(iVar9 + (iVar9 >> 0x1f & 0x3ffU)) >> 10;
    iVar9 = 0;
    if (0 < iVar10) {
      iVar9 = iVar10;
    }
    iVar10 = (int)dVar3 + 0x40800;
    iVar11 = (int)(iVar10 + (iVar10 >> 0x1f & 0x3ffU)) >> 10;
    iVar10 = 0x1ff;
    if (iVar11 < 0x1ff) {
      iVar10 = iVar11;
    }
    iVar11 = (int)dVar4 + 0x3800;
    iVar12 = (int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10;
    iVar11 = 0;
    if (0 < iVar12) {
      iVar11 = iVar12;
    }
    iVar12 = (int)dVar4 + 0x4800;
    iVar13 = (int)(iVar12 + (iVar12 >> 0x1f & 0x3ffU)) >> 10;
    iVar12 = 0x1f;
    if (iVar13 < 0x1f) {
      iVar12 = iVar13;
    }
    if ((DAT_0e6c7ec0 & 2) == 0) {
      DAT_0e6c7ec0 = DAT_0e6c7ec0 | 2;
      _DAT_0e6c7eb8 = FUN_00401500(u_FOR_ALL_USER_XYZ_INDEX_009a5b38);
    }
    lVar18 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
    iVar13 = *(int *)(&DAT_01579d70 + lVar18 * 4);
    *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar13 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar13) * 8) =
         u_FOR_ALL_USER_XYZ_INDEX_009a5b38;
    FUN_00403c50(DAT_0e427aa8);
    if (local_d0 <= iVar7) {
      local_b8 = (longlong)local_d0 << 9;
      do {
        if (iVar9 <= iVar10) {
          local_b0 = (longlong)iVar9;
          local_d4 = iVar9;
LAB_008535c0:
          iVar13 = iVar11;
          if (*(int *)(&DAT_00b23960 +
                      ((longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                               0x4c158) * 0xb88a0 + local_b8 + local_b0) * 4 + DAT_0e427aa8) < -1) {
            iVar13 = iVar12;
          }
          if (iVar11 <= iVar13) {
            iVar20 = iVar11;
            do {
              lVar18 = DAT_0e427aa8 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                               0x4c158) * 0x2e2280 + 0x10;
              iVar14 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                               ((longlong)(short)local_d0 * 0x200 + (longlong)(short)local_d4) * 4 +
                               lVar18 + 0x19a280);
              if (iVar14 < -1) {
                iVar14 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                 (((longlong)-iVar14 + 0x5b43) * 0x20 + (longlong)(char)iVar20) * 4
                                 + lVar18);
              }
              for (; iVar14 != -1;
                  iVar14 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                   (longlong)iVar14 * 0x18 + lVar18 + 0xc)) {
                if (iVar14 < 0) {
                  in_stack_ffffffffffffff08 =
                       CONCAT44((int)((ulonglong)in_stack_ffffffffffffff08 >> 0x20),0x5c4);
                  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                               u_d__work_l2server_ThreadLocalWorl_009771d0,in_stack_ffffffffffffff08
                              );
                  break;
                }
                this_00 = *(User **)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                    (longlong)iVar14 * 0x18 + lVar18 + 0x10);
                if (this_00 == (User *)0x0) break;
                lVar16 = FUN_004012c0(this_00);
                uVar21 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
                if ((lVar16 != 0) && (this_00 != this)) {
                  nRelation = GetRelationTo(this_00,this);
                  bVar6 = QueryEnemy(this_00,nRelation);
                  uVar15 = FUN_004d9250(this_00);
                  in_stack_ffffffffffffff08 = CONCAT44(uVar21,nRelation);
                  CSocket::Send(pCVar5,s_cddddd_0099436c,0xce,*(undefined4 *)(this_00 + 0x24),
                                in_stack_ffffffffffffff08,bVar6,uVar15,
                                (int)*(char *)(*(longlong *)(this_00 + 0x588) + 0x1c4));
                }
              }
              iVar20 = iVar20 + 1;
              if (iVar13 < iVar20) goto code_r0x00853787;
              uVar19 = (ulonglong)_tls_index;
            } while( true );
          }
          goto LAB_008537a9;
        }
LAB_008537cf:
        local_d0 = local_d0 + 1;
        local_b8 = local_b8 + 0x200;
      } while (local_d0 <= iVar7);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                           0x4c158) * 4) + -1;
    iVar7 = FUN_007f01d0();
    uVar17 = (ulonglong)DAT_00bf7ca0;
    lVar18 = (longlong)iVar7 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar18) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar18) - *(longlong *)(&DAT_0e446530 + lVar18) >> 3) <=
        uVar17)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar16 = *(longlong *)(&DAT_0e446530 + lVar18);
    DVar8 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <=
        uVar17)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar1 = (longlong *)(lVar16 + uVar17 * 8);
    *plVar1 = *plVar1 + ((ulonglong)DVar8 -
                        *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar17 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
code_r0x00853787:
  uVar19 = (ulonglong)_tls_index;
LAB_008537a9:
  local_d4 = local_d4 + 1;
  local_b0 = local_b0 + 1;
  if (iVar10 < local_d4) goto LAB_008537cf;
  goto LAB_008535c0;
}

