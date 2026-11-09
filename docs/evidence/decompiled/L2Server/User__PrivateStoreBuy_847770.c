// void User::PrivateStoreBuy(const unsigned char* packet) @ 0x847770 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::PrivateStoreBuy(const unsigned char* packet) */

void __thiscall User::PrivateStoreBuy(User *this,undefined8 param_2,longlong param_3)

{
  User UVar1;
  int iVar2;
  undefined4 *puVar3;
  CSocket *pCVar4;
  void *_Memory;
  bool bVar5;
  bool bVar6;
  User *pUVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  longlong *plVar14;
  longlong *plVar15;
  User *pUVar16;
  User *pUVar17;
  User **ppUVar18;
  longlong lVar19;
  int *piVar20;
  User *pUVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int iVar24;
  int *piVar25;
  undefined4 uVar26;
  ulonglong uVar27;
  User *pUVar28;
  bool bVar29;
  User *in_stack_ffffffffffffd718;
  undefined4 uVar30;
  longlong in_stack_ffffffffffffd728;
  uint uVar31;
  uint local_28a8;
  int local_28a4;
  int local_28a0;
  int local_289c;
  User *local_2898;
  int local_2890;
  int local_288c;
  User *local_2888;
  undefined8 uStack_2880;
  User local_2878 [8];
  User *local_2870;
  longlong local_2868;
  User *local_2860;
  User *local_2858;
  User *local_2850;
  User *local_2848;
  User *local_2840;
  User *local_2838;
  User *local_2830;
  User *local_2828;
  User *local_2820;
  User *local_2818;
  User *local_2810;
  User *local_2808;
  undefined8 local_27f8;
  undefined4 uStack_27f0;
  undefined4 uStack_27ec;
  User *local_27e8 [2];
  undefined8 local_27d8;
  undefined1 local_27d0 [24];
  int local_27b8 [76];
  int local_2688 [400];
  undefined1 local_2048 [8208];
  
  local_27d8 = 0xfffffffffffffffe;
  if ((DAT_0e6c7bc0 & 1) == 0) {
    DAT_0e6c7bc0 = DAT_0e6c7bc0 | 1;
    _DAT_0e6c7bbc = FUN_00401500(u_void_User__PrivateStoreBuy_const_00a86ca0);
  }
  uVar27 = (ulonglong)_tls_index;
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar19 * 4);
  *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar9) * 8) =
       u_void_User__PrivateStoreBuy_const_00a86ca0;
  bVar29 = true;
  bVar6 = true;
  local_28a8 = 0;
  uVar13 = ::Disassemble(param_2,&DAT_0098684c,&local_28a8);
  FUN_00912310(local_27b8,0,300);
  local_2890 = 0;
  FUN_00912310(local_2048,0,0x2000);
  uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffd718 >> 0x20);
  local_288c = 0;
  lVar19 = 0;
  if ((int)local_28a8 < 1) {
LAB_00848881:
    FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x15f);
    if ((int)local_28a8 < 0) {
      FUN_0064dc60(&DAT_06f90a90,3,u___S___d_PrivateStoreBuy_request_e_00a86a10,
                   s___User_cpp_00a7b420,CONCAT44(uVar30,0x28c4),local_28a8);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  iVar9 = (**(code **)(*(longlong *)this + 0x550))(this);
  uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffd718 >> 0x20);
  if (iVar9 < (int)local_28a8) goto LAB_00848881;
  if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) == 2) {
    FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x154);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) != 1) {
    FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x15d);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (*(longlong *)(this + 0x26c8) == 0) {
    FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x15e);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  local_2898 = this + 0x5a0;
  FUN_00442ef0(local_2898,u___User_cpp_00a7b5c8,0x28de);
  local_2850 = (User *)(param_3 + 0x5a0);
  FUN_00442ef0(local_2850,u___User_cpp_00a7b5c8,0x28df);
  iVar9 = 0;
  if ((int)local_28a8 < 1) {
    pUVar21 = local_2898;
  }
  else {
    piVar20 = local_27b8 + 1;
    do {
      local_289c = 0;
      local_28a0 = 0;
      local_28a4 = 0;
      in_stack_ffffffffffffd718 = (User *)&local_28a4;
      uVar13 = ::Disassemble(uVar13,&DAT_00981748,&local_289c,&local_28a0,in_stack_ffffffffffffd718)
      ;
      uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffd718 >> 0x20);
      if (local_289c < 1) {
        FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
        in_stack_ffffffffffffd718 = (User *)CONCAT44(uVar30,0x28ed);
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuy_request_e_00a86c20,
                     s___User_cpp_00a7b420,in_stack_ffffffffffffd718,local_289c);
        bVar29 = false;
        bVar6 = false;
        pUVar21 = local_2898;
        goto LAB_00847e8c;
      }
      if (local_28a0 < 1) {
        FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
        in_stack_ffffffffffffd718 = (User *)CONCAT44(uVar30,0x28f5);
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuy_request_e_00a86bb0,
                     s___User_cpp_00a7b420,in_stack_ffffffffffffd718,local_28a0);
        bVar29 = false;
        bVar6 = false;
        pUVar21 = local_2898;
        goto LAB_00847e8c;
      }
      if (local_28a4 < 1) {
        FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
        in_stack_ffffffffffffd718 = (User *)CONCAT44(uVar30,0x28fd);
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuy_request_e_00a86b40,
                     s___User_cpp_00a7b420,in_stack_ffffffffffffd718,local_28a4);
        bVar29 = false;
        bVar6 = false;
        pUVar21 = local_2898;
        goto LAB_00847e8c;
      }
      local_2840 = this + 0x26b8;
      pUVar21 = *(User **)(this + 0x26c0);
      UVar1 = (*(User **)(pUVar21 + 8))[0x29];
      local_2838 = pUVar21;
      pUVar16 = *(User **)(pUVar21 + 8);
      while (UVar1 == (User)0x0) {
        if (*(int *)(pUVar16 + 0x18) < local_289c) {
          pUVar28 = *(User **)(pUVar16 + 0x10);
          pUVar16 = local_2838;
        }
        else {
          pUVar28 = *(User **)pUVar16;
        }
        local_2838 = pUVar16;
        pUVar16 = pUVar28;
        UVar1 = pUVar28[0x29];
      }
      if ((local_2838 == pUVar21) || (local_289c < *(int *)(local_2838 + 0x18))) {
        local_2818 = pUVar21;
        local_2820 = local_2840;
        ppUVar18 = &local_2820;
      }
      else {
        ppUVar18 = &local_2840;
      }
      pUVar16 = *ppUVar18;
      local_2860 = pUVar16;
      local_2858 = ppUVar18[1];
      if ((pUVar16 == (User *)0x0) || (pUVar16 != local_2840)) {
        in_stack_ffffffffffffd718 = (User *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      pUVar28 = local_2858;
      if (local_2858 != pUVar21) {
        if (pUVar16 == (User *)0x0) {
          in_stack_ffffffffffffd718 = pUVar16;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (pUVar28 == *(User **)(pUVar16 + 8)) {
          in_stack_ffffffffffffd718 = (User *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        pUVar21 = local_2898;
        puVar3 = *(undefined4 **)(pUVar28 + 0x20);
        plVar14 = (longlong *)CInventory::GetByServerID(local_2898,*puVar3);
        uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffd718 >> 0x20);
        if (plVar14 == (longlong *)0x0) {
          FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
          in_stack_ffffffffffffd718 = (User *)CONCAT44(uVar30,0x2910);
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__m_inv_GetByServerID_Fai_00a86ae0,
                       u___User_cpp_00a7b5c8,in_stack_ffffffffffffd718,*puVar3);
          bVar29 = false;
          bVar6 = false;
          goto LAB_00847e8c;
        }
        if (((int)puVar3[5] < local_28a0) || (*(int *)(plVar14[6] + 0x68) < local_28a0)) {
          FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
          in_stack_ffffffffffffd718 = (User *)CONCAT44(uVar30,0x2922);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuy_request_e_00a86bb0,
                       s___User_cpp_00a7b420,in_stack_ffffffffffffd718,local_28a0);
          bVar29 = false;
          bVar6 = false;
          goto LAB_00847e8c;
        }
        if (local_28a4 != puVar3[7]) {
          FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
          in_stack_ffffffffffffd718 = (User *)CONCAT44(uVar30,0x292e);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuy_request_e_00a86b40,
                       s___User_cpp_00a7b420,in_stack_ffffffffffffd718,local_28a4);
          bVar29 = false;
          bVar6 = false;
          goto LAB_00847e8c;
        }
        piVar20[-1] = local_289c;
        *piVar20 = local_28a0;
        piVar20[1] = local_28a4;
        piVar20[2] = puVar3[6];
        iVar10 = (**(code **)(*plVar14 + 0x2c8))(plVar14);
        piVar20[3] = iVar10;
        lVar19 = lVar19 + (longlong)local_28a4 * (longlong)local_28a0;
        iVar10 = CInventory::GetAdenaAmount(pUVar21);
        uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffd718 >> 0x20);
        if ((iVar10 + lVar19 < 1) || (0x7fffffff < iVar10 + lVar19)) {
          FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
          in_stack_ffffffffffffd718 = (User *)CONCAT44(uVar30,0x2941);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d_PrivateStoreBuy_request_e_00a86b40,
                       s___User_cpp_00a7b420,in_stack_ffffffffffffd718,local_28a4);
          bVar29 = false;
          bVar6 = false;
          goto LAB_00847e8c;
        }
      }
      iVar9 = iVar9 + 1;
      piVar20 = piVar20 + 5;
    } while (iVar9 < (int)local_28a8);
    bVar29 = true;
    pUVar21 = local_2898;
  }
