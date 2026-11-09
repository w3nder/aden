// void User::SendRelationChanged(CUserSocket* pSocket) @ 0x852b90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendRelationChanged(CUserSocket* pSocket) */

void __thiscall User::SendRelationChanged(User *this,CSocket *param_2)

{
  longlong *plVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  User *pAttacker;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  DWORD DVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int nRelation;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  int local_d4;
  int local_cc;
  longlong local_b8;
  longlong local_b0;
  int local_a8;
  
  if ((DAT_0e6c7eb4 & 1) == 0) {
    DAT_0e6c7eb4 = DAT_0e6c7eb4 | 1;
    _DAT_0e6c7eb0 = FUN_00401500(u_void_User__SendRelationChanged_C_00a886a0);
  }
  uVar19 = (ulonglong)_tls_index;
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar16 * 4);
  *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar7) * 8) =
       u_void_User__SendRelationChanged_C_00a886a0;
  uVar6 = FUN_004d9250(this);
  if (param_2 == (CSocket *)0x0) {
    lVar16 = *(longlong *)(this + 0x588);
    dVar2 = *(double *)(lVar16 + 8);
    dVar3 = *(double *)(lVar16 + 0x10);
    dVar4 = *(double *)(lVar16 + 0x18);
    iVar7 = FUN_007f01d0();
    uVar17 = (ulonglong)DAT_00bf7ca0;
    DVar8 = GetTickCount();
    lVar16 = (longlong)iVar7 * 0x20;
    if ((*(longlong *)(&DAT_0e4466f0 + lVar16) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar16) - *(longlong *)(&DAT_0e4466f0 + lVar16) >> 3) <=
        uVar17)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar16) + uVar17 * 8) = (ulonglong)DVar8;
    iVar7 = (int)dVar2 + 0x4f800;
    iVar7 = (int)(iVar7 + (iVar7 >> 0x1f & 0x3ffU)) >> 10;
    local_cc = 0;
    if (0 < iVar7) {
      local_cc = iVar7;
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
    if ((DAT_0e6c7eb4 & 2) == 0) {
      DAT_0e6c7eb4 = DAT_0e6c7eb4 | 2;
      _DAT_0e6c7eac = FUN_00401500(u_FOR_ALL_USER_XYZ_INDEX_009a5b38);
    }
    lVar16 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
    iVar13 = *(int *)(&DAT_01579d70 + lVar16 * 4);
    *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar13 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar13) * 8) =
         u_FOR_ALL_USER_XYZ_INDEX_009a5b38;
    FUN_00403c50(DAT_0e427aa8);
    if (local_cc <= iVar7) {
      local_b8 = (longlong)local_cc << 9;
      do {
        if (iVar9 <= iVar10) {
          local_b0 = (longlong)iVar9;
          local_d4 = iVar9;
          do {
            iVar13 = iVar11;
            if (*(int *)(&DAT_00b23960 +
                        ((longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                                 0x4c158) * 0xb88a0 + local_b8 + local_b0) * 4 + DAT_0e427aa8) < -1)
            {
              iVar13 = iVar12;
            }
            if (iVar11 <= iVar13) {
              iVar18 = iVar11;
              do {
                lVar16 = DAT_0e427aa8 +
                         (longlong)
                         *(int *)(*(longlong *)
                                   ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                 + 0x4c158) * 0x2e2280 + 0x10;
                iVar14 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                 ((longlong)(short)local_cc * 0x200 + (longlong)(short)local_d4) * 4
                                 + lVar16 + 0x19a280);
                if (iVar14 < -1) {
                  iVar14 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                   (((longlong)-iVar14 + 0x5b43) * 0x20 + (longlong)(char)iVar18) *
                                   4 + lVar16);
                }
                for (; iVar14 != -1;
                    iVar14 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                     (longlong)iVar14 * 0x18 + lVar16 + 0xc)) {
                  if (iVar14 < 0) {
                    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                                 u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4);
                    break;
                  }
                  pAttacker = *(User **)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                        (longlong)iVar14 * 0x18 + lVar16 + 0x10);
                  if (pAttacker == (User *)0x0) break;
                  lVar15 = FUN_004012c0(pAttacker);
                  if ((lVar15 != 0) && (pAttacker != this)) {
                    nRelation = GetRelationTo(this,pAttacker);
                    bVar5 = QueryEnemy(this,nRelation);
                    CSocket::Send(*(CSocket **)(pAttacker + 0x2670),s_cddddd_0099436c,0xce,
                                  *(undefined4 *)(this + 0x24),nRelation,bVar5,uVar6,
                                  (int)*(char *)(*(longlong *)(this + 0x588) + 0x1c4));
                  }
                }
                iVar18 = iVar18 + 1;
              } while (iVar18 <= iVar13);
            }
            local_d4 = local_d4 + 1;
            local_b0 = local_b0 + 1;
            uVar19 = (ulonglong)_tls_index;
          } while (local_d4 <= iVar10);
          uVar19 = (ulonglong)_tls_index;
        }
        local_cc = local_cc + 1;
        local_b8 = local_b8 + 0x200;
      } while (local_cc <= iVar7);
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
    lVar16 = (longlong)iVar7 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar16) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar16) - *(longlong *)(&DAT_0e446530 + lVar16) >> 3) <=
        uVar17)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar15 = *(longlong *)(&DAT_0e446530 + lVar16);
    DVar8 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar16) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar16) - *(longlong *)(&DAT_0e4466f0 + lVar16) >> 3) <=
        uVar17)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar1 = (longlong *)(lVar15 + uVar17 * 8);
    *plVar1 = *plVar1 + ((ulonglong)DVar8 -
                        *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar16) + uVar17 * 8));
  }
  else {
    bVar5 = false;
    iVar7 = 0;
    if (*(User **)(param_2 + 0x158) != (User *)0x0) {
      iVar7 = GetRelationTo(this,*(User **)(param_2 + 0x158));
      bVar5 = QueryEnemy(this,iVar7);
    }
    CSocket::Send(param_2,s_cddddd_0099436c,0xce,*(undefined4 *)(this + 0x24),iVar7,bVar5,uVar6,
                  (int)*(char *)(*(longlong *)(this + 0x588) + 0x1c4));
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) *
               4) + -1;
  return;
}

