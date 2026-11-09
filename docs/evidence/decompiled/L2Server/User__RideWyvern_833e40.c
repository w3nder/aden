// void User::RideWyvern( int WyvernClassID, int nLevel ) @ 0x833e40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::RideWyvern( int WyvernClassID, int nLevel ) */

void __thiscall User::RideWyvern(User *this,int WyvernClassID,int nLevel)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  DWORD DVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong *plVar13;
  CPet *this_00;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  ulonglong uVar18;
  int iVar19;
  undefined8 in_stack_fffffffffffffeb8;
  undefined4 uVar20;
  int local_d4;
  longlong local_c0;
  longlong local_b8;
  int local_a8;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  undefined4 *local_58;
  undefined8 local_50;
  
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
  local_50 = 0xfffffffffffffffe;
  if ((DAT_0e6c7ac0 & 1) == 0) {
    DAT_0e6c7ac0 = DAT_0e6c7ac0 | 1;
    _DAT_0e6c7abc = FUN_00401500(u_void_User__RideWyvern__int_Wyver_00a847b0);
  }
  uVar18 = (ulonglong)_tls_index;
  lVar15 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar15 * 4);
  *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar6) * 8) =
       u_void_User__RideWyvern__int_Wyver_00a847b0;
  plVar13 = (longlong *)CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,WyvernClassID);
  if ((plVar13 == (longlong *)0x0) ||
     (cVar2 = (**(code **)(*plVar13 + 0xe8))(plVar13), cVar2 == '\0')) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__RideWyvern___invalid_wy_00a84750,u___User_cpp_00a7b5c8,
                 CONCAT44(uVar20,0x4099));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    this_00 = (CPet *)(**(code **)(*plVar13 + 0x118))(plVar13);
    if ((nLevel == 0) && (*(int *)(*(longlong *)(this + 0x588) + 0x344) != 1)) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x4e1);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else {
      (**(code **)(*(longlong *)this + 0x510))(this,8);
      (**(code **)(*(longlong *)this + 0x510))(this,7);
      (**(code **)(*(longlong *)this + 0x510))(this,0xe);
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1a4) = 1;
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x344) = 2;
      iVar6 = *(int *)(this_00 + 0x1a70);
      iVar3 = CPet::GetMaxMeal(this_00);
      *(int *)(this + 0x2c28) = iVar3;
      iVar3 = CPet::GetMaxMeal(this_00);
      *(int *)(this + 0x2c2c) = iVar3;
      *(int *)(this + 0x2c1c) = iVar6;
      *(undefined4 *)(this + 0x2c18) = *(undefined4 *)(*(longlong *)(this_00 + 0x588) + 0x788);
      if (nLevel != 0) {
        *(int *)(this + 0x2c20) = nLevel;
        *(int *)(*(longlong *)(this + 0x588) + 0x820) = nLevel;
      }
      uVar1 = *(uint *)(this + 0x2c20);
      lVar15 = (longlong)(int)uVar1;
      if ((iVar6 < 0) || (DAT_0e1f99a0 <= iVar6)) {
        lVar16 = DAT_0e1f98a0;
      }
      else {
        lVar16 = (&DAT_0e1f98a0)[iVar6];
      }
      if (uVar1 < 0x52) {
        lVar16 = lVar15 * 0xc0 + lVar16;
      }
      *(undefined8 *)(this + 0x2c48) = *(undefined8 *)(lVar16 + 0x78);
      if ((iVar6 < 0) || (DAT_0e1f99a0 <= iVar6)) {
        lVar16 = DAT_0e1f98a0;
      }
      else {
        lVar16 = (&DAT_0e1f98a0)[iVar6];
      }
      if (uVar1 < 0x52) {
        lVar16 = lVar15 * 0xc0 + lVar16;
      }
      *(undefined8 *)(this + 0x2c50) = *(undefined8 *)(lVar16 + 0x78);
      if ((iVar6 < 0) || (DAT_0e1f99a0 <= iVar6)) {
        lVar16 = DAT_0e1f98a0;
      }
      else {
        lVar16 = (&DAT_0e1f98a0)[iVar6];
      }
      if (uVar1 < 0x52) {
        lVar16 = lVar15 * 0xc0 + lVar16;
      }
      *(undefined8 *)(this + 0x2c58) = *(undefined8 *)(lVar16 + 0x90);
      if ((iVar6 < 0) || (DAT_0e1f99a0 <= iVar6)) {
        lVar16 = DAT_0e1f98a0;
      }
      else {
        lVar16 = (&DAT_0e1f98a0)[iVar6];
      }
      if (uVar1 < 0x52) {
        lVar16 = lVar15 * 0xc0 + lVar16;
      }
      *(undefined8 *)(this + 0x2c60) = *(undefined8 *)(lVar16 + 0x98);
      if ((iVar6 < 0) || (DAT_0e1f99a0 <= iVar6)) {
        lVar16 = DAT_0e1f98a0;
      }
      else {
        lVar16 = (&DAT_0e1f98a0)[iVar6];
      }
      if (uVar1 < 0x52) {
        lVar16 = lVar15 * 0xc0 + lVar16;
      }
      *(undefined4 *)(this + 0x2c30) = *(undefined4 *)(lVar16 + 0xa4);
      if ((iVar6 < 0) || (DAT_0e1f99a0 <= iVar6)) {
        lVar16 = DAT_0e1f98a0;
      }
      else {
        lVar16 = (&DAT_0e1f98a0)[iVar6];
      }
      if (uVar1 < 0x52) {
        lVar16 = lVar15 * 0xc0 + lVar16;
      }
      *(undefined4 *)(this + 0x2c34) = *(undefined4 *)(lVar16 + 0xa8);
      *(int *)(*(longlong *)(this + 0x588) + 0x348) = WyvernClassID;
      lVar15 = *(longlong *)(this + 0x588);
      *(undefined8 *)(this + 0x2c38) = *(undefined8 *)(lVar15 + 0x100);
      *(undefined8 *)(this + 0x2c40) = *(undefined8 *)(lVar15 + 0x108);
      *(undefined8 *)(lVar15 + 0x100) = *(undefined8 *)(*(longlong *)(this_00 + 0x588) + 0x100);
      *(undefined8 *)(*(longlong *)(this + 0x588) + 0x108) =
           *(undefined8 *)(*(longlong *)(this_00 + 0x588) + 0x108);
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1ac) = 2;
      CCreature::AcquireSkill((CCreature *)this,0x10c1,1);
      DeleteYongmanAbnormalStatus(this,true);
      (**(code **)(*(longlong *)this + 0xa8))(this,&local_70);
      lVar15 = *(longlong *)(this + 0x588);
      uVar4 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar5 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a2db20,0x73,
                   CONCAT44(uVar20,uVar5),uVar4,(int)local_70,(int)local_68,(int)local_60,
                   *(undefined4 *)(lVar15 + 0xbc),*(undefined4 *)(lVar15 + 0xc4),
                   *(undefined4 *)(lVar15 + 0xc0),*(undefined4 *)(lVar15 + 0x444),
                   *(undefined4 *)(this + 0x2c14),*(undefined4 *)(this + 0x2c18),1,lVar15 + 200,
                   this + 0x27fc);
      CCreature::ValidateParameters((CCreature *)this);
      FUN_00627d10(this + 0xe10,u___User_cpp_00a7b5c8,0x40e2);
      FUN_004f29f0(this + 0xe60);
      FUN_00628010(this + 0xe10,u___User_cpp_00a7b5c8,0x40e4);
      (**(code **)(*(longlong *)this + 0x728))(this,0);
      (**(code **)(*(longlong *)this + 0x730))(this,0);
      if (DAT_07d555d0 != '\0') {
        CWorldCollisionHash::ChangeCollisionRadius
                  (&DAT_19ad0200,(CCreature *)this,*(double *)(*(longlong *)(this + 0x588) + 0x100))
        ;
      }
      (**(code **)(*(longlong *)this + 0xa8))(this,&local_88);
      cVar2 = (**(code **)(*(longlong *)this + 0x4e8))(this);
      if (cVar2 == '\0') {
        local_58 = &DAT_00bf7ca0;
        iVar6 = FUN_007f01d0();
        uVar18 = (ulonglong)DAT_00bf7ca0;
        DVar7 = GetTickCount();
        lVar15 = (longlong)iVar6 * 0x20;
        if ((*(longlong *)(&DAT_0e4466f0 + lVar15) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e4466f8 + lVar15) - *(longlong *)(&DAT_0e4466f0 + lVar15) >> 3) <=
            uVar18)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar15) + uVar18 * 8) = (ulonglong)DVar7;
        iVar6 = (int)local_88 + 0x4f800;
        iVar6 = (int)(iVar6 + (iVar6 >> 0x1f & 0x3ffU)) >> 10;
        local_d4 = 0;
        if (0 < iVar6) {
          local_d4 = iVar6;
        }
        iVar6 = (int)local_88 + 0x50800;
        iVar3 = (int)(iVar6 + (iVar6 >> 0x1f & 0x3ffU)) >> 10;
        iVar6 = 0x27f;
        if (iVar3 < 0x27f) {
          iVar6 = iVar3;
        }
        iVar3 = (int)local_80 + 0x3f800;
        iVar8 = (int)(iVar3 + (iVar3 >> 0x1f & 0x3ffU)) >> 10;
        iVar3 = 0;
        if (0 < iVar8) {
          iVar3 = iVar8;
        }
        iVar8 = (int)local_80 + 0x40800;
        iVar9 = (int)(iVar8 + (iVar8 >> 0x1f & 0x3ffU)) >> 10;
        iVar8 = 0x1ff;
        if (iVar9 < 0x1ff) {
          iVar8 = iVar9;
        }
        iVar9 = (int)local_78 + 0x3800;
        iVar10 = (int)(iVar9 + (iVar9 >> 0x1f & 0x3ffU)) >> 10;
        iVar9 = 0;
        if (0 < iVar10) {
          iVar9 = iVar10;
        }
        iVar10 = (int)local_78 + 0x4800;
        iVar11 = (int)(iVar10 + (iVar10 >> 0x1f & 0x3ffU)) >> 10;
        iVar10 = 0x1f;
        if (iVar11 < 0x1f) {
          iVar10 = iVar11;
        }
        if ((DAT_0e6c7ac0 & 2) == 0) {
          DAT_0e6c7ac0 = DAT_0e6c7ac0 | 2;
          _DAT_0e6c7ab8 = FUN_00401500(u_FOR_ALL_USER_XYZ_INDEX_009a5b38);
        }
        uVar18 = (ulonglong)_tls_index;
        lVar15 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
        ;
        iVar11 = *(int *)(&DAT_01579d70 + lVar15 * 4);
        *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar11 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar11) * 8) =
             u_FOR_ALL_USER_XYZ_INDEX_009a5b38;
        FUN_00403c50(DAT_0e427aa8);
        if (local_d4 <= iVar6) {
          local_b8 = (longlong)local_d4 << 9;
          do {
            if (iVar3 <= iVar8) {
              local_c0 = (longlong)iVar3;
              iVar11 = iVar3;
LAB_00834670:
              iVar19 = iVar9;
              if (*(int *)(&DAT_00b23960 +
                          ((longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8)
                                   + 0x4c158) * 0xb88a0 + local_b8 + local_c0) * 4 + DAT_0e427aa8) <
                  -1) {
                iVar19 = iVar10;
              }
              if (iVar9 <= iVar19) {
                iVar17 = iVar9;
                do {
                  lVar15 = DAT_0e427aa8 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8)
                                   + 0x4c158) * 0x2e2280 + 0x10;
                  iVar12 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                   ((longlong)(short)local_d4 * 0x200 + (longlong)(short)iVar11) * 4
                                   + lVar15 + 0x19a280);
                  if (iVar12 < -1) {
                    iVar12 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                     (((longlong)-iVar12 + 0x5b43) * 0x20 + (longlong)(char)iVar17)
                                     * 4 + lVar15);
                  }
                  for (; iVar12 != -1;
                      iVar12 = *(int *)((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                                       (longlong)iVar12 * 0x18 + lVar15 + 0xc)) {
                    if (iVar12 < 0) {
                      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                                   u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4);
                      break;
                    }
                    lVar16 = *(longlong *)
                              ((longlong)u___s___d__WARNING____creature_rel_009896d0 +
                              (longlong)iVar12 * 0x18 + lVar15 + 0x10);
                    if (lVar16 == 0) break;
                    lVar14 = FUN_004012c0(lVar16);
                    if (lVar14 != 0) {
                      CSocket::Send(*(CSocket **)(lVar16 + 0x2670),s_cdddd_00977f68,0x86,
                                    *(undefined4 *)(this + 0x24),1,2,
                                    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x348));
                    }
                  }
                  iVar17 = iVar17 + 1;
                  if (iVar19 < iVar17) goto code_r0x00834810;
                  uVar18 = (ulonglong)_tls_index;
                } while( true );
              }
              goto LAB_0083483c;
            }