LAB_00847e8c:
  pUVar16 = (User *)(param_3 + 0x5a0);
  iVar9 = 0;
  bVar5 = false;
  pUVar28 = (User *)0x0;
  if (!bVar29) goto LAB_008486f4;
  FUN_00912310(local_2688,0,0x640);
  uVar27 = (ulonglong)local_28a8;
  if ((int)local_28a8 < 1) {
LAB_00847f6c:
    FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
  }
  else {
    piVar20 = local_27b8 + 1;
    piVar25 = local_2688 + 1;
    do {
      piVar25[-1] = piVar20[2];
      iVar10 = *piVar20;
      *piVar25 = iVar10;
      pUVar28 = pUVar28 + (longlong)iVar10 * (longlong)piVar20[1];
      piVar25 = piVar25 + 2;
      piVar20 = piVar20 + 5;
      uVar27 = uVar27 - 1;
    } while (uVar27 != 0);
    local_2860 = pUVar28;
    if ((User *)0x7ffffffe < pUVar28 + -1) goto LAB_00847f6c;
    cVar8 = CInventory::CheckAddableMulti(pUVar16,local_2688);
    if (cVar8 == '\0') {
      FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
    }
    else {
      iVar10 = CInventory::GetAdenaAmount(pUVar16);
      if ((longlong)iVar10 < (longlong)pUVar28) {
        FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x117);
      }
      else if ((int)local_28a8 < 1) {
        bVar5 = bVar6;
      }
      else {
        piVar20 = local_27b8;
        do {
          uVar31 = (uint)((ulonglong)in_stack_ffffffffffffd728 >> 0x20);
          uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffd718 >> 0x20);
          iVar10 = *piVar20;
          plVar14 = (longlong *)CInventory::GetByServerID(pUVar21,iVar10);
          if (plVar14 == (longlong *)0x0) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x161);
            FUN_0064dc60(&DAT_06f90a90,2,u___s___d__m_inv_GetByServerID_Fai_00a86a90,
                         u___User_cpp_00a7b5c8,CONCAT44(uVar30,0x297f),
                         local_27b8[(longlong)iVar9 * 5]);
            pUVar28 = local_2860;
            bVar5 = false;
            goto LAB_00848225;
          }
          iVar24 = piVar20[1];
          iVar2 = *(int *)(plVar14[6] + 0x80);
          if ((iVar2 == 2) || (iVar2 == 3)) {
            plVar15 = (longlong *)
                      CInventory::GetFirstItemByClassID(pUVar16,*(undefined4 *)(plVar14[6] + 0x70));
            if (plVar15 == (longlong *)0x0) {
              iVar2 = *(int *)(plVar14[6] + 0x68);
              if (iVar24 < iVar2) {
                uVar23 = 1;
                uVar22 = 2;
              }
              else {
                if (iVar2 == 0) {
                  in_stack_ffffffffffffd728 = (ulonglong)uVar31 << 0x20;
                  in_stack_ffffffffffffd718 = (User *)CONCAT44(uVar30,0x29bb);
                  FUN_0064dc60(&DAT_06f90a90,2,u___S___d_error____d___d__00a85858,
                               s___User_cpp_00a7b420,in_stack_ffffffffffffd718,0,
                               in_stack_ffffffffffffd728);
                  goto LAB_0084817c;
                }
                uVar23 = 3;
                uVar22 = 4;
                iVar24 = iVar2;
              }
              uVar11 = (**(code **)(*plVar14 + 0x2c8))(plVar14);
              uVar12 = 0;
              uVar26 = 0;
              goto LAB_008480df;
            }
            iVar2 = *(int *)(plVar14[6] + 0x68);
            if (iVar24 < iVar2) {
              uVar23 = 1;
LAB_00848030:
              uVar22 = 1;
              uVar11 = (**(code **)(*plVar14 + 0x2c8))(plVar14);
              uVar12 = (**(code **)(*plVar15 + 0x2c8))(plVar15);
              uVar26 = *(undefined4 *)((longlong)plVar15 + 0x24);
              goto LAB_008480df;
            }
            if (iVar2 != 0) {
              uVar23 = 3;
              iVar24 = iVar2;
              goto LAB_00848030;
            }
            in_stack_ffffffffffffd728 = (ulonglong)uVar31 << 0x20;
            in_stack_ffffffffffffd718 = (User *)CONCAT44(uVar30,0x29a4);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_error____d___d__00a85858,s___User_cpp_00a7b420,
                         in_stack_ffffffffffffd718,0,in_stack_ffffffffffffd728);
            bVar6 = false;
          }
          else {
            uVar23 = 3;
            uVar22 = 4;
            uVar11 = (**(code **)(*plVar14 + 0x2c8))(plVar14);
            uVar12 = 0;
            uVar26 = 0;
LAB_008480df:
            iVar2 = local_2890;
            in_stack_ffffffffffffd728 = CONCAT44(uVar31,uVar22);
            in_stack_ffffffffffffd718 = (User *)CONCAT44(uVar30,uVar11);
            iVar10 = ::Assemble(local_2048 + local_2890,0x2000 - local_2890,s_dddddddd_00982718,
                                uVar23,in_stack_ffffffffffffd718,iVar10,in_stack_ffffffffffffd728,
                                uVar12,uVar26,iVar24,piVar20[2]);
            if (iVar10 < 1) {
              pUVar28 = local_2860;
              bVar5 = false;
              goto LAB_00848225;
            }
            local_2890 = iVar2 + iVar10;
            local_288c = local_288c + 1;
            pUVar16 = local_2850;
            pUVar21 = local_2898;
          }
