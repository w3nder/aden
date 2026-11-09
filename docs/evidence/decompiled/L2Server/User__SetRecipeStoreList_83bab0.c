// int User::SetRecipeStoreList(const unsigned char* packet) @ 0x83bab0 (L2Server.exe)

/* WARNING: Removing unreachable block (ram,0x0083bd7a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::SetRecipeStoreList(const unsigned char* packet) */

undefined8 __thiscall User::SetRecipeStoreList(User *this,undefined8 param_2)

{
  User *pUVar1;
  char cVar2;
  int iVar3;
  CSocket *pCVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  longlong lVar13;
  bool bVar14;
  int iVar15;
  ulonglong uVar16;
  undefined ***in_stack_fffffffffffffd58;
  undefined4 uVar17;
  int local_298;
  int local_294;
  uint local_290 [2];
  undefined **local_288;
  longlong *local_280;
  User *local_278;
  undefined8 *local_270;
  undefined8 local_268;
  undefined1 local_260 [16];
  undefined1 local_250 [24];
  WCHAR local_238 [268];
  
  local_268 = 0xfffffffffffffffe;
  if ((DAT_0e6c7b18 & 1) == 0) {
    DAT_0e6c7b18 = DAT_0e6c7b18 | 1;
    _DAT_0e6c7b14 = FUN_00401500(u_int_User__SetRecipeStoreList_con_00a855c0);
  }
  uVar16 = (ulonglong)_tls_index;
  lVar13 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158);
  iVar15 = *(int *)(&DAT_01579d70 + lVar13 * 4);
  *(int *)(&DAT_01579d70 + lVar13 * 4) = iVar15 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar13 * 1000 + (longlong)iVar15) * 8) =
       u_int_User__SetRecipeStoreList_con_00a855c0;
  local_290[0] = 0;
  uVar8 = ::Disassemble(param_2,&DAT_0098684c,local_290);
  if (local_290[0] < 0x15) {
    if (local_290[0] == 0) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x37f);
      SendRecipeStoreManageList(this);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else {
      bVar14 = true;
      iVar15 = 0;
      uVar9 = uVar8;
      if (0 < (int)local_290[0]) {
        do {
          local_298 = 0;
          local_294 = 0;
          uVar9 = ::Disassemble(uVar9,&DAT_00981c10,&local_298,&local_294);
          uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffd58 >> 0x20);
          if (local_298 < 1) {
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x354);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreList_requ_00a85530,
                         s___User_cpp_00a7b420,CONCAT44(uVar17,0x3a3b),local_298);
            goto LAB_0083bd28;
          }
          if (local_294 < 1) {
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x354);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreList_requ_00a854a0,
                         s___User_cpp_00a7b420,CONCAT44(uVar17,0x3a45),local_294);
            goto LAB_0083bd28;
          }
          if ((0x139 < local_298) && ((local_298 < 0x13d || (local_298 == 0x142)))) {
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x380);
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x15b);
            in_stack_fffffffffffffd58 = (undefined ***)CONCAT44(uVar17,0x3a54);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreList_requ_00a85530,
                         s___User_cpp_00a7b420,in_stack_fffffffffffffd58,local_298);
            bVar14 = false;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)local_290[0]);
        if (!bVar14) {
LAB_0083bd28:
          SendRecipeStoreManageList(this);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                               0x4c158) * 4) + -1;
          return 0;
        }
      }
      if (*(longlong *)(this + 0x26b0) != 0) {
        plVar11 = (longlong *)**(undefined8 **)(this + 0x26a8);
        while (plVar11 != *(longlong **)(this + 0x26a8)) {
          if (plVar11 == *(longlong **)(this + 0x26a8)) {
            in_stack_fffffffffffffd58 = (undefined ***)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          free((void *)plVar11[4]);
          if (*(char *)((longlong)plVar11 + 0x29) == '\0') {
            plVar10 = (longlong *)plVar11[2];
            if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
              cVar2 = *(char *)(*plVar10 + 0x29);
              plVar11 = plVar10;
              plVar10 = (longlong *)*plVar10;
              while (cVar2 == '\0') {
                cVar2 = *(char *)(*plVar10 + 0x29);
                plVar11 = plVar10;
                plVar10 = (longlong *)*plVar10;
              }
            }
            else {
              cVar2 = *(char *)(plVar11[1] + 0x29);
              plVar7 = (longlong *)plVar11[1];
              plVar10 = plVar11;
              while ((plVar11 = plVar7, cVar2 == '\0' && (plVar10 == (longlong *)plVar11[2]))) {
                cVar2 = *(char *)(plVar11[1] + 0x29);
                plVar7 = (longlong *)plVar11[1];
                plVar10 = plVar11;
              }
            }
          }
          else {
            in_stack_fffffffffffffd58 = (undefined ***)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
        }
        cVar2 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0x26a8) + 8) + 0x29);
        plVar11 = *(longlong **)(*(longlong *)(this + 0x26a8) + 8);
        while (cVar2 == '\0') {
          FUN_006756e0(this + 0x26a0,plVar11[2]);
          plVar10 = (longlong *)*plVar11;
          if (plVar11 != (longlong *)0x0) {
            FUN_0066e730(&DAT_01557e00,plVar11);
          }
          plVar11 = plVar10;
          cVar2 = *(char *)((longlong)plVar10 + 0x29);
        }
        *(longlong *)(*(longlong *)(this + 0x26a8) + 8) = *(longlong *)(this + 0x26a8);
        *(undefined8 *)(this + 0x26b0) = 0;
        *(undefined8 *)*(undefined8 *)(this + 0x26a8) = *(undefined8 *)(this + 0x26a8);
        *(longlong *)(*(longlong *)(this + 0x26a8) + 0x10) = *(longlong *)(this + 0x26a8);
      }
      iVar15 = 0;
      if (0 < (int)local_290[0]) {
        do {
          plVar11 = (longlong *)0x0;
          local_298 = 0;
          local_294 = 0;
          uVar8 = ::Disassemble(uVar8,&DAT_00981c10,&local_298,&local_294);
          uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffd58 >> 0x20);
          if (local_298 < 1) {
            pCVar4 = *(CSocket **)(this + 0x2670);
            if ((DAT_00c01a2c & 1) == 0) {
              DAT_00c01a2c = DAT_00c01a2c | 1;
              _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
            }
            lVar13 = (longlong)
                     *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                             0x4c158);
            iVar3 = *(int *)(&DAT_01579d70 + lVar13 * 4);
            *(int *)(&DAT_01579d70 + lVar13 * 4) = iVar3 + 1;
            *(wchar_t **)(&DAT_0155e7f0 + (lVar13 * 1000 + (longlong)iVar3) * 8) =
                 u_void_SendSystemMessage_unsigned_i_009799a0;
            CSocket::Send(pCVar4,&DAT_00979998,100,0x354,0);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                                 0x4c158) * 4) + -1;
            pCVar4 = *(CSocket **)(this + 0x2670);
            if ((DAT_00c01a2c & 1) == 0) {
              DAT_00c01a2c = DAT_00c01a2c | 1;
              _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
            }
            lVar13 = (longlong)
                     *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                             0x4c158);
            iVar3 = *(int *)(&DAT_01579d70 + lVar13 * 4);
            *(int *)(&DAT_01579d70 + lVar13 * 4) = iVar3 + 1;
            *(wchar_t **)(&DAT_0155e7f0 + (lVar13 * 1000 + (longlong)iVar3) * 8) =
                 u_void_SendSystemMessage_unsigned_i_009799a0;
            uVar17 = 0;
            CSocket::Send(pCVar4,&DAT_00979998,100,0x15b,0);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                                 0x4c158) * 4) + -1;
            in_stack_fffffffffffffd58 = (undefined ***)CONCAT44(uVar17,0x3a7f);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreList_requ_00a85530,
                         s___User_cpp_00a7b420,in_stack_fffffffffffffd58,local_298);
          }
          else if (local_294 < 1) {
            pCVar4 = *(CSocket **)(this + 0x2670);
            if ((DAT_00c01a2c & 1) == 0) {
              DAT_00c01a2c = DAT_00c01a2c | 1;
              _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
            }
            lVar13 = (longlong)
                     *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                             0x4c158);
            iVar3 = *(int *)(&DAT_01579d70 + lVar13 * 4);
            *(int *)(&DAT_01579d70 + lVar13 * 4) = iVar3 + 1;
            *(wchar_t **)(&DAT_0155e7f0 + (lVar13 * 1000 + (longlong)iVar3) * 8) =
                 u_void_SendSystemMessage_unsigned_i_009799a0;
            uVar17 = 0;
            CSocket::Send(pCVar4,&DAT_00979998,100,0x381,0);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                                 0x4c158) * 4) + -1;
            in_stack_fffffffffffffd58 = (undefined ***)CONCAT44(uVar17,0x3a87);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreList_requ_00a854a0,
                         s___User_cpp_00a7b420,in_stack_fffffffffffffd58,local_294);
          }
          else if ((local_298 < 0x13a) || ((0x13c < local_298 && (local_298 != 0x142)))) {
            lVar13 = FUN_00774120(&DAT_0e2858f0);
            if (lVar13 == 0) {
              (**(code **)(*(longlong *)this + 0x2c8))(this);
              wsprintfW(local_238,u___d_____d_can_not_find_recipe___00a853e0);
              FUN_0064dc60(&DAT_06f90a90,2,local_238);
              break;
            }
            iVar3 = *(int *)(lVar13 + 0x14);
            if (((iVar3 == *(int *)(*(longlong *)(this + 0x588) + 0x358)) &&
                ((iVar3 != 0 || (*(int *)(lVar13 + 4) <= *(int *)(this + 0x57c))))) &&
               ((iVar3 != 1 || (*(int *)(lVar13 + 4) <= *(int *)(this + 0x580))))) {
              plVar10 = (longlong *)FUN_00912d80(0x10);
              iVar3 = local_298;
              if (plVar10 != (longlong *)0x0) {
                *(int *)(plVar10 + 1) = local_294;
                *plVar10 = lVar13;
                plVar11 = plVar10;
              }
              local_288 = (undefined **)CONCAT44(local_288._4_4_,local_298);
              pUVar1 = this + 0x26a0;
              puVar5 = (undefined8 *)(*(undefined8 **)(this + 0x26a8))[1];
              bVar14 = true;
              cVar2 = *(char *)((longlong)puVar5 + 0x29);
              puVar6 = *(undefined8 **)(this + 0x26a8);
              while (cVar2 == '\0') {
                bVar14 = local_298 < *(int *)(puVar5 + 3);
                if (bVar14) {
                  puVar12 = (undefined8 *)*puVar5;
                }
                else {
                  puVar12 = (undefined8 *)puVar5[2];
                }
                puVar6 = puVar5;
                puVar5 = puVar12;
                cVar2 = *(char *)((longlong)puVar12 + 0x29);
              }
              local_280 = plVar11;
              local_278 = pUVar1;
              local_270 = puVar6;
              if (bVar14 != false) {
                if (puVar6 == (undefined8 *)**(undefined8 **)(this + 0x26a8)) {
                  in_stack_fffffffffffffd58 = &local_288;
                  FUN_00883e70(pUVar1,local_260,1,puVar6,in_stack_fffffffffffffd58);
                  goto LAB_0083c2e8;
                }
                FUN_00691480(&local_278);
              }
              if (*(int *)(local_270 + 3) < iVar3) {
                in_stack_fffffffffffffd58 = &local_288;
                FUN_00883e70(pUVar1,local_250,bVar14,puVar6,in_stack_fffffffffffffd58);
              }
            }
          }
          else {
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x354);
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x15b);
            in_stack_fffffffffffffd58 = (undefined ***)CONCAT44(uVar17,0x3a94);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreList_requ_00a85530,
                         s___User_cpp_00a7b420,in_stack_fffffffffffffd58,local_298);
          }
LAB_0083c2e8:
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)local_290[0]);
      }
      local_288 = &PTR_LAB_00a7b5e8;
      local_280 = (longlong *)CONCAT44(local_280._4_4_,5);
      AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                    ASYNCHRONOUS_SERIALIZE_IMPL1,&local_288);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8)
                                   + 0x4c158) * 4) + -1;
    }
  }
  else {
    SendSystemMessage_d((uint)*(undefined8 *)(this + 0x2670),0x37e);
    SendRecipeStoreManageList(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                           0x4c158) * 4) + -1;
  }
  return 0;
}

