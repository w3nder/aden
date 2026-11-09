// void User::PrivateStoreBuyBuy(const unsigned char* packet, User * pBuyer) @ 0x83e170 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::PrivateStoreBuyBuy(const unsigned char* packet, User * pBuyer) */

void __thiscall User::PrivateStoreBuyBuy(User *this,undefined8 param_2,longlong param_3)

{
  undefined4 *puVar1;
  CSocket *pCVar2;
  void *_Memory;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  int *piVar14;
  undefined8 *puVar15;
  HANDLE pvVar16;
  LPVOID pvVar17;
  longlong *plVar18;
  User *pUVar19;
  User *pUVar20;
  undefined8 *puVar21;
  User **ppUVar22;
  longlong lVar23;
  longlong lVar24;
  User *pUVar25;
  int iVar26;
  undefined4 uVar27;
  int *piVar28;
  undefined4 uVar29;
  ulonglong uVar30;
  undefined4 uVar31;
  User *pUVar32;
  User *in_stack_ffffffffffffd608;
  undefined4 uVar33;
  short *in_stack_ffffffffffffd610;
  uint uVar34;
  undefined4 uVar35;
  int *in_stack_ffffffffffffd618;
  uint uVar36;
  int *in_stack_ffffffffffffd620;
  uint local_29b8;
  int local_29b4;
  int local_29b0;
  int local_29ac;
  short local_29a8 [2];
  short local_29a4 [2];
  int local_29a0;
  int local_299c;
  int local_2998;
  User *local_2990;
  User *local_2988;
  User *local_2980;
  User *local_2978;
  longlong local_2970;
  User *local_2968;
  User *local_2960;
  undefined8 *local_2958;
  undefined4 local_2950;
  User *local_2948;
  User *local_2940;
  User *local_2938;
  undefined8 *local_2930;
  User *local_2928;
  undefined8 *local_2920;
  undefined8 local_2918;
  int local_2908 [20];
  undefined4 auStack_28b8 [20];
  int local_2868 [34];
  undefined4 auStack_27e0 [86];
  int local_2688 [400];
  undefined1 local_2048 [8208];
  
  local_2918 = 0xfffffffffffffffe;
  if ((DAT_0e6c7b28 & 1) == 0) {
    DAT_0e6c7b28 = DAT_0e6c7b28 | 1;
    _DAT_0e6c7b24 = FUN_00401500(u_void_User__PrivateStoreBuyBuy_co_00a85c70);
  }
  uVar30 = (ulonglong)_tls_index;
  lVar23 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar23 * 4);
  *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar7) * 8) =
       u_void_User__PrivateStoreBuyBuy_co_00a85c70;
  bVar3 = true;
  bVar4 = true;
  local_29b8 = 0;
  uVar11 = ::Disassemble(param_2,&DAT_0098684c,&local_29b8);
  FUN_00912310(local_2868,0,0x1e0);
  local_299c = 0;
  FUN_00912310(local_2048,0,0x2000);
  uVar35 = (undefined4)((ulonglong)in_stack_ffffffffffffd610 >> 0x20);
  local_2998 = 0;
  local_2980 = (User *)0x0;
  if (0 < (int)local_29b8) {
    iVar7 = (**(code **)(*(longlong *)this + 0x550))(this);
    uVar35 = (undefined4)((ulonglong)in_stack_ffffffffffffd610 >> 0x20);
    if ((int)local_29b8 <= iVar7) {
      if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) == 4) {
        FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x154);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) != 3) {
        FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x15d);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      if (*(longlong *)(this + 0x26e0) == 0) {
        FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x15e);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      pUVar32 = this + 0x5a0;
      local_2968 = pUVar32;
      FUN_00442ef0(pUVar32,u___User_cpp_00a7b5c8,0x2f95);
      lVar23 = param_3 + 0x5a0;
      local_2970 = lVar23;
      FUN_00442ef0(lVar23,u___User_cpp_00a7b5c8,0x2f96);
      bVar5 = CheckPrivateStoreInventory(this);
      if (bVar5) {
        FUN_004438d0(lVar23);
        FUN_004438d0(pUVar32);
        FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x15d);
        QuitPrivateStoreBuy(this);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      lVar23 = 0;
      do {
        puVar1 = (undefined4 *)((longlong)local_2908 + lVar23);
        FUN_004745f0(&DAT_0e412130,&local_2958,
                     *(undefined4 *)
                      ((longlong)puVar1 +
                      *(longlong *)(param_3 + 0x588) + (0x128 - (longlong)local_2908)));
        if (local_2958 == (undefined8 *)0x0) {
          *puVar1 = 0;
          *(undefined4 *)((longlong)auStack_28b8 + lVar23) = 0;
        }
        else {
          *puVar1 = *(undefined4 *)((longlong)local_2958 + 0x24);
          *(undefined4 *)((longlong)auStack_28b8 + lVar23) = *(undefined4 *)(local_2958 + 5);
          in_stack_ffffffffffffd608 =
               (User *)((ulonglong)in_stack_ffffffffffffd608 & 0xffffffffffffff00);
          (**(code **)*local_2958)
                    (local_2958,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2950,
                     in_stack_ffffffffffffd608);
          local_2958 = (undefined8 *)0x0;
        }
        lVar23 = lVar23 + 4;
      } while (lVar23 < 0x48);
      iVar7 = 0;
      if (0 < (int)local_29b8) {
        piVar14 = local_2868 + 1;
        do {
          local_29b0 = 0;
          local_29a0 = 0;
          local_29a8[0] = 0;
          local_29a4[0] = 0;
          local_29ac = 0;
          local_29b4 = 0;
          in_stack_ffffffffffffd620 = &local_29b4;
          in_stack_ffffffffffffd618 = &local_29ac;
          in_stack_ffffffffffffd610 = local_29a4;
          in_stack_ffffffffffffd608 = (User *)local_29a8;
          uVar11 = ::Disassemble(uVar11,s_ddhhdd_00a85c64,&local_29b0,&local_29a0,
                                 in_stack_ffffffffffffd608,in_stack_ffffffffffffd610,
                                 in_stack_ffffffffffffd618,in_stack_ffffffffffffd620);
          uVar35 = (undefined4)((ulonglong)in_stack_ffffffffffffd610 >> 0x20);
          if (local_29b0 < 0) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
            in_stack_ffffffffffffd610 = (short *)CONCAT44(uVar35,local_29b0);
            in_stack_ffffffffffffd608 =
                 (User *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffd608 >> 0x20),0x2fc6);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuyBuy_reque_00a85bf0,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608,in_stack_ffffffffffffd610);
            bVar3 = false;
            bVar4 = false;
            goto LAB_0083eab4;
          }
          if (local_29ac < 1) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
            in_stack_ffffffffffffd610 = (short *)CONCAT44(uVar35,local_29ac);
            in_stack_ffffffffffffd608 =
                 (User *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffd608 >> 0x20),0x2fce);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuyBuy_reque_00a85b80,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608,in_stack_ffffffffffffd610);
            bVar3 = false;
            bVar4 = false;
            goto LAB_0083eab4;
          }
          if (local_29b4 < 1) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
            in_stack_ffffffffffffd610 = (short *)CONCAT44(uVar35,local_29b4);
            in_stack_ffffffffffffd608 =
                 (User *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffd608 >> 0x20),0x2fd6);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuyBuy_reque_00a85b10,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608,in_stack_ffffffffffffd610);
            bVar3 = false;
            bVar4 = false;
            goto LAB_0083eab4;
          }
          local_2928 = this + 0x26d0;
          puVar15 = *(undefined8 **)(this + 0x26d8);
          cVar6 = *(char *)((longlong)puVar15[1] + 0x29);
          local_2920 = puVar15;
          puVar21 = (undefined8 *)puVar15[1];
          while (cVar6 == '\0') {
            if (*(int *)(puVar21 + 3) < local_29b0) {
              puVar12 = (undefined8 *)puVar21[2];
              puVar21 = local_2920;
            }
            else {
              puVar12 = (undefined8 *)*puVar21;
            }
            local_2920 = puVar21;
            puVar21 = puVar12;
            cVar6 = *(char *)((longlong)puVar12 + 0x29);
          }
          if ((local_2920 == puVar15) || (local_29b0 < *(int *)(local_2920 + 3))) {
            local_2930 = puVar15;
            local_2938 = local_2928;
            ppUVar22 = &local_2938;
          }
          else {
            ppUVar22 = &local_2928;
          }
          pUVar32 = *ppUVar22;
          local_2988 = ppUVar22[1];
          pUVar25 = *(User **)(this + 0x26d8);
          local_2990 = pUVar32;
          if ((pUVar32 == (User *)0x0) || (pUVar32 != local_2928)) {
            in_stack_ffffffffffffd608 = (User *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          pUVar19 = local_2988;
          uVar35 = (undefined4)((ulonglong)in_stack_ffffffffffffd610 >> 0x20);
          if (local_2988 == pUVar25) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
            in_stack_ffffffffffffd610 = (short *)CONCAT44(uVar35,local_29b0);
            in_stack_ffffffffffffd608 =
                 (User *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffd608 >> 0x20),0x3018);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuyBuy_reque_00a85bf0,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608,in_stack_ffffffffffffd610);
            bVar3 = false;
            bVar4 = false;
            goto LAB_0083eab4;
          }
          if (pUVar32 == (User *)0x0) {
            in_stack_ffffffffffffd608 = pUVar32;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (pUVar19 == *(User **)(pUVar32 + 8)) {
            in_stack_ffffffffffffd608 = (User *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          uVar35 = (undefined4)((ulonglong)in_stack_ffffffffffffd610 >> 0x20);
          lVar23 = *(longlong *)(pUVar19 + 0x20);
          if (*(int *)(lVar23 + 0x18) != local_29a0) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
            in_stack_ffffffffffffd610 = (short *)CONCAT44(uVar35,local_29a0);
            in_stack_ffffffffffffd608 =
                 (User *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffd608 >> 0x20),0x2ff4);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuyBuy_reque_00a85a90,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608,in_stack_ffffffffffffd610);
            bVar3 = false;
            bVar4 = false;
            goto LAB_0083eab4;
          }
          if (*(int *)(lVar23 + 0x1c) != local_29b4) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
            in_stack_ffffffffffffd610 = (short *)CONCAT44(uVar35,local_29b4);
            in_stack_ffffffffffffd608 =
                 (User *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffd608 >> 0x20),0x2ffb);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuyBuy_reque_00a85b10,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608,in_stack_ffffffffffffd610);
            bVar3 = false;
            bVar4 = false;
            goto LAB_0083eab4;
          }
          if (*(int *)(lVar23 + 8) != (int)local_29a8[0]) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
            in_stack_ffffffffffffd610 = (short *)CONCAT44(uVar35,(int)local_29a8[0]);
            in_stack_ffffffffffffd608 =
                 (User *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffd608 >> 0x20),0x3002);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuyBuy_reque_00a85a10,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608,in_stack_ffffffffffffd610);
            bVar3 = false;
            bVar4 = false;
            goto LAB_0083eab4;
          }
          if (*(int *)(lVar23 + 0x14) < local_29ac) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
            in_stack_ffffffffffffd610 = (short *)CONCAT44(uVar35,local_29ac);
            in_stack_ffffffffffffd608 =
                 (User *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffd608 >> 0x20),0x3009);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuyBuy_reque_00a85b80,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608,in_stack_ffffffffffffd610);
            bVar3 = false;
            bVar4 = false;
            goto LAB_0083eab4;
          }
          if (*(int *)(lVar23 + 0xc) != (int)local_29a4[0]) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
            in_stack_ffffffffffffd610 = (short *)CONCAT44(uVar35,(int)local_29a4[0]);
            in_stack_ffffffffffffd608 =
                 (User *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffd608 >> 0x20),0x3010);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuyBuy_reque_00a85990,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608,in_stack_ffffffffffffd610);
            bVar3 = false;
            bVar4 = false;
            goto LAB_0083eab4;
          }
          piVar14[-1] = local_29b0;
          *piVar14 = local_29a0;
          piVar14[1] = (int)local_29a8[0];
          piVar14[2] = local_29ac;
          piVar14[3] = local_29b4;
          piVar14[6] = (int)local_29a4[0];
          lVar24 = (longlong)local_29b4;
          lVar23 = (longlong)local_29ac;
          iVar8 = CInventory::GetAdenaAmount((void *)(param_3 + 0x5a0));
          uVar35 = (undefined4)((ulonglong)in_stack_ffffffffffffd610 >> 0x20);
          lVar23 = (longlong)iVar8 + lVar24 * lVar23;
          if ((lVar23 < 1) || (0x7fffffff < lVar23)) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
            in_stack_ffffffffffffd610 = (short *)CONCAT44(uVar35,local_29b4);
            in_stack_ffffffffffffd608 =
                 (User *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffd608 >> 0x20),0x302c);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuyBuy_reque_00a85910,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608,in_stack_ffffffffffffd610);
            bVar3 = false;
            bVar4 = false;
            goto LAB_0083eab4;
          }
          iVar7 = iVar7 + 1;
          piVar14 = piVar14 + 8;
        } while (iVar7 < (int)local_29b8);
        bVar3 = true;
      }