LAB_0084817c:
          iVar9 = iVar9 + 1;
          piVar20 = piVar20 + 5;
        } while (iVar9 < (int)local_28a8);
        pUVar28 = local_2860;
        bVar5 = bVar6;
      }
    }
  }
LAB_00848225:
  if (*(int *)(this + 0x279c) == 1) {
    FUN_0083c520(local_2878,this + 0x26b8);
    iVar9 = 0;
    pUVar21 = local_2870;
    if (0 < (int)local_28a8) {
      local_2850 = local_2878;
      piVar20 = local_27b8;
      do {
        local_2848 = pUVar21;
        if ((*(User **)(pUVar21 + 8))[0x29] == (User)0x0) {
          pUVar16 = *(User **)(pUVar21 + 8);
          do {
            if (*(int *)(pUVar16 + 0x18) < *piVar20) {
              pUVar17 = *(User **)(pUVar16 + 0x10);
            }
            else {
              pUVar17 = *(User **)pUVar16;
              local_2848 = pUVar16;
            }
            pUVar16 = pUVar17;
          } while (pUVar17[0x29] == (User)0x0);
        }
        if ((local_2848 == pUVar21) || (*piVar20 < *(int *)(local_2848 + 0x18))) {
          local_2858 = pUVar21;
          local_2860 = local_2878;
          ppUVar18 = &local_2860;
        }
        else {
          ppUVar18 = &local_2850;
        }
        pUVar16 = *ppUVar18;
        local_2888 = pUVar16;
        uStack_2880 = ppUVar18[1];
        if ((pUVar16 == (User *)0x0) || (pUVar17 = pUVar21, pUVar16 != local_2878)) {
          FUN_00912aa0(0,0,0,0,0);
          pUVar17 = local_2870;
        }
        pUVar7 = uStack_2880;
        bVar29 = uStack_2880 != pUVar21;
        pUVar21 = pUVar17;
        if (bVar29) {
          if (pUVar16 == (User *)0x0) {
            FUN_00912aa0(0,0,0,0,0);
            pUVar17 = local_2870;
          }
          if (pUVar7 == *(User **)(pUVar16 + 8)) {
            FUN_00912aa0(0,0,0,0,0);
            pUVar17 = local_2870;
          }
          pUVar21 = pUVar17;
          if (*(int *)(*(longlong *)(pUVar7 + 0x20) + 0x14) <= piVar20[1]) {
            FUN_00886690(local_2878,local_27b8 + (longlong)iVar9 * 5);
            pUVar21 = local_2870;
          }
        }
        iVar9 = iVar9 + 1;
        piVar20 = piVar20 + 5;
      } while (iVar9 < (int)local_28a8);
    }
    if (local_2868 != 0) {
      pCVar4 = *(CSocket **)(param_3 + 0x2670);
      if ((DAT_00c01a2c & 1) == 0) {
        DAT_00c01a2c = DAT_00c01a2c | 1;
        _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
      }
      uVar27 = (ulonglong)_tls_index;
      lVar19 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) + 0x4c158);
      iVar9 = *(int *)(&DAT_01579d70 + lVar19 * 4);
      *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar9 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar9) * 8) =
           u_void_SendSystemMessage_unsigned_i_009799a0;
      CSocket::Send(pCVar4,&DAT_00979998,100,0x161,0);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8)
                                   + 0x4c158) * 4) + -1;
      bVar5 = false;
      pUVar21 = local_2870;
    }
    local_27e8[0] = local_2878;
    pUVar21 = *(User **)pUVar21;
    local_2888 = local_2878;
    uStack_2880._0_4_ = SUB84(pUVar21,0);
    uStack_2880._4_4_ = (undefined4)((ulonglong)pUVar21 >> 0x20);
    uStack_27f0 = (undefined4)uStack_2880;
    uStack_27ec = uStack_2880._4_4_;
    uStack_2880 = pUVar21;
    local_27f8 = local_2888;
    FUN_00885cf0(local_2878,local_27d0,&local_27f8,local_27e8);
    if (local_2870 != (User *)0x0) {
      FUN_0066e730(&DAT_01557e00);
    }
  }
  if ((bVar5) && (0 < local_288c)) {
    CDB::SendPrivateStoreCommit
              ((CDB *)&DAT_010488e0,this,param_3,(ulonglong)pUVar28 & 0xffffffff,local_288c,
               local_2890,local_2048);
    *(undefined4 *)(this + 0x279c) = 0;
    iVar9 = 0;
    if (0 < (int)local_28a8) {
      pUVar21 = this + 0x26b8;
      piVar20 = local_27b8;
      do {
        pUVar16 = *(User **)(this + 0x26c0);
        uStack_2880 = pUVar16;
        if ((*(User **)(pUVar16 + 8))[0x29] == (User)0x0) {
          pUVar28 = *(User **)(pUVar16 + 8);
          do {
            if (*(int *)(pUVar28 + 0x18) < *piVar20) {
              pUVar17 = *(User **)(pUVar28 + 0x10);
            }
            else {
              pUVar17 = *(User **)pUVar28;
              uStack_2880 = pUVar28;
            }
            pUVar28 = pUVar17;
          } while (pUVar17[0x29] == (User)0x0);
        }
        local_2888 = pUVar21;
        if ((uStack_2880 == pUVar16) || (*piVar20 < *(int *)(uStack_2880 + 0x18))) {
          local_2828 = pUVar16;
          local_2830 = pUVar21;
          ppUVar18 = &local_2830;
        }
        else {
          ppUVar18 = &local_2888;
        }
        pUVar28 = *ppUVar18;
        local_2810 = pUVar28;
        local_2808 = ppUVar18[1];
        if ((pUVar28 == (User *)0x0) || (pUVar28 != pUVar21)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        pUVar17 = local_2808;
        if (local_2808 != pUVar16) {
          if (pUVar28 == (User *)0x0) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if (pUVar17 == *(User **)(pUVar28 + 8)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          _Memory = *(void **)(pUVar17 + 0x20);
          *(int *)((longlong)_Memory + 0x14) = *(int *)((longlong)_Memory + 0x14) - piVar20[1];
          if (*(int *)((longlong)_Memory + 0x14) < 1) {
            FUN_00886690(pUVar21,local_27b8 + (longlong)iVar9 * 5);
            free(_Memory);
          }
        }
        iVar9 = iVar9 + 1;
        piVar20 = piVar20 + 5;
      } while (iVar9 < (int)local_28a8);
    }
  }
LAB_008486f4:
  uVar27 = (ulonglong)_tls_index;
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) + 0x4c158) *
           0x4e208;
  if (*(int *)(&DAT_01160390 + lVar19) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(param_3 + 0x5a8));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar19) = *(int *)(&DAT_01160390 + lVar19) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + lVar19) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 8 + lVar19) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 0x10 + lVar19)
       = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 0x18 + lVar19)
       = 0;
  CSharedRWLock::Done(*(void **)(param_3 + 0x5a8));
  pUVar21 = local_2898;
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) + 0x4c158) *
           0x4e208;
  if (*(int *)(&DAT_01160390 + lVar19) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(local_2898 + 8));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar19) = *(int *)(&DAT_01160390 + lVar19) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + lVar19) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 8 + lVar19) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 0x10 + lVar19)
       = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 0x18 + lVar19)
       = 0;
  CSharedRWLock::Done(*(void **)(pUVar21 + 8));
  if (*(longlong *)(this + 0x26c8) == 0) {
    QuitPrivateStore(this);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar27 * 8) + 0x4c158) *
               4) + -1;
  return;
}

