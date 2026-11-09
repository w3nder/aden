// User::Shout() @ 0x818a30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::Shout() */

void __thiscall User::Shout(User *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  DWORD DVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong *plVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int local_c4;
  int local_c0;
  longlong local_a8;
  longlong local_a0;
  int local_98;
  
  if ((DAT_0e6c7860 & 1) == 0) {
    DAT_0e6c7860 = DAT_0e6c7860 | 1;
    _DAT_0e6c785c = FUN_00401500(u_User__Shout___00a81988);
  }
  uVar18 = (ulonglong)_tls_index;
  lVar15 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar15 * 4);
  *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar6) * 8) = u_User__Shout___00a81988;
  if (DAT_00c6b8af == '\0') {
    if (this[0x2bb8] == (User)0x0) {
      cVar5 = (**(code **)(*(longlong *)this + 0x4e8))(this);
      if ((cVar5 == '\0') || (this[0x2cb0] == (User)0x3)) {
        lVar15 = *(longlong *)(this + 0x588);
        dVar1 = *(double *)(lVar15 + 8);
        dVar2 = *(double *)(lVar15 + 0x10);
        dVar3 = *(double *)(lVar15 + 0x18);
        iVar6 = FUN_007f01d0();
        uVar17 = (ulonglong)DAT_00bf7ca0;
        DVar7 = GetTickCount();
        lVar15 = (longlong)iVar6 * 0x20;
        if ((*(longlong *)(&DAT_0e4466f0 + lVar15) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e4466f8 + lVar15) - *(longlong *)(&DAT_0e4466f0 + lVar15) >> 3) <=
            uVar17)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar15) + uVar17 * 8) = (ulonglong)DVar7;
        iVar6 = (int)dVar1 + 0x4c000;
        iVar6 = (int)(iVar6 + (iVar6 >> 0x1f & 0x3ffU)) >> 10;
        local_c0 = 0;
        if (0 < iVar6) {
          local_c0 = iVar6;
        }
        iVar6 = (int)dVar1 + 0x54000;
        iVar8 = (int)(iVar6 + (iVar6 >> 0x1f & 0x3ffU)) >> 10;
        iVar6 = 0x27f;
        if (iVar8 < 0x27f) {
          iVar6 = iVar8;
        }
        iVar8 = (int)dVar2 + 0x3c000;
        iVar9 = (int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10;
        iVar8 = 0;
        if (0 < iVar9) {
          iVar8 = iVar9;
        }
        iVar9 = (int)dVar2 + 0x44000;
        iVar10 = (int)(iVar9 + (iVar9 >> 0x1f & 0x3ffU)) >> 10;
        iVar9 = 0x1ff;
        if (iVar10 < 0x1ff) {
          iVar9 = iVar10;
        }
        iVar14 = (int)dVar3;
        iVar11 = (int)(iVar14 + (iVar14 >> 0x1f & 0x3ffU)) >> 10;
        iVar10 = 0;
        if (0 < iVar11) {
          iVar10 = iVar11;
        }
        iVar14 = (int)(iVar14 + 0x8000 + (iVar14 + 0x8000 >> 0x1f & 0x3ffU)) >> 10;
        iVar11 = 0x1f;
        if (iVar14 < 0x1f) {
          iVar11 = iVar14;
        }
        if ((DAT_0e6c7860 & 2) == 0) {
          DAT_0e6c7860 = DAT_0e6c7860 | 2;
          _DAT_0e6c7858 = FUN_00401500(u_FOR_ALL_USER_XYZ_INDEX_009a5b38);
        }
        lVar15 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
        ;
        iVar14 = *(int *)(&DAT_01579d70 + lVar15 * 4);
        *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar14 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar14) * 8) =
             u_FOR_ALL_USER_XYZ_INDEX_009a5b38;
        FUN_00403c50(DAT_0e427aa8);
        if (local_c0 <= iVar6) {
          local_a8 = (longlong)local_c0 << 9;
          do {
            if (iVar8 <= iVar9) {
              local_a0 = (longlong)iVar8;
              local_c4 = iVar8;
              do {
                iVar14 = iVar10;
                if (*(int *)(&DAT_00b23960 +
                            ((longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
                             * 0xb88a0 + local_a8 + local_a0) * 4 + DAT_0e427aa8) < -1) {
                  iVar14 = iVar11;
                }
                if (iVar10 <= iVar14) {
                  iVar16 = iVar10;
                  do {
                    lVar15 = DAT_0e427aa8 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
                             * 0x2e2280 + 0x10;
                    iVar12 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                     ((longlong)(short)local_c0 * 0x200 + (longlong)(short)local_c4)
                                     * 4 + lVar15 + 0x19a280);
                    if (iVar12 < -1) {
                      iVar12 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                       (((longlong)-iVar12 + 0x5b43) * 0x20 + (longlong)(char)iVar16
                                       ) * 4 + lVar15);
                    }
                    for (; iVar12 != -1;
                        iVar12 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                         (longlong)iVar12 * 0x18 + lVar15 + 0xc)) {
                      if (iVar12 < 0) {
                        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                                     u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4);
                        break;
                      }
                      if (*(longlong *)
                           ((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                           (longlong)iVar12 * 0x18 + lVar15 + 0x10) == 0) break;
                      plVar13 = (longlong *)FUN_004012c0();
                      if (plVar13 != (longlong *)0x0) {
                        (**(code **)(*plVar13 + 0x720))
                                  (plVar13,this,*(longlong *)(this + 0x588) + 200);
                      }
                    }
                    iVar16 = iVar16 + 1;
                  } while (iVar16 <= iVar14);
                }
                local_c4 = local_c4 + 1;
                local_a0 = local_a0 + 1;
              } while (local_c4 <= iVar9);
            }
            local_c0 = local_c0 + 1;
            local_a8 = local_a8 + 0x200;
          } while (local_c0 <= iVar6);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                                       0x4c158) * 4) + -1;
        iVar6 = FUN_007f01d0();
        uVar17 = (ulonglong)DAT_00bf7ca0;
        lVar15 = (longlong)iVar6 * 0x20;
        if ((*(longlong *)(&DAT_0e446530 + lVar15) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e446538 + lVar15) - *(longlong *)(&DAT_0e446530 + lVar15) >> 3) <=
            uVar17)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar4 = *(longlong *)(&DAT_0e446530 + lVar15);
        DVar7 = GetTickCount();
        if ((*(longlong *)(&DAT_0e4466f0 + lVar15) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e4466f8 + lVar15) - *(longlong *)(&DAT_0e4466f0 + lVar15) >> 3) <=
            uVar17)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        plVar13 = (longlong *)(lVar4 + uVar17 * 8);
        *plVar13 = *plVar13 +
                   ((ulonglong)DVar7 -
                   *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar15) + uVar17 * 8));
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                                       0x4c158) * 4) + -1;
      }
      else {
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x256);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                                       0x4c158) * 4) + -1;
      }
    }
    else {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x3a4);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8)
                                   + 0x4c158) * 4) + -1;
    }
  }
  else {
    FUN_00410920(*(undefined8 *)(this + 0x2670),599);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