LAB_0083eab4:
      iVar7 = FUN_00611940(param_3 + 0x5a0);
      iVar8 = 0;
      if (bVar3) {
        bVar3 = true;
        while (iVar7 != -1) {
          FUN_004745f0(&DAT_0e412130,&local_2990,iVar7);
          if (local_2990 != (User *)0x0) {
            plVar13 = (longlong *)(**(code **)(*(longlong *)local_2990 + 0x48))(local_2990);
            iVar26 = 0;
            lVar23 = 0;
            if (0 < (int)local_29b8) {
              piVar14 = local_2868 + 2;
              do {
                bVar3 = false;
                lVar24 = plVar13[6];
                if (((*(int *)(lVar24 + 0x70) == piVar14[-1]) &&
                    (*(int *)(lVar24 + 0x88) == *piVar14)) &&
                   (*(int *)(lVar24 + 0x84) == piVar14[5])) {
                  lVar24 = 0;
                  do {
                    if (local_2908[lVar24] == *(int *)((longlong)plVar13 + 0x24)) {
                      bVar3 = true;
                      break;
                    }
                    lVar24 = lVar24 + 1;
                  } while (lVar24 < 0x12);
                  cVar6 = (**(code **)(*plVar13 + 0x2e8))(plVar13);
                  if (((cVar6 != '\0') && (!bVar3)) &&
                     ((piVar14[3] == 0 && (piVar14[1] <= *(int *)(plVar13[6] + 0x68))))) {
                    local_2868[lVar23 * 8 + 5] = *(int *)((longlong)plVar13 + 0x24);
                    iVar26 = (**(code **)(*plVar13 + 0x2c8))(plVar13);
                    local_2868[lVar23 * 8 + 6] = iVar26;
                    break;
                  }
                }
                iVar26 = iVar26 + 1;
                lVar23 = lVar23 + 1;
                piVar14 = piVar14 + 8;
              } while (iVar26 < (int)local_29b8);
            }
          }
          if ((iVar7 < 0) || (DAT_00bf71c0 <= iVar7)) {
            iVar7 = -1;
          }
          else {
            iVar7 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar7 * 0x90);
          }
          iVar8 = iVar8 + 1;
          if (200 < iVar8) {
            in_stack_ffffffffffffd608 =
                 (User *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffd608 >> 0x20),0x3067);
            FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608);
            bVar3 = bVar4;
            if (local_2990 != (User *)0x0) {
              in_stack_ffffffffffffd608 =
                   (User *)((ulonglong)in_stack_ffffffffffffd608 & 0xffffffffffffff00);
              (*(code *)**(undefined8 **)local_2990)
                        (local_2990,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                         (ulonglong)local_2988 & 0xffffffff,in_stack_ffffffffffffd608);
              local_2990 = (User *)0x0;
            }
            break;
          }
          bVar3 = bVar4;
          if (local_2990 != (User *)0x0) {
            in_stack_ffffffffffffd608 =
                 (User *)((ulonglong)in_stack_ffffffffffffd608 & 0xffffffffffffff00);
            (*(code *)**(undefined8 **)local_2990)
                      (local_2990,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                       (ulonglong)local_2988 & 0xffffffff,in_stack_ffffffffffffd608);
            local_2990 = (User *)0x0;
          }
        }
        iVar7 = 0;
        if (0 < (int)local_29b8) {
          piVar14 = local_2868 + 5;
          do {
            if (*piVar14 == 0) {
              pCVar2 = *(CSocket **)(param_3 + 0x2670);
              if ((DAT_00c01a2c & 1) == 0) {
                DAT_00c01a2c = DAT_00c01a2c | 1;
                if (DAT_01557e30 == (undefined8 *)0x0) {
                  puVar15 = (undefined8 *)FUN_00912d80(0x20);
                  if (puVar15 == (undefined8 *)0x0) {
                    puVar15 = (undefined8 *)0x0;
                  }
                  else {
                    in_stack_ffffffffffffd610 = (short *)0x0;
                    pvVar16 = CreateFileMappingW((HANDLE)0xffffffffffffffff,
                                                 (LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                                 u_L2SERVER_SHARED_GUARD_00977230);
                    *puVar15 = pvVar16;
                    pvVar17 = MapViewOfFile(pvVar16,2,0,0,0);
                    puVar15[1] = pvVar17;
                    FUN_00912310(pvVar17,0,0x2ae1f0);
                    puVar15[2] = puVar15[1] + 0x2ab9e4;
                    *(undefined4 *)(puVar15 + 3) = 0;
                  }
                  DAT_01557e30 = puVar15;
                }
                puVar15 = DAT_01557e30;
                LOCK();
                piVar14 = (int *)(DAT_01557e30 + 3);
                iVar7 = *piVar14;
                *piVar14 = *piVar14 + 1;
                UNLOCK();
                iVar7 = iVar7 + 1;
                FUN_00912bd0((longlong)iVar7 * 400 + puVar15[1],200,
                             u_void_SendSystemMessage_unsigned_i_009799a0,0x2c);
                *(undefined2 *)((longlong)iVar7 * 400 + 0x58 + puVar15[1]) = 0;
                _DAT_00c01a28 = iVar7;
              }
              uVar30 = (ulonglong)_tls_index;
              lVar23 = (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                               0x4c158);
              iVar7 = *(int *)(&DAT_01579d70 + lVar23 * 4);
              *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar7 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar7) * 8) =
                   u_void_SendSystemMessage_unsigned_i_009799a0;
              uVar35 = 0;
              CSocket::Send(pCVar2,&DAT_00979998,100,0x161,0);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8)
                                   + 0x4c158) * 4) + -1;
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuyBuy_reque_00a85890,
                           s___User_cpp_00a7b420,CONCAT44(uVar35,0x3076),
                           (ulonglong)in_stack_ffffffffffffd610 & 0xffffffff00000000);
              goto LAB_0083f9db;
            }
            iVar7 = iVar7 + 1;
            piVar14 = piVar14 + 8;
          } while (iVar7 < (int)local_29b8);
        }
        FUN_00912310(local_2688,0,0x640);
        pUVar32 = local_2968;
        uVar30 = (ulonglong)local_29b8;
        if (0 < (int)local_29b8) {
          piVar14 = local_2868 + 3;
          piVar28 = local_2688 + 1;
          pUVar25 = local_2980;
          do {
            piVar28[-1] = piVar14[-2];
            iVar7 = *piVar14;
            *piVar28 = iVar7;
            pUVar25 = pUVar25 + (longlong)iVar7 * (longlong)piVar14[1];
            piVar28 = piVar28 + 2;
            piVar14 = piVar14 + 8;
            uVar30 = uVar30 - 1;
          } while (uVar30 != 0);
          local_2980 = pUVar25;
          if (pUVar25 + -1 < (User *)0x7fffffff) {
            cVar6 = CInventory::CheckAddableMulti(local_2968,local_2688);
            if (cVar6 == '\0') {
              pCVar2 = *(CSocket **)(param_3 + 0x2670);
              if ((DAT_00c01a2c & 1) == 0) {
                DAT_00c01a2c = DAT_00c01a2c | 1;
                if (DAT_01557e30 == (undefined8 *)0x0) {
                  puVar15 = (undefined8 *)FUN_00912d80(0x20);
                  if (puVar15 == (undefined8 *)0x0) {
                    puVar15 = (undefined8 *)0x0;
                  }
                  else {
                    pvVar16 = CreateFileMappingW((HANDLE)0xffffffffffffffff,
                                                 (LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                                 u_L2SERVER_SHARED_GUARD_00977230);
                    *puVar15 = pvVar16;
                    pvVar17 = MapViewOfFile(pvVar16,2,0,0,0);
                    puVar15[1] = pvVar17;
                    FUN_00912310(pvVar17,0,0x2ae1f0);
                    puVar15[2] = puVar15[1] + 0x2ab9e4;
                    *(undefined4 *)(puVar15 + 3) = 0;
                  }
                  DAT_01557e30 = puVar15;
                }
                puVar15 = DAT_01557e30;
                LOCK();
                piVar14 = (int *)(DAT_01557e30 + 3);
                iVar7 = *piVar14;
                *piVar14 = *piVar14 + 1;
                UNLOCK();
                iVar7 = iVar7 + 1;
                FUN_00912bd0((longlong)iVar7 * 400 + puVar15[1],200,
                             u_void_SendSystemMessage_unsigned_i_009799a0,0x2c);
                *(undefined2 *)((longlong)iVar7 * 400 + 0x58 + puVar15[1]) = 0;
                _DAT_00c01a28 = iVar7;
              }
              uVar30 = (ulonglong)_tls_index;
              lVar23 = (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                               0x4c158);
              iVar7 = *(int *)(&DAT_01579d70 + lVar23 * 4);
              *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar7 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar7) * 8) =
                   u_void_SendSystemMessage_unsigned_i_009799a0;
              CSocket::Send(pCVar2,&DAT_00979998,100,0x161,0);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8)
                                   + 0x4c158) * 4) + -1;
            }
            else {
              iVar7 = CInventory::GetAdenaAmount(pUVar32);
              if ((longlong)iVar7 < (longlong)pUVar25) {
                pCVar2 = *(CSocket **)(param_3 + 0x2670);
                if ((DAT_00c01a2c & 1) == 0) {
                  DAT_00c01a2c = DAT_00c01a2c | 1;
                  _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
                }
                uVar30 = (ulonglong)_tls_index;
                lVar23 = (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                                 0x4c158);
                iVar7 = *(int *)(&DAT_01579d70 + lVar23 * 4);
                *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar7 + 1;
                *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar7) * 8) =
                     u_void_SendSystemMessage_unsigned_i_009799a0;
                CSocket::Send(pCVar2,&DAT_00979998,100,0x117,0);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158)
                             * 4) + -1;
              }
              else {
                iVar7 = 0;
                if (0 < (int)local_29b8) {
                  piVar14 = local_2868 + 5;
                  lVar23 = param_3 + 0x5a0;
                  bVar3 = bVar4;
                  do {
                    uVar34 = (uint)((ulonglong)in_stack_ffffffffffffd610 >> 0x20);
                    uVar35 = (undefined4)((ulonglong)in_stack_ffffffffffffd608 >> 0x20);
                    uVar36 = (uint)((ulonglong)in_stack_ffffffffffffd618 >> 0x20);
                    plVar13 = (longlong *)CInventory::GetByServerID(lVar23,*piVar14);
                    uVar33 = (undefined4)((ulonglong)in_stack_ffffffffffffd620 >> 0x20);
                    if (plVar13 == (longlong *)0x0) {
                      pCVar2 = *(CSocket **)(this + 0x2670);
                      if ((DAT_00c01a2c & 1) == 0) {
                        DAT_00c01a2c = DAT_00c01a2c | 1;
                        if (DAT_01557e30 == (undefined8 *)0x0) {
                          puVar15 = (undefined8 *)FUN_00912d80(0x20);
                          if (puVar15 == (undefined8 *)0x0) {
                            puVar15 = (undefined8 *)0x0;
                          }
                          else {
                            uVar34 = 0;
                            pvVar16 = CreateFileMappingW((HANDLE)0xffffffffffffffff,
                                                         (LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                                         u_L2SERVER_SHARED_GUARD_00977230);
                            *puVar15 = pvVar16;
                            pvVar17 = MapViewOfFile(pvVar16,2,0,0,0);
                            puVar15[1] = pvVar17;
                            FUN_00912310(pvVar17,0,0x2ae1f0);
                            puVar15[2] = puVar15[1] + 0x2ab9e4;
                            *(undefined4 *)(puVar15 + 3) = 0;
                          }
                          DAT_01557e30 = puVar15;
                        }
                        puVar15 = DAT_01557e30;
                        LOCK();
                        piVar14 = (int *)(DAT_01557e30 + 3);
                        iVar8 = *piVar14;
                        *piVar14 = *piVar14 + 1;
                        UNLOCK();
                        iVar8 = iVar8 + 1;
                        FUN_00912bd0((longlong)iVar8 * 400 + puVar15[1],200,
                                     u_void_SendSystemMessage_unsigned_i_009799a0,0x2c);
                        *(undefined2 *)((longlong)iVar8 * 400 + 0x58 + puVar15[1]) = 0;
                        _DAT_00c01a28 = iVar8;
                      }
                      uVar30 = (ulonglong)_tls_index;
                      lVar23 = (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                                       0x4c158);
                      iVar8 = *(int *)(&DAT_01579d70 + lVar23 * 4);
                      *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar8 + 1;
                      *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar8) * 8) =
                           u_void_SendSystemMessage_unsigned_i_009799a0;
                      uVar35 = 0;
                      CSocket::Send(pCVar2,&DAT_00979998,100,0x161,0);
                      *(int *)(&DAT_01579d70 +
                              (longlong)
                              *(int *)(*(longlong *)
                                        ((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158
                                      ) * 4) =
                           *(int *)(&DAT_01579d70 +
                                   (longlong)
                                   *(int *)(*(longlong *)
                                             ((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                                           0x4c158) * 4) + -1;
                      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__m_inv_FindByServerID_Fa_00a85800,
                                   u___User_cpp_00a7b5c8,CONCAT44(uVar35,0x30ae),
                                   CONCAT44(uVar34,local_2868[(longlong)iVar7 * 8 + 5]));
                      goto LAB_0083f9db;
                    }
                    iVar8 = piVar14[-2];
                    iVar26 = *(int *)(plVar13[6] + 0x80);
                    if ((iVar26 == 2) || (iVar26 == 3)) {
                      plVar18 = (longlong *)
                                CInventory::GetFirstItemByClassID
                                          (pUVar32,*(undefined4 *)(plVar13[6] + 0x70));
                      uVar33 = (undefined4)((ulonglong)in_stack_ffffffffffffd620 >> 0x20);
                      if (plVar18 == (longlong *)0x0) {
                        iVar26 = *(int *)(plVar13[6] + 0x68);
                        if (iVar8 < iVar26) {
                          uVar27 = 1;
                          uVar31 = 2;
                        }
                        else {
                          if (iVar26 == 0) {
                            in_stack_ffffffffffffd618 = (int *)((ulonglong)uVar36 << 0x20);
                            in_stack_ffffffffffffd610 = (short *)((ulonglong)uVar34 << 0x20);
                            in_stack_ffffffffffffd608 = (User *)CONCAT44(uVar35,0x30ea);
                            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_error____d___d__00a85858,
                                         s___User_cpp_00a7b420,in_stack_ffffffffffffd608,
                                         in_stack_ffffffffffffd610,in_stack_ffffffffffffd618);
                            goto LAB_0083f598;
                          }
                          uVar27 = 3;
                          uVar31 = 4;
                          iVar8 = iVar26;
                        }
                        uVar9 = (**(code **)(*plVar13 + 0x2c8))(plVar13);
                        uVar10 = 0;
                        uVar29 = 0;
                        goto LAB_0083f4ea;
                      }
                      iVar26 = *(int *)(plVar13[6] + 0x68);
                      if (iVar8 < iVar26) {
                        uVar27 = 1;
LAB_0083f43b:
                        uVar31 = 1;
                        uVar9 = (**(code **)(*plVar13 + 0x2c8))(plVar13);
                        uVar10 = (**(code **)(*plVar18 + 0x2c8))(plVar18);
                        uVar29 = *(undefined4 *)((longlong)plVar18 + 0x24);
                        goto LAB_0083f4ea;
                      }
                      if (iVar26 != 0) {
                        uVar27 = 3;
                        iVar8 = iVar26;
                        goto LAB_0083f43b;
                      }
                      in_stack_ffffffffffffd618 = (int *)((ulonglong)uVar36 << 0x20);
                      in_stack_ffffffffffffd610 = (short *)((ulonglong)uVar34 << 0x20);
                      in_stack_ffffffffffffd608 = (User *)CONCAT44(uVar35,0x30d3);
                      FUN_0064dc60(&DAT_06f90a90,2,u___S___d_error____d___d__00a85858,
                                   s___User_cpp_00a7b420,in_stack_ffffffffffffd608,
                                   in_stack_ffffffffffffd610,in_stack_ffffffffffffd618);
                      bVar3 = false;
                    }
                    else {
                      uVar27 = 3;
                      uVar31 = 4;
                      uVar9 = (**(code **)(*plVar13 + 0x2c8))(plVar13);
                      uVar10 = 0;
                      uVar29 = 0;
LAB_0083f4ea:
                      iVar26 = local_299c;
                      in_stack_ffffffffffffd620 = (int *)CONCAT44(uVar33,uVar10);
                      in_stack_ffffffffffffd618 = (int *)CONCAT44(uVar36,uVar31);
                      in_stack_ffffffffffffd610 = (short *)CONCAT44(uVar34,*piVar14);
                      in_stack_ffffffffffffd608 = (User *)CONCAT44(uVar35,uVar9);
                      iVar8 = ::Assemble(local_2048 + local_299c,0x2000 - local_299c,
                                         s_dddddddd_00982718,uVar27,in_stack_ffffffffffffd608,
                                         in_stack_ffffffffffffd610,in_stack_ffffffffffffd618,
                                         in_stack_ffffffffffffd620,uVar29,iVar8,piVar14[-1]);
                      if (iVar8 < 1) {
                        uVar30 = (ulonglong)_tls_index;
                        goto LAB_0083f9db;
                      }
                      local_299c = iVar26 + iVar8;
                      local_2998 = local_2998 + 1;
                      pUVar32 = local_2968;
                    }
LAB_0083f598:
                    iVar7 = iVar7 + 1;
                    piVar14 = piVar14 + 8;
                    lVar23 = local_2970;
                  } while (iVar7 < (int)local_29b8);
                  pUVar25 = local_2980;
                }
                if (bVar3) {
                  if (local_2998 < 1) {
                    uVar30 = (ulonglong)_tls_index;
                  }
                  else {
                    CDB::SendPrivateStoreCommit
                              ((CDB *)&DAT_010488e0,param_3,this,(ulonglong)pUVar25 & 0xffffffff,
                               local_2998,local_299c,local_2048);
                    iVar7 = 0;
                    if ((int)local_29b8 < 1) {
                      uVar30 = (ulonglong)_tls_index;
                    }
                    else {
                      pUVar32 = this + 0x26d0;
                      piVar14 = local_2868;
                      do {
                        pUVar25 = *(User **)(this + 0x26d8);
                        local_2960 = pUVar25;
                        if ((*(User **)(pUVar25 + 8))[0x29] == (User)0x0) {
                          pUVar19 = *(User **)(pUVar25 + 8);
                          do {
                            if (*(int *)(pUVar19 + 0x18) < *piVar14) {
                              pUVar20 = *(User **)(pUVar19 + 0x10);
                            }
                            else {
                              pUVar20 = *(User **)pUVar19;
                              local_2960 = pUVar19;
                            }
                            pUVar19 = pUVar20;
                          } while (pUVar20[0x29] == (User)0x0);
                        }
                        local_2968 = pUVar32;
                        if ((local_2960 == pUVar25) || (*piVar14 < *(int *)(local_2960 + 0x18))) {
                          local_2978 = pUVar25;
                          local_2980 = pUVar32;
                          ppUVar22 = &local_2980;
                        }
                        else {
                          ppUVar22 = &local_2968;
                        }
                        pUVar19 = *ppUVar22;
                        local_2940 = ppUVar22[1];
                        local_2948 = pUVar19;
                        if ((pUVar19 == (User *)0x0) || (pUVar19 != pUVar32)) {
                          FUN_00912aa0(0,0,0,0,0);
                        }
                        pUVar20 = local_2940;
                        if (local_2940 != pUVar25) {
                          if (pUVar19 == (User *)0x0) {
                            FUN_00912aa0(0,0,0,0,0);
                          }
                          if (pUVar20 == *(User **)(pUVar19 + 8)) {
                            FUN_00912aa0(0,0,0,0,0);
                          }
                          _Memory = *(void **)(pUVar20 + 0x20);
                          *(int *)((longlong)_Memory + 0x14) =
                               *(int *)((longlong)_Memory + 0x14) - piVar14[3];
                          if (*(int *)((longlong)_Memory + 0x14) < 1) {
                            FUN_00886690(pUVar32,local_2868 + (longlong)iVar7 * 8);
                            free(_Memory);
                          }
                        }
                        iVar7 = iVar7 + 1;
                        piVar14 = piVar14 + 8;
                      } while (iVar7 < (int)local_29b8);
                      uVar30 = (ulonglong)_tls_index;
                    }
                  }
                }
                else {
                  uVar30 = (ulonglong)_tls_index;
                }
              }
            }
            goto LAB_0083f9db;
          }
        }
        pCVar2 = *(CSocket **)(param_3 + 0x2670);
        if ((DAT_00c01a2c & 1) == 0) {
          DAT_00c01a2c = DAT_00c01a2c | 1;
          if (DAT_01557e30 == (undefined8 *)0x0) {
            puVar15 = (undefined8 *)FUN_00912d80(0x20);
            if (puVar15 == (undefined8 *)0x0) {
              puVar15 = (undefined8 *)0x0;
            }
            else {
              pvVar16 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0
                                           ,0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
              *puVar15 = pvVar16;
              pvVar17 = MapViewOfFile(pvVar16,2,0,0,0);
              puVar15[1] = pvVar17;
              FUN_00912310(pvVar17,0,0x2ae1f0);
              puVar15[2] = puVar15[1] + 0x2ab9e4;
              *(undefined4 *)(puVar15 + 3) = 0;
            }
            DAT_01557e30 = puVar15;
          }
          puVar15 = DAT_01557e30;
          LOCK();
          piVar14 = (int *)(DAT_01557e30 + 3);
          iVar7 = *piVar14;
          *piVar14 = *piVar14 + 1;
          UNLOCK();
          iVar7 = iVar7 + 1;
          FUN_00912bd0((longlong)iVar7 * 400 + puVar15[1],200,
                       u_void_SendSystemMessage_unsigned_i_009799a0,0x2c);
          *(undefined2 *)((longlong)iVar7 * 400 + 0x58 + puVar15[1]) = 0;
          _DAT_00c01a28 = iVar7;
        }
        uVar30 = (ulonglong)_tls_index;
        lVar23 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158)
        ;
        iVar7 = *(int *)(&DAT_01579d70 + lVar23 * 4);
        *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar7 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar7) * 8) =
             u_void_SendSystemMessage_unsigned_i_009799a0;
        CSocket::Send(pCVar2,&DAT_00979998,100,0x161,0);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                                       0x4c158) * 4) + -1;
      }
      else {
        uVar30 = (ulonglong)_tls_index;
      }
