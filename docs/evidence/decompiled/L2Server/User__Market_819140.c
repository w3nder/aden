// void User::Market(WCHAR* str) @ 0x819140 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::Market(WCHAR* str) */

void __thiscall User::Market(User *this,WCHAR *str)

{
  short sVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar11;
  short *psVar12;
  ulonglong uVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 in_stack_fffffffffffff718;
  undefined4 uVar20;
  int local_8a4;
  int local_8a0;
  longlong local_888;
  longlong local_880;
  int local_878;
  short local_848;
  undefined1 local_846 [2070];
  
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffff718 >> 0x20);
  if ((DAT_0e6c786c & 1) == 0) {
    DAT_0e6c786c = DAT_0e6c786c | 1;
    _DAT_0e6c7868 = FUN_00401500(u_void_User__Market_WCHAR__str__00a819d8);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar16 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar16 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar16) * 8) =
       u_void_User__Market_WCHAR__str__00a819d8;
  if (DAT_00c6b8af == '\0') {
    if (this[0x2bb8] == (User)0x0) {
      cVar3 = (**(code **)(*(longlong *)this + 0x4e8))(this);
      if (cVar3 == '\0') {
        local_848 = 0;
        FUN_00912310(local_846,0,0x7fe);
        FUN_00915dd0(&local_848,0x400);
        iVar16 = 0;
        lVar11 = -1;
        psVar12 = &local_848;
        do {
          if (lVar11 == 0) break;
          lVar11 = lVar11 + -1;
          sVar1 = *psVar12;
          psVar12 = psVar12 + 1;
        } while (sVar1 != 0);
        if (lVar11 != -2) {
          psVar12 = &local_848;
          do {
            if (*psVar12 == 0x2c) {
              *psVar12 = 0x20;
            }
            iVar16 = iVar16 + 1;
            psVar12 = psVar12 + 1;
            uVar10 = 0xffffffffffffffff;
            psVar15 = &local_848;
            do {
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              sVar1 = *psVar15;
              psVar15 = psVar15 + 1;
            } while (sVar1 != 0);
          } while ((ulonglong)(longlong)iVar16 < ~uVar10 - 1);
        }
        lVar11 = *(longlong *)(this + 0x588);
        iVar17 = (int)*(double *)(lVar11 + 0x18);
        iVar18 = (int)*(double *)(lVar11 + 0x10);
        iVar19 = (int)*(double *)(lVar11 + 8);
        uVar4 = (**(code **)(*(longlong *)this + 0x2c8))(this);
        FUN_0064dc60(&DAT_06f90a90,9,u__d__d__d__d__d__d__s__s__s_00a20560,8,CONCAT44(uVar20,uVar4),
                     0,iVar19,iVar18,iVar17,&local_848,lVar11 + 200,&DAT_00976b04);
        iVar16 = FUN_007f01d0();
        uVar10 = (ulonglong)DAT_00bf7ca0;
        DVar5 = GetTickCount();
        lVar11 = (longlong)iVar16 * 0x20;
        if ((*(longlong *)(&DAT_0e4466f0 + lVar11) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e4466f8 + lVar11) - *(longlong *)(&DAT_0e4466f0 + lVar11) >> 3) <=
            uVar10)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar11) + uVar10 * 8) = (ulonglong)DVar5;
        iVar16 = (int)(iVar19 + 0x4c000 + (iVar19 + 0x4c000 >> 0x1f & 0x3ffU)) >> 10;
        local_8a0 = 0;
        if (0 < iVar16) {
          local_8a0 = iVar16;
        }
        iVar19 = (int)(iVar19 + 0x54000 + (iVar19 + 0x54000 >> 0x1f & 0x3ffU)) >> 10;
        iVar16 = 0x27f;
        if (iVar19 < 0x27f) {
          iVar16 = iVar19;
        }
        iVar6 = (int)(iVar18 + 0x3c000 + (iVar18 + 0x3c000 >> 0x1f & 0x3ffU)) >> 10;
        iVar19 = 0;
        if (0 < iVar6) {
          iVar19 = iVar6;
        }
        iVar6 = (int)(iVar18 + 0x44000 + (iVar18 + 0x44000 >> 0x1f & 0x3ffU)) >> 10;
        iVar18 = 0x1ff;
        if (iVar6 < 0x1ff) {
          iVar18 = iVar6;
        }
        iVar7 = (int)(iVar17 + (iVar17 >> 0x1f & 0x3ffU)) >> 10;
        iVar6 = 0;
        if (0 < iVar7) {
          iVar6 = iVar7;
        }
        iVar7 = (int)(iVar17 + 0x8000 + (iVar17 + 0x8000 >> 0x1f & 0x3ffU)) >> 10;
        iVar17 = 0x1f;
        if (iVar7 < 0x1f) {
          iVar17 = iVar7;
        }
        if ((DAT_0e6c786c & 2) == 0) {
          DAT_0e6c786c = DAT_0e6c786c | 2;
          _DAT_0e6c7864 = FUN_00401500(u_FOR_ALL_USER_XYZ_INDEX_009a5b38);
        }
        uVar10 = (ulonglong)_tls_index;
        lVar11 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
        ;
        iVar7 = *(int *)(&DAT_01579d70 + lVar11 * 4);
        *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar7 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar7) * 8) =
             u_FOR_ALL_USER_XYZ_INDEX_009a5b38;
        FUN_00403c50(DAT_0e427aa8);
        if (local_8a0 <= iVar16) {
          local_888 = (longlong)local_8a0 << 9;
          do {
            if (iVar19 <= iVar18) {
              local_880 = (longlong)iVar19;
              local_8a4 = iVar19;
              do {
                iVar7 = iVar6;
                if (*(int *)(&DAT_00b23960 +
                            ((longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                             * 0xb88a0 + local_888 + local_880) * 4 + DAT_0e427aa8) < -1) {
                  iVar7 = iVar17;
                }
                if (iVar6 <= iVar7) {
                  uVar10 = (ulonglong)_tls_index;
                  iVar14 = iVar6;
                  do {
                    lVar11 = DAT_0e427aa8 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                             * 0x2e2280 + 0x10;
                    iVar8 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                    ((longlong)(short)local_8a0 * 0x200 + (longlong)(short)local_8a4
                                    ) * 4 + lVar11 + 0x19a280);
                    if (iVar8 < -1) {
                      iVar8 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                      (((longlong)-iVar8 + 0x5b43) * 0x20 + (longlong)(char)iVar14)
                                      * 4 + lVar11);
                    }
                    for (; iVar8 != -1;
                        iVar8 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                        (longlong)iVar8 * 0x18 + lVar11 + 0xc)) {
                      if (iVar8 < 0) {
                        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                                     u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4);
                        break;
                      }
                      if (*(longlong *)
                           ((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                           (longlong)iVar8 * 0x18 + lVar11 + 0x10) == 0) break;
                      plVar9 = (longlong *)FUN_004012c0();
                      if (plVar9 != (longlong *)0x0) {
                        (**(code **)(*plVar9 + 0x720))
                                  (plVar9,this,*(longlong *)(this + 0x588) + 200,str,8);
                      }
                    }
                    iVar14 = iVar14 + 1;
                  } while (iVar14 <= iVar7);
                  uVar10 = (ulonglong)_tls_index;
                }
                local_8a4 = local_8a4 + 1;
                local_880 = local_880 + 1;
              } while (local_8a4 <= iVar18);
            }
            local_8a0 = local_8a0 + 1;
            local_888 = local_888 + 0x200;
          } while (local_8a0 <= iVar16);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
        iVar16 = FUN_007f01d0();
        uVar13 = (ulonglong)DAT_00bf7ca0;
        lVar11 = (longlong)iVar16 * 0x20;
        if ((*(longlong *)(&DAT_0e446530 + lVar11) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e446538 + lVar11) - *(longlong *)(&DAT_0e446530 + lVar11) >> 3) <=
            uVar13)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar2 = *(longlong *)(&DAT_0e446530 + lVar11);
        DVar5 = GetTickCount();
        if ((*(longlong *)(&DAT_0e4466f0 + lVar11) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e4466f8 + lVar11) - *(longlong *)(&DAT_0e4466f0 + lVar11) >> 3) <=
            uVar13)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        plVar9 = (longlong *)(lVar2 + uVar13 * 8);
        *plVar9 = *plVar9 + ((ulonglong)DVar5 -
                            *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar11) + uVar13 * 8));
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
      }
      else {
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x256);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
      }
    }
    else {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x3a4);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
    }
  }
  else {
    FUN_00410920(*(undefined8 *)(this + 0x2670),599);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

