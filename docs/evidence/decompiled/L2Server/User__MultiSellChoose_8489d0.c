// void User::MultiSellChoose(int nGroupId, int nItemChooseId, int nAmount) @ 0x8489d0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00849389) */
/* WARNING: Removing unreachable block (ram,0x00848f45) */
/* WARNING: Removing unreachable block (ram,0x00849086) */
/* WARNING: Removing unreachable block (ram,0x00849ea7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::MultiSellChoose(int nGroupId, int nItemChooseId, int nAmount) */

void __thiscall User::MultiSellChoose(User *this,int nGroupId,int nItemChooseId,int nAmount)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  longlong lVar11;
  int *piVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  double *pdVar16;
  CResidence *this_00;
  undefined1 **ppuVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  int iVar20;
  ulonglong uVar21;
  undefined1 *puVar22;
  longlong lVar23;
  ulonglong uVar24;
  double dVar25;
  int *in_stack_ffffffffffffdb38;
  longlong in_stack_ffffffffffffdb40;
  uint uVar26;
  longlong in_stack_ffffffffffffdb48;
  uint uVar27;
  longlong in_stack_ffffffffffffdb50;
  uint uVar28;
  int local_2454;
  int local_2450;
  int local_244c;
  int local_2448;
  undefined1 local_2440 [8];
  undefined8 *local_2438;
  undefined8 local_2430;
  uint local_2428;
  int local_2424;
  undefined1 *local_2418;
  undefined8 uStack_2410;
  int local_2408;
  int local_2404;
  undefined4 local_2400;
  undefined4 local_23fc;
  int local_23f8;
  undefined4 local_23f4;
  undefined1 *local_23e8;
  undefined8 uStack_23e0;
  uint local_23d8;
  int local_23d4;
  int *local_23d0;
  int local_23c8;
  longlong local_23c0;
  undefined1 *local_23b8;
  undefined4 uStack_23b0;
  undefined4 uStack_23ac;
  undefined2 local_23a8;
  undefined8 local_23a6;
  undefined8 local_239e;
  undefined8 local_2396;
  undefined4 local_238e;
  undefined1 *local_2388;
  undefined8 *local_2380;
  undefined1 *local_2378;
  undefined8 *local_2370;
  undefined2 local_2368;
  undefined8 local_2366;
  undefined8 local_235e;
  undefined8 local_2356;
  undefined8 local_234e;
  undefined8 local_2346;
  undefined8 local_233e;
  undefined1 *local_2328;
  undefined8 *puStack_2320;
  undefined1 *local_2318;
  undefined4 uStack_2310;
  undefined4 uStack_230c;
  undefined1 *local_2308;
  undefined8 *puStack_2300;
  undefined1 *local_22f8;
  undefined4 uStack_22f0;
  undefined4 uStack_22ec;
  undefined8 local_22e8;
  undefined1 *local_22d8;
  undefined4 uStack_22d0;
  undefined4 uStack_22cc;
  undefined1 *local_22c8;
  undefined8 *puStack_22c0;
  undefined1 local_22a8 [32];
  undefined1 local_2288 [16];
  undefined1 local_2278 [16];
  undefined1 local_2268 [16];
  undefined1 local_2258 [24];
  undefined1 local_2240 [24];
  undefined1 local_2228 [32];
  WCHAR local_2208 [104];
  WCHAR local_2138 [104];
  undefined1 local_2068 [8232];
  
  local_22e8 = 0xfffffffffffffffe;
  uVar21 = (ulonglong)(uint)nItemChooseId;
  if ((DAT_0e6c7bc8 & 1) == 0) {
    DAT_0e6c7bc8 = DAT_0e6c7bc8 | 1;
    _DAT_0e6c7bc4 = FUN_00401500(u_void_User__MultiSellChoose_int_n_00a86e10);
  }
  uVar24 = (ulonglong)_tls_index;
  lVar11 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8);
  iVar8 = *(int *)(lVar11 + 0x4c158);
  lVar23 = (longlong)iVar8;
  iVar9 = *(int *)(&DAT_01579d70 + lVar23 * 4);
  *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar9) * 8) =
       u_void_User__MultiSellChoose_int_n_00a86e10;
  if ((iVar8 < 0) || (DAT_0e427b30 <= *(int *)(lVar11 + 0x4c158))) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                 u_d__work_l2server_ThreadSafeLibra_00976da0,0x84c,
                 *(undefined4 *)
                  (*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158));
  }
  else {
    uVar7 = *(uint *)(this + 0x2908) & 0xfffff;
    if ((((uVar7 < 70000) &&
         ((uint)(byte)(&DAT_00fae5d8)[uVar7] == (*(uint *)(this + 0x2908) >> 0x14 & 0x7f))) &&
        ((&DAT_00f25a58)
         [(longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158) +
          (ulonglong)uVar7 * 8] != '\0')) &&
       ((plVar13 = *(longlong **)(&DAT_00fbf748 + (ulonglong)uVar7 * 8), plVar13 != (longlong *)0x0
        && (cVar5 = (**(code **)(*plVar13 + 0xe0))(plVar13), cVar5 != '\0')))) {
      lVar11 = (**(code **)(*plVar13 + 0x120))(plVar13);
      local_23c0 = lVar11;
      local_2438 = (undefined8 *)FUN_0049ea30(local_2440);
      *(undefined1 *)((longlong)local_2438 + 0x21) = 1;
      local_2438[1] = local_2438;
      *local_2438 = local_2438;
      local_2438[2] = local_2438;
      local_2430 = 0;
      piVar12 = (int *)FUN_00774120(&DAT_07d55278,nGroupId);
      local_23d0 = piVar12;
      if (piVar12 == (int *)0x0) {
        local_23e8 = local_2440;
        uStack_23e0 = local_2438;
        uVar1 = *local_2438;
        local_2418 = local_2440;
        uStack_2410._0_4_ = (undefined4)uVar1;
        uStack_2410._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
        uStack_23b0 = (undefined4)uStack_2410;
        uStack_23ac = uStack_2410._4_4_;
        uStack_2410 = (undefined8 *)uVar1;
        local_23b8 = local_2418;
        FUN_00421170(local_2440,local_2288,&local_23b8,&local_23e8);
        if (local_2438 != (undefined8 *)0x0) {
          FUN_0066e730(&DAT_01557e00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      if (nAmount < 1) {
        local_2308 = local_2440;
        puStack_2300 = local_2438;
        uVar1 = *local_2438;
        local_2418 = local_2440;
        uStack_2410._0_4_ = (undefined4)uVar1;
        uStack_2410._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
        uStack_22f0 = (undefined4)uStack_2410;
        uStack_22ec = uStack_2410._4_4_;
        uStack_2410 = (undefined8 *)uVar1;
        local_22f8 = local_2418;
        FUN_00421170(local_2440,local_22a8,&local_22f8,&local_2308);
        if (local_2438 != (undefined8 *)0x0) {
          FUN_0066e730(&DAT_01557e00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      if ((nItemChooseId == 0) || (iVar8 = *piVar12, iVar8 == 0)) {
        local_2404 = 0;
      }
      else {
        local_2404 = nItemChooseId / iVar8;
        uVar21 = (longlong)nItemChooseId % (longlong)iVar8 & 0xffffffff;
      }
      lVar23 = FUN_00692460(piVar12,uVar21);
      if (lVar23 == 0) {
        local_22c8 = local_2440;
        puStack_22c0 = local_2438;
        uVar1 = *local_2438;
        local_2418 = local_2440;
        uStack_2410._0_4_ = (undefined4)uVar1;
        uStack_2410._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
        uStack_22d0 = (undefined4)uStack_2410;
        uStack_22cc = uStack_2410._4_4_;
        uStack_2410 = (undefined8 *)uVar1;
        local_22d8 = local_2418;
        FUN_00421170(local_2440,local_2268,&local_22d8,&local_22c8);
        if (local_2438 != (undefined8 *)0x0) {
          FUN_0066e730(&DAT_01557e00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      local_2424 = piVar12[2];
      local_23fc = 0;
      local_244c = 0;
      local_2450 = 0;
      local_2428 = 0;
      if (piVar12[3] == 0) {
        iVar8 = CMultiSellInfo::GetTaxTo(lVar23,lVar11);
        local_2428 = iVar8 * nAmount;
      }
      local_23b8 = (undefined1 *)(lVar23 + 0x28);
      puVar19 = *(undefined8 **)(lVar23 + 0x30);
      local_23d8 = local_2428;
      if (*(undefined8 **)(lVar23 + 0x38) < puVar19) {
        in_stack_ffffffffffffdb38 = (int *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar18 = *(undefined8 **)(lVar23 + 0x38);
      if (puVar18 < *(undefined8 **)(lVar23 + 0x30)) {
        in_stack_ffffffffffffdb38 = (int *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (puVar19 != puVar18) {
        if (*(undefined8 **)(lVar23 + 0x38) <= puVar19) {
          in_stack_ffffffffffffdb38 = (int *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar2 = (undefined4 *)*puVar19;
        FUN_00912310(local_2208,0,200);
        wsprintfW(local_2208,u_class__d___count__d__00a55148);
        FUN_0064dc60(&DAT_06f90a90,3,local_2208);
        lVar11 = CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,*puVar2);
        if (((lVar11 != 0) && (1 < *(int *)(*(longlong *)(lVar11 + 0x30) + 0x80) - 2U)) &&
           (nAmount != 1)) {
          FUN_00422500(local_2440);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
      }
      puVar19 = *(undefined8 **)(lVar23 + 0x10);
      if (*(undefined8 **)(lVar23 + 0x18) < puVar19) {
        in_stack_ffffffffffffdb38 = (int *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      while( true ) {
        iVar8 = 0;
        puVar18 = *(undefined8 **)(lVar23 + 0x18);
        if (puVar18 < *(undefined8 **)(lVar23 + 0x10)) {
          in_stack_ffffffffffffdb38 = (int *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (puVar19 == puVar18) break;
        if (*(undefined8 **)(lVar23 + 0x18) <= puVar19) {
          in_stack_ffffffffffffdb38 = (int *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar2 = (undefined4 *)*puVar19;
        FUN_00912310(local_2138,0,200);
        wsprintfW(local_2138,u_class__d___count__d__00a55148);
        FUN_0064dc60(&DAT_06f90a90,3,local_2138);
        lVar11 = CInventory::GetFirstItemByClassID(this + 0x5a0,*puVar2);
        if (lVar11 == 0) {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x2bd);
          FUN_00422500(local_2440);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                          0x4c158) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
        if ((1 < *(int *)(*(longlong *)(lVar11 + 0x30) + 0x80) - 2U) && (nAmount != 1)) {
          FUN_00422500(local_2440);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                          0x4c158) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
        cVar5 = CInventory::HaveItemByClassId();
        if (cVar5 == '\0') {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x2bd);
          FUN_00422500(local_2440);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                          0x4c158) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
        if ((((piVar12[2] != 0) && (1 < *(int *)(*(longlong *)(lVar11 + 0x30) + 0x80) - 2U)) &&
            ((iVar8 = *(int *)(*(longlong *)(lVar11 + 0x30) + 0x74), iVar8 == 0 || (iVar8 == 1))))
           && (lVar11 = CInventory::GetFirstItemByClassIDEnchanted(), lVar11 == 0)) {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x2bd);
          FUN_00422500(local_2440);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                          0x4c158) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
        if (*(undefined8 **)(lVar23 + 0x18) <= puVar19) {
          in_stack_ffffffffffffdb38 = (int *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar19 = puVar19 + 1;
      }
      local_2448 = 0;
      local_2454 = 0;
      FUN_00912310(local_2068,0,0x2000);
      bVar3 = true;
      local_2408 = -1;
      local_2400 = 0xffffffff;
      puVar19 = *(undefined8 **)(lVar23 + 0x10);
      iVar9 = -1;
      if (*(undefined8 **)(lVar23 + 0x18) < puVar19) {
        in_stack_ffffffffffffdb38 = (int *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      while( true ) {
        puVar18 = *(undefined8 **)(lVar23 + 0x18);
        if (puVar18 < *(undefined8 **)(lVar23 + 0x10)) {
          in_stack_ffffffffffffdb38 = (int *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        uVar27 = (uint)((ulonglong)in_stack_ffffffffffffdb48 >> 0x20);
        uVar28 = (uint)((ulonglong)in_stack_ffffffffffffdb50 >> 0x20);
        uVar7 = (uint)((ulonglong)in_stack_ffffffffffffdb38 >> 0x20);
        uVar26 = (uint)((ulonglong)in_stack_ffffffffffffdb40 >> 0x20);
        if (puVar19 == puVar18) break;
        if (*(undefined8 **)(lVar23 + 0x18) <= puVar19) {
          in_stack_ffffffffffffdb38 = (int *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        uVar27 = (uint)((ulonglong)in_stack_ffffffffffffdb48 >> 0x20);
        uVar28 = (uint)((ulonglong)in_stack_ffffffffffffdb50 >> 0x20);
        uVar7 = (uint)((ulonglong)in_stack_ffffffffffffdb38 >> 0x20);
        uVar26 = (uint)((ulonglong)in_stack_ffffffffffffdb40 >> 0x20);
        piVar12 = (int *)*puVar19;
        if (!bVar3) break;
        plVar13 = (longlong *)CInventory::GetFirstItemByClassID(this + 0x5a0,*piVar12);
        if (plVar13 == (longlong *)0x0) {
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__fee_Item__d__is_not_exi_00a55310,
                       u___User_cpp_00a7b5c8,0x3664,*piVar12);
          FUN_00422500(local_2440);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                          0x4c158) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
        if ((1 < *(int *)(plVar13[6] + 0x80) - 2U) &&
           ((iVar20 = *(int *)(plVar13[6] + 0x74), iVar20 == 0 || (iVar20 == 1)))) {
          if (local_23d0[2] == 0) {
            if (iVar9 == *piVar12) {
              plVar13 = (longlong *)CInventory::GetNextMinEnchantedItemByClassID(this + 0x5a0);
            }
            else {
              plVar13 = (longlong *)CInventory::GetMinEnchantedItemByClassID(this + 0x5a0);
            }
            if (plVar13 == (longlong *)0x0) goto LAB_00849a0c;
            local_2408 = *piVar12;
            local_2400 = *(undefined4 *)(plVar13[6] + 0x28);
          }
          else {
            plVar13 = (longlong *)CInventory::GetFirstItemByClassIDEnchanted(this + 0x5a0,*piVar12);
          }
          if (plVar13 == (longlong *)0x0) {
LAB_00849a0c:
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x2bd);
            FUN_00422500(local_2440);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)
                              ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)
                                   ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                 + 0x4c158) * 4) + -1;
            return;
          }
        }
        do {
          bVar6 = CCreature::IsEquiped((CCreature *)this,*(int *)(plVar13[6] + 0x28));
          if (!bVar6) {
            local_2378 = local_2440;
            goto LAB_008494f0;
          }
          plVar13 = (longlong *)
                    CInventory::GetNextItemByClassID
                              (this + 0x5a0,*(undefined4 *)(plVar13[6] + 0x28));
        } while (plVar13 != (longlong *)0x0);
LAB_008495df:
        FUN_00410920();
        bVar3 = false;
LAB_00849939:
        if (*(undefined8 **)(lVar23 + 0x18) <= puVar19) {
          in_stack_ffffffffffffdb38 = (int *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar19 = puVar19 + 1;
        iVar9 = local_2408;
      }
LAB_00849a5b:
      uVar4 = local_2428;
      if (0 < (int)local_2428) {
        plVar13 = (longlong *)CInventory::GetFirstItemByClassID(this + 0x5a0,0x39);
        if (plVar13 == (longlong *)0x0) {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x117);
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__fee_Item__d__is_not_exi_00a55310,
                       u___User_cpp_00a7b5c8,CONCAT44(uVar7,0x371d),CONCAT44(uVar26,0x39));
          local_2328 = local_2440;
          puStack_2320 = local_2438;
          uVar1 = *local_2438;
          local_23e8 = local_2440;
          uStack_23e0._0_4_ = (undefined4)uVar1;
          uStack_23e0._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
          uStack_2310 = (undefined4)uStack_23e0;
          uStack_230c = uStack_23e0._4_4_;
          uStack_23e0 = (undefined8 *)uVar1;
          local_2318 = local_23e8;
          FUN_00421170(local_2440,local_2278,&local_2318,&local_2328);
          if (local_2438 != (undefined8 *)0x0) {
            FUN_0066e730(&DAT_01557e00);
          }
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                          0x4c158) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
        cVar5 = (**(code **)(*plVar13 + 0x30))(plVar13);
        if (cVar5 != '\0') {
          lVar11 = plVar13[6];
          if (*(int *)(lVar11 + 0x80) - 2U < 2) {
            if (*(int *)(lVar11 + 0x80) == 3) {
              iVar9 = 0;
            }
            else {
              iVar9 = *(int *)(plVar13[7] + 0x14);
            }
            local_244c = local_244c - iVar9 * uVar4;
            if (*(uint *)(lVar11 + 0x68) == uVar4) {
              local_2450 = local_2450 + -1;
            }
            if ((int)*(uint *)(lVar11 + 0x68) < (int)uVar4) {
              FUN_00410920(*(undefined8 *)(this + 0x2670),0x117);
              bVar3 = false;
            }
            else {
              uVar10 = (**(code **)(*plVar13 + 0x2c8))(plVar13);
              iVar9 = ::Assemble(local_2068 + iVar8,0x2000 - iVar8,s_ddddddddd_009caae8,
                                 (int)plVar13[5],CONCAT44(uVar7,-uVar4),
                                 CONCAT44(uVar26,*(undefined4 *)(plVar13[6] + 0x80)),
                                 CONCAT44(uVar27,uVar10),
                                 CONCAT44(uVar28,*(undefined4 *)(lVar11 + 0x28)),0,0,0,0);
              if (iVar9 < 1) {
                bVar3 = false;
              }
              else {
                local_2448 = iVar8 + iVar9;
                local_2454 = local_2454 + 1;
              }
            }
          }
        }
      }
      local_23f8 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      uVar10 = (**(code **)(*(longlong *)this + 0x778))(this);
      local_23d0 = (int *)CONCAT44(local_23d0._4_4_,uVar10);
      pdVar16 = (double *)(**(code **)(*(longlong *)this + 0xa8))(this,local_2228);
      local_23d4 = (int)*pdVar16;
      lVar11 = (**(code **)(*(longlong *)this + 0xa8))(this,local_2240);
      local_23c8 = (int)*(double *)(lVar11 + 8);
      lVar11 = (**(code **)(*(longlong *)this + 0xa8))(this,local_2258);
      local_2428 = (uint)*(double *)(lVar11 + 0x10);
      lVar11 = *(longlong *)(this + 0x588);
      local_2424 = *(undefined4 *)(lVar11 + 0xbc);
      local_2404 = *(undefined4 *)(lVar11 + 0xc4);
      local_2400 = *(undefined4 *)(lVar11 + 0xc0);
      local_2408 = *(undefined4 *)(lVar11 + 0x444);
      local_2368 = 0;
      local_2366 = 0;
      local_235e = 0;
      local_2356 = 0;
      local_234e = 0;
      local_2346 = 0;
      local_233e = 0;
      FUN_00915dd0(&local_2368,0x19,*(longlong *)(this + 0x588) + 200);
      local_23a8 = 0;
      local_23a6 = 0;
      local_239e = 0;
      local_2396 = 0;
      local_238e = 0;
      FUN_00915dd0(&local_23a8,0xf,this + 0x27fc);
      puVar22 = local_23b8;
      iVar8 = 0;
      if (local_23c0 != 0) {
        iVar8 = *(int *)(local_23c0 + 0x28);
      }
      puVar19 = *(undefined8 **)(local_23b8 + 8);
      if (*(undefined8 **)(local_23b8 + 0x10) < puVar19) {
        FUN_00912aa0(0,0,0,0,0);
      }
      do {
        puVar18 = *(undefined8 **)(puVar22 + 0x10);
        if (puVar18 < *(undefined8 **)(puVar22 + 8)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (puVar19 == puVar18) goto LAB_0084a20a;
        if (*(undefined8 **)(puVar22 + 0x10) <= puVar19) {
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar2 = (undefined4 *)*puVar19;
        if (!bVar3) goto LAB_0084a20a;
        lVar11 = CObjectDB::GetObject();
        if (lVar11 == 0) {
          bVar3 = false;
        }
        else {
          iVar9 = puVar2[1];
          iVar20 = *(int *)(*(longlong *)(lVar11 + 0x30) + 0x80);
          if (iVar20 - 2U < 2) {
            if (iVar20 == 3) {
              iVar20 = 0;
            }
            else {
              iVar20 = *(int *)(*(longlong *)(lVar11 + 0x38) + 0x14);
            }
            local_244c = local_244c + iVar20 * iVar9 * nAmount;
            lVar11 = CInventory::GetFirstItemByClassID(this + 0x5a0,*puVar2);
            if (lVar11 == 0) {
              local_2450 = local_2450 + 1;
            }
            iVar9 = ::Assemble();
            if (iVar9 < 1) {
              bVar3 = false;
LAB_0084a20a:
              if (local_2450 + *(int *)(*(longlong *)(this + 0x588) + 0x494) < 0) {
                (**(code **)(*(longlong *)this + 0x560))(this,0x81);
                FUN_00422500(local_2440);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
                return;
              }
              iVar8 = (**(code **)(*(longlong *)this + 0x540))(this);
              if (iVar8 < local_2450 + *(int *)(*(longlong *)(this + 0x588) + 0x494)) {
                (**(code **)(*(longlong *)this + 0x560))(this,0x81);
                FUN_00422500(local_2440);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
                return;
              }
              iVar8 = *(int *)(this + 0x5b0);
              if (iVar8 + local_244c < 0) {
                (**(code **)(*(longlong *)this + 0x560))(this,0x1a6);
                FUN_00422500(local_2440);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
                return;
              }
              dVar25 = (double)(**(code **)(*(longlong *)this + 0x6c0))(this);
              if ((double)(iVar8 + local_244c) <= dVar25) {
                if ((!bVar3) || (local_2454 < 1)) {
                  FUN_0064dc60(&DAT_06f90a90,2,u_MultiSell_fail_00a86d38);
                }
                else {
                  CDB::CreateUpdateItems
                            ((CDB *)&DAT_010488e0,this,local_2454,local_2448,local_2068,0);
                  this_00 = CResidenceDB::GetResidence
                                      (&DAT_0e285bc0,
                                       *(int *)(*(longlong *)(local_23c0 + 0x588) + 0x338));
                  if ((this_00 != (CResidence *)0x0) && (0 < (int)local_23d8)) {
                    CResidence::ReportShopTax(this_00,local_23d8);
                  }
                  (**(code **)(*(longlong *)this + 0x560))(this,0x678);
                }
                FUN_00422500(local_2440);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
                return;
              }
              (**(code **)(*(longlong *)this + 0x560))(this,0x1a6);
              FUN_00422500(local_2440);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)
                                     ((longlong)ThreadLocalStoragePointer +
                                     (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
              return;
            }
            local_2448 = local_2448 + iVar9;
            local_2454 = local_2454 + 1;
          }
          else {
            if (iVar20 == 3) {
              iVar20 = 0;
            }
            else {
              iVar20 = *(int *)(*(longlong *)(lVar11 + 0x38) + 0x14);
            }
            local_244c = local_244c + iVar20 * iVar9;
            local_2450 = local_2450 + iVar9;
            iVar20 = 0;
            if (0 < iVar9) {
              do {
                iVar9 = ::Assemble();
                if (iVar9 < 1) {
                  bVar3 = false;
                  goto LAB_0084a1c6;
                }
                local_2448 = local_2448 + iVar9;
                local_2454 = local_2454 + 1;
                local_23fc = 0;
                iVar20 = iVar20 + 1;
              } while (iVar20 < (int)puVar2[1]);
            }
          }
          if ((iVar8 == 0xf61f1) || (iVar8 == 0xf61fe)) {
            FUN_0064dc60();
          }
        }
LAB_0084a1c6:
        puVar22 = local_23b8;
        if (*(undefined8 **)(local_23b8 + 0x10) <= puVar19) {
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar19 = puVar19 + 1;
      } while( true );
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158) *
               4) + -1;
  return;
LAB_008494f0:
  puVar18 = local_2438;
  local_2370 = local_2438;
  if (*(char *)((longlong)local_2438[1] + 0x21) == '\0') {
    puVar14 = (undefined8 *)local_2438[1];
    do {
      if (*(int *)(puVar14 + 3) < *(int *)(plVar13[6] + 0x28)) {
        puVar15 = (undefined8 *)puVar14[2];
      }
      else {
        puVar15 = (undefined8 *)*puVar14;
        local_2370 = puVar14;
      }
      puVar14 = puVar15;
    } while (*(char *)((longlong)puVar15 + 0x21) == '\0');
  }
  if ((local_2370 == local_2438) || (*(int *)(plVar13[6] + 0x28) < *(int *)(local_2370 + 3))) {
    local_2380 = local_2438;
    local_2388 = local_2440;
    ppuVar17 = &local_2388;
  }
  else {
    ppuVar17 = &local_2378;
  }
  local_23e8 = *ppuVar17;
  uStack_23e0 = (undefined8 *)ppuVar17[1];
  if ((local_23e8 == (undefined1 *)0x0) || (local_23e8 != local_2440)) {
    in_stack_ffffffffffffdb38 = (int *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  uVar7 = (uint)((ulonglong)in_stack_ffffffffffffdb38 >> 0x20);
  uVar26 = (uint)((ulonglong)in_stack_ffffffffffffdb40 >> 0x20);
  uVar27 = (uint)((ulonglong)in_stack_ffffffffffffdb48 >> 0x20);
  uVar28 = (uint)((ulonglong)in_stack_ffffffffffffdb50 >> 0x20);
  if (uStack_23e0 != puVar18) goto code_r0x008495b9;
  if (plVar13 != (longlong *)0x0) {
    iVar9 = *(int *)(plVar13[6] + 0x80);
    if (iVar9 - 2U < 2) {
      iVar20 = piVar12[1] * nAmount;
      if (*piVar12 == 0x39) {
        iVar20 = iVar20 + local_2428;
        local_2428 = 0;
      }
      if (iVar9 == 3) {
        iVar9 = 0;
      }
      else {
        iVar9 = *(int *)(plVar13[7] + 0x14);
      }
      local_244c = local_244c - iVar9 * iVar20;
      iVar9 = *(int *)(plVar13[6] + 0x68);
      if (iVar9 == iVar20) {
        local_2450 = local_2450 + -1;
      }
      if (iVar9 < iVar20) {
        bVar3 = false;
        goto LAB_00849a5b;
      }
      (**(code **)(*plVar13 + 0x2c8))(plVar13);
      in_stack_ffffffffffffdb50 = (ulonglong)uVar28 << 0x20;
      in_stack_ffffffffffffdb48 = (ulonglong)uVar27 << 0x20;
      in_stack_ffffffffffffdb40 = (ulonglong)uVar26 << 0x20;
      in_stack_ffffffffffffdb38 = (int *)((ulonglong)uVar7 << 0x20);
      iVar9 = ::Assemble();
      uVar27 = (uint)((ulonglong)in_stack_ffffffffffffdb48 >> 0x20);
      uVar28 = (uint)((ulonglong)in_stack_ffffffffffffdb50 >> 0x20);
      uVar7 = (uint)((ulonglong)in_stack_ffffffffffffdb38 >> 0x20);
      uVar26 = (uint)((ulonglong)in_stack_ffffffffffffdb40 >> 0x20);
      if (iVar9 < 1) {
        bVar3 = false;
        goto LAB_00849a5b;
      }
      iVar8 = iVar8 + iVar9;
      local_2454 = local_2454 + 1;
      local_2448 = iVar8;
      goto LAB_00849939;
    }
    if (nAmount != 1) {
      FUN_0064dc60(&DAT_06f90a90,2,u_nAmount_is_invalid__count__d__00a86dd0,nAmount);
      bVar3 = false;
    }
    if (1 < piVar12[1]) {
      FUN_0064dc60(&DAT_06f90a90,2,u_pMultiSellItemStruct_source_coun_00a86d60);
      bVar3 = false;
    }
    (**(code **)(*plVar13 + 0x2c8))(plVar13);
    if (local_2424 != 0) {
      local_23fc = *(undefined4 *)(plVar13[6] + 0x88);
    }
    local_2424 = 0;
    lVar11 = plVar13[6];
    if (*(int *)(lVar11 + 0x80) == 3) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(plVar13[7] + 0x14);
    }
    local_244c = local_244c - iVar9;
    local_2450 = local_2450 + -1;
    uVar10 = (**(code **)(*plVar13 + 0x2c8))(plVar13);
    in_stack_ffffffffffffdb50 = CONCAT44(uVar28,*(undefined4 *)(lVar11 + 0x28));
    in_stack_ffffffffffffdb48 = CONCAT44(uVar27,uVar10);
    in_stack_ffffffffffffdb40 = CONCAT44(uVar26,*(undefined4 *)(plVar13[6] + 0x80));
    in_stack_ffffffffffffdb38 = (int *)CONCAT44(uVar7,0xffffffff);
    iVar9 = ::Assemble(local_2068 + iVar8,0x2000 - iVar8,s_ddddddddd_009caae8,(int)plVar13[5],
                       in_stack_ffffffffffffdb38,in_stack_ffffffffffffdb40,in_stack_ffffffffffffdb48
                       ,in_stack_ffffffffffffdb50,0,0,0,0);
    uVar27 = (uint)((ulonglong)in_stack_ffffffffffffdb48 >> 0x20);
    uVar28 = (uint)((ulonglong)in_stack_ffffffffffffdb50 >> 0x20);
    uVar7 = (uint)((ulonglong)in_stack_ffffffffffffdb38 >> 0x20);
    uVar26 = (uint)((ulonglong)in_stack_ffffffffffffdb40 >> 0x20);
    if (0 < iVar9) {
      iVar20 = *(int *)(plVar13[6] + 0x28);
      local_23f4 = *(undefined4 *)(plVar13[6] + 0x70);
      bVar6 = true;
      cVar5 = *(char *)((longlong)local_2438[1] + 0x21);
      puVar18 = (undefined8 *)local_2438[1];
      uStack_2410 = local_2438;
      while (puVar14 = puVar18, cVar5 == '\0') {
        bVar6 = iVar20 < *(int *)(puVar14 + 3);
        if (bVar6) {
          puVar18 = (undefined8 *)*puVar14;
        }
        else {
          puVar18 = (undefined8 *)puVar14[2];
        }
        cVar5 = *(char *)((longlong)puVar18 + 0x21);
        uStack_2410 = puVar14;
      }
      local_2418 = local_2440;
      local_23f8 = iVar20;
      if (bVar6) {
        if (uStack_2410 != (undefined8 *)*local_2438) {
          FUN_008cddb0();
          goto LAB_008498e0;
        }
        in_stack_ffffffffffffdb38 = &local_23f8;
        FUN_004f3360();
      }
      else {
LAB_008498e0:
        if (*(int *)(uStack_2410 + 3) < iVar20) {
          in_stack_ffffffffffffdb38 = &local_23f8;
          FUN_004f3360();
        }
      }
      uVar27 = (uint)((ulonglong)in_stack_ffffffffffffdb48 >> 0x20);
      uVar28 = (uint)((ulonglong)in_stack_ffffffffffffdb50 >> 0x20);
      uVar7 = (uint)((ulonglong)in_stack_ffffffffffffdb38 >> 0x20);
      uVar26 = (uint)((ulonglong)in_stack_ffffffffffffdb40 >> 0x20);
      iVar8 = iVar8 + iVar9;
      local_2454 = local_2454 + 1;
      local_2448 = iVar8;
      if (!bVar3) goto LAB_00849a5b;
      goto LAB_00849939;
    }
    bVar3 = false;
    goto LAB_00849a5b;
  }
  goto LAB_008495df;
code_r0x008495b9:
  plVar13 = (longlong *)
            CInventory::GetNextItemByClassID(this + 0x5a0,*(undefined4 *)(plVar13[6] + 0x28));
  if (plVar13 == (longlong *)0x0) goto LAB_008495df;
  goto LAB_008494f0;
}