LAB_0083f9db:
      lVar23 = local_2970;
      lVar24 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) *
               0x4e208;
      if (*(int *)(&DAT_01160390 + lVar24) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(local_2970 + 8));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar24) = *(int *)(&DAT_01160390 + lVar24) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar24) * 0x20 + lVar24) =
           0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar24) * 0x20 + 8 + lVar24) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar24) * 0x20 + 0x10 + lVar24) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar24) * 0x20 + 0x18 + lVar24) = 0;
      CSharedRWLock::Done(*(void **)(lVar23 + 8));
      lVar23 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) *
               0x4e208;
      if (*(int *)(&DAT_01160390 + lVar23) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(this + 0x5a8));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar23) = *(int *)(&DAT_01160390 + lVar23) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + lVar23) =
           0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + 8 + lVar23) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + 0x10 + lVar23) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + 0x18 + lVar23) = 0;
      CSharedRWLock::Done(*(void **)(this + 0x5a8));
      if (*(longlong *)(this + 0x26e0) == 0) {
        QuitPrivateStoreBuy(this);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
  }
  uVar33 = (undefined4)((ulonglong)in_stack_ffffffffffffd608 >> 0x20);
  FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x15f);
  if ((int)local_29b8 < 0) {
    FUN_0064dc60(&DAT_06f90a90,3,u___S___d_PrivateStoreBuyBuy_reque_00a85780,s___User_cpp_00a7b420,
                 CONCAT44(uVar33,0x2f7b),CONCAT44(uVar35,local_29b8));
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) *
               4) + -1;
  return;
}