LAB_00834869:
            local_d4 = local_d4 + 1;
            local_b8 = local_b8 + 0x200;
          } while (local_d4 <= iVar6);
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
        uVar18 = (ulonglong)DAT_00bf7ca0;
        lVar15 = (longlong)iVar6 * 0x20;
        if ((*(longlong *)(&DAT_0e446530 + lVar15) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e446538 + lVar15) - *(longlong *)(&DAT_0e446530 + lVar15) >> 3) <=
            uVar18)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar16 = *(longlong *)(&DAT_0e446530 + lVar15);
        DVar7 = GetTickCount();
        if ((*(longlong *)(&DAT_0e4466f0 + lVar15) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e4466f8 + lVar15) - *(longlong *)(&DAT_0e4466f0 + lVar15) >> 3) <=
            uVar18)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        plVar13 = (longlong *)(lVar16 + uVar18 * 8);
        *plVar13 = *plVar13 +
                   ((ulonglong)DVar7 -
                   *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar15) + uVar18 * 8));
      }
      else {
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,0x86,
                      *(undefined4 *)(this + 0x24),1,WyvernClassID,
                      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x348));
      }
      (**(code **)(*(longlong *)this + 0x728))(this,0);
      (**(code **)(*(longlong *)this + 0x730))(this,0);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158)
              * 4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
    }
  }
  return;
code_r0x00834810:
  uVar18 = (ulonglong)_tls_index;
LAB_0083483c:
  iVar11 = iVar11 + 1;
  local_c0 = local_c0 + 1;
  if (iVar8 < iVar11) goto LAB_00834869;
  goto LAB_00834670;
}

