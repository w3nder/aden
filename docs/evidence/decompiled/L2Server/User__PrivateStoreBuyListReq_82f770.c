// void User::PrivateStoreBuyListReq(int nBuyerId) @ 0x82f770 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0082f88b) */
/* WARNING: Removing unreachable block (ram,0x0082ff00) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::PrivateStoreBuyListReq(int nBuyerId) */

void __thiscall User::PrivateStoreBuyListReq(User *this,int nBuyerId)

{
  undefined4 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  CSocket *pCVar4;
  bool bVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  CItem *pItem;
  CMarketPriceList *this_00;
  short sVar14;
  longlong lVar15;
  int *piVar16;
  longlong *plVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ulonglong uVar22;
  int local_res10;
  ulonglong in_stack_ffffffffffffdd48;
  uint uVar25;
  undefined8 uVar23;
  ulonglong uVar24;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined8 *local_2268;
  undefined4 local_2260;
  int local_2258;
  int local_2254;
  longlong *local_2250;
  undefined4 local_2248;
  undefined8 *local_2240 [2];
  undefined8 local_2230;
  int local_2228 [20];
  undefined4 auStack_21d8 [18];
  int aiStack_2190 [2];
  int local_2188 [34];
  undefined4 auStack_2100 [46];
  undefined1 local_2048 [8216];
  
  local_2230 = 0xfffffffffffffffe;
  if ((DAT_0e6c7a74 & 1) == 0) {
    DAT_0e6c7a74 = DAT_0e6c7a74 | 1;
    _DAT_0e6c7a70 = FUN_00401500(u_void_User__PrivateStoreBuyListRe_00a83f60);
  }
  uVar22 = (ulonglong)_tls_index;
  lVar15 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar15 * 4);
  *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar9) * 8) =
       u_void_User__PrivateStoreBuyListRe_00a83f60;
  local_2258 = 0;
  local_2254 = 0;
  FUN_00912310(local_2188,0,0x140);
  plVar17 = (longlong *)**(undefined8 **)(this + 0x26d8);
  lVar15 = 0;
  piVar16 = local_2188 + 1;
  while (plVar17 != *(longlong **)(this + 0x26d8)) {
    if (plVar17 == *(longlong **)(this + 0x26d8)) {
      in_stack_ffffffffffffdd48 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar18 = plVar17[4];
    piVar16[-1] = *(int *)(lVar18 + 0x18);
    *piVar16 = *(int *)(lVar18 + 8);
    piVar16[2] = *(int *)(lVar18 + 0xc);
    lVar15 = lVar15 + 1;
    piVar16 = piVar16 + 4;
    if (*(char *)((longlong)plVar17 + 0x29) == '\0') {
      plVar2 = (longlong *)plVar17[2];
      if (*(char *)((longlong)plVar2 + 0x29) == '\0') {
        cVar8 = *(char *)(*plVar2 + 0x29);
        plVar17 = plVar2;
        plVar2 = (longlong *)*plVar2;
        while (cVar8 == '\0') {
          cVar8 = *(char *)(*plVar2 + 0x29);
          plVar17 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar8 = *(char *)(plVar17[1] + 0x29);
        plVar7 = (longlong *)plVar17[1];
        plVar2 = plVar17;
        while ((plVar17 = plVar7, cVar8 == '\0' && (plVar2 == (longlong *)plVar17[2]))) {
          cVar8 = *(char *)(plVar17[1] + 0x29);
          plVar7 = (longlong *)plVar17[1];
          plVar2 = plVar17;
        }
      }
    }
    else {
      in_stack_ffffffffffffdd48 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  FUN_00479090(&DAT_0e4471a0,&local_2268,nBuyerId);
  if (local_2268 != (undefined8 *)0x0) {
    iVar9 = *(int *)(*(longlong *)(this + 0x588) + 0x34c);
    if ((iVar9 == 2) || (iVar9 == 4)) {
      pCVar4 = (CSocket *)local_2268[0x4ce];
      if ((DAT_00c01a2c & 1) == 0) {
        DAT_00c01a2c = DAT_00c01a2c | 1;
        _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
      }
      lVar15 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158);
      iVar9 = *(int *)(&DAT_01579d70 + lVar15 * 4);
      *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar9 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar9) * 8) =
           u_void_SendSystemMessage_unsigned_i_009799a0;
      uVar24 = 0;
      CSocket::Send(pCVar4,&DAT_00979998,100,0x154,0);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8)
                                   + 0x4c158) * 4) + -1;
      if (local_2268 != (undefined8 *)0x0) {
        (**(code **)*local_2268)
                  (local_2268,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2260,
                   uVar24 & 0xffffffffffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    if (iVar9 != 3) {
      FUN_00410920(local_2268[0x4ce],699);
      if (local_2268 != (undefined8 *)0x0) {
        (**(code **)*local_2268)
                  (local_2268,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2260,
                   in_stack_ffffffffffffdd48 & 0xffffffffffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    if (*(longlong *)(this + 0x26e0) == 0) {
      FUN_00410920(local_2268[0x4ce],700);
      if (local_2268 != (undefined8 *)0x0) {
        (**(code **)*local_2268)
                  (local_2268,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2260,
                   in_stack_ffffffffffffdd48 & 0xffffffffffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    IsNowTrade(this);
    lVar18 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158) *
             0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar18)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + lVar18) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 8 + lVar18)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x10 + lVar18)
         = u___User_cpp_00a7b5c8;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x18 + lVar18) = 0x2e54;
    LOCK();
    *(int *)(&DAT_01160390 + lVar18) = *(int *)(&DAT_01160390 + lVar18) + 1;
    UNLOCK();
    CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
    if (local_2268 == (undefined8 *)0x0) {
      in_stack_ffffffffffffdd48 = CONCAT44((int)(in_stack_ffffffffffffdd48 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffdd48);
      FUN_005b8e30(2);
    }
    puVar6 = local_2268;
    lVar18 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158) *
             0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar18)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + lVar18) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 8 + lVar18)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x10 + lVar18)
         = u___User_cpp_00a7b5c8;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x18 + lVar18) = 0x2e55;
    LOCK();
    *(int *)(&DAT_01160390 + lVar18) = *(int *)(&DAT_01160390 + lVar18) + 1;
    UNLOCK();
    CSharedRWLock::WriteLock((void *)puVar6[0xb5]);
    lVar18 = 0;
    do {
      if (local_2268 == (undefined8 *)0x0) {
        in_stack_ffffffffffffdd48 = CONCAT44((int)(in_stack_ffffffffffffdd48 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffdd48);
        FUN_005b8e30(2);
      }
      puVar6 = local_2268;
      if (local_2268 == (undefined8 *)0x0) {
        in_stack_ffffffffffffdd48 = CONCAT44((int)(in_stack_ffffffffffffdd48 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffdd48);
        FUN_005b8e30(2);
      }
      puVar1 = (undefined4 *)((longlong)local_2228 + lVar18);
      lVar12 = CInventory::GetByIndex
                         (local_2268 + 0xb4,
                          *(undefined4 *)
                           (puVar6[0xb1] + (0x128 - (longlong)local_2228) + (longlong)puVar1));
      if (lVar12 == 0) {
        *puVar1 = 0;
        *(undefined4 *)((longlong)auStack_21d8 + lVar18) = 0;
      }
      else {
        *puVar1 = *(undefined4 *)(lVar12 + 0x24);
        *(undefined4 *)((longlong)auStack_21d8 + lVar18) = *(undefined4 *)(lVar12 + 0x28);
      }
      lVar18 = lVar18 + 4;
    } while (lVar18 < 0x48);
    if (local_2268 == (undefined8 *)0x0) {
      in_stack_ffffffffffffdd48 = CONCAT44((int)(in_stack_ffffffffffffdd48 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffdd48);
      FUN_005b8e30(2);
    }
    iVar9 = FUN_00611940(local_2268 + 0xb4);
    local_res10 = 0;
    while (iVar9 != -1) {
      FUN_004745f0(&DAT_0e412130,&local_2250);
      if (local_2250 != (longlong *)0x0) {
        lVar18 = (**(code **)(*local_2250 + 0x48))(local_2250);
        lVar12 = 0;
        if (0 < lVar15) {
          lVar3 = *(longlong *)(lVar18 + 0x30);
          piVar16 = local_2188 + 1;
          do {
            if ((((*(int *)(lVar3 + 0x70) == piVar16[-1]) && (*(int *)(lVar3 + 0x88) == *piVar16))
                && (*(int *)(lVar3 + 0x84) == piVar16[2])) && (piVar16[1] == 0)) {
              lVar13 = 0;
              while (local_2228[lVar13] != *(int *)(lVar18 + 0x24)) {
                lVar13 = lVar13 + 1;
                if (0x11 < lVar13) {
                  local_2188[lVar12 * 4 + 2] = *(int *)(lVar3 + 0x28);
                  goto LAB_0082fe13;
                }
              }
            }
            lVar12 = lVar12 + 1;
            piVar16 = piVar16 + 4;
          } while (lVar12 < lVar15);
        }
      }
LAB_0082fe13:
      if ((iVar9 < 0) || (DAT_00bf71c0 <= iVar9)) {
        iVar9 = -1;
      }
      else {
        iVar9 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar9 * 0x90);
      }
      local_res10 = local_res10 + 1;
      if (200 < local_res10) {
        in_stack_ffffffffffffdd48 = CONCAT44((int)(in_stack_ffffffffffffdd48 >> 0x20),0x2e97);
        FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                     s___User_cpp_00a7b420,in_stack_ffffffffffffdd48);
        if (local_2250 != (longlong *)0x0) {
          in_stack_ffffffffffffdd48 = in_stack_ffffffffffffdd48 & 0xffffffffffffff00;
          (**(code **)*local_2250)
                    (local_2250,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2248,
                     in_stack_ffffffffffffdd48);
        }
        break;
      }
      if (local_2250 != (longlong *)0x0) {
        in_stack_ffffffffffffdd48 = in_stack_ffffffffffffdd48 & 0xffffffffffffff00;
        (**(code **)*local_2250)
                  (local_2250,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2248,
                   in_stack_ffffffffffffdd48);
        local_2250 = (longlong *)0x0;
      }
    }
    plVar17 = (longlong *)**(undefined8 **)(this + 0x26d8);
    piVar16 = aiStack_2190;
    while (uVar29 = (undefined4)(in_stack_ffffffffffffdd48 >> 0x20),
          plVar17 != *(longlong **)(this + 0x26d8)) {
      piVar16 = piVar16 + 4;
      if (plVar17 == *(longlong **)(this + 0x26d8)) {
        in_stack_ffffffffffffdd48 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar15 = plVar17[4];
      bVar5 = false;
      if (*piVar16 < 1) {
        pItem = (CItem *)CObjectDB::GetObject();
        if (pItem != (CItem *)0x0) goto LAB_0082ffcb;
      }
      else {
        if (local_2268 == (undefined8 *)0x0) {
          in_stack_ffffffffffffdd48 = CONCAT44((int)(in_stack_ffffffffffffdd48 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffdd48);
          FUN_005b8e30(2);
        }
        pItem = (CItem *)CInventory::GetByIndex();
        if (pItem != (CItem *)0x0) {
          bVar5 = true;
LAB_0082ffcb:
          cVar8 = (**(code **)(*(longlong *)pItem + 0x2e8))();
          if (((cVar8 != '\0') && (*(int *)(*(longlong *)(pItem + 0x30) + 0x70) != 0x39)) &&
             (cVar8 = (**(code **)(*(longlong *)pItem + 0x150))(), cVar8 == '\0')) {
            CTradeManager::GetTradeSP(&DAT_0e447140,(int)local_2240);
            uVar25 = (uint)(in_stack_ffffffffffffdd48 >> 0x20);
            if (local_2240[0] == (undefined8 *)0x0) {
              if (bVar5) {
                iVar9 = *(int *)(*(longlong *)(pItem + 0x30) + 0x68);
              }
              else {
                iVar9 = 0;
              }
              iVar19 = *(int *)(lVar15 + 0x18);
              if (iVar19 == 0x115a) {
                sVar14 = *(short *)(lVar15 + 10);
              }
              else if ((iVar19 == 0x115b) || (iVar19 == 0x115c)) {
                sVar14 = (short)(*(int *)(lVar15 + 0xc) / 100);
              }
              else {
                sVar14 = *(short *)(lVar15 + 0xc);
              }
              lVar18 = *(longlong *)(pItem + 0x30);
              iVar20 = (int)sVar14;
              this_00 = (CMarketPriceList *)FUN_00669ad0();
              uVar10 = CMarketPriceList::GetMarketPrice(this_00,pItem);
              iVar19 = local_2254;
              iVar21 = (int)*(short *)(lVar15 + 8);
              uVar29 = *(undefined4 *)(lVar15 + 0x14);
              uVar28 = *(undefined4 *)(lVar15 + 0x1c);
              uVar27 = *(undefined4 *)(lVar18 + 0x74);
              uVar26 = *(undefined4 *)(lVar18 + 0x78);
              uVar22 = (ulonglong)uVar10;
              in_stack_ffffffffffffdd48 = (ulonglong)uVar25 << 0x20;
              iVar11 = ::Assemble();
              if (iVar11 < 1) {
                in_stack_ffffffffffffdd48 =
                     CONCAT44((int)(in_stack_ffffffffffffdd48 >> 0x20),0x2eff);
                iVar9 = iVar19;
                FUN_0064dc60();
              }
              else {
                iVar19 = iVar19 + iVar11;
                local_2258 = local_2258 + 1;
                iVar11 = iVar21;
                local_2254 = iVar19;
              }
              local_res10 = local_res10 + 1;
              if (200 < local_res10) {
                uVar23 = CONCAT44((int)(in_stack_ffffffffffffdd48 >> 0x20),0x2f07);
                FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                             u___User_cpp_00a7b5c8,uVar23,iVar11,iVar9,uVar22,iVar20,uVar26,uVar27,
                             uVar28,uVar29);
                uVar29 = (undefined4)((ulonglong)uVar23 >> 0x20);
                goto LAB_00830253;
              }
            }
            else {
              in_stack_ffffffffffffdd48 = in_stack_ffffffffffffdd48 & 0xffffffffffffff00;
              (**(code **)*local_2240[0])();
              local_2240[0] = (undefined8 *)0x0;
            }
          }
        }
      }
      if (*(char *)((longlong)plVar17 + 0x29) == '\0') {
        plVar2 = (longlong *)plVar17[2];
        if (*(char *)((longlong)plVar2 + 0x29) == '\0') {
          cVar8 = *(char *)(*plVar2 + 0x29);
          plVar17 = plVar2;
          plVar2 = (longlong *)*plVar2;
          while (cVar8 == '\0') {
            cVar8 = *(char *)(*plVar2 + 0x29);
            plVar17 = plVar2;
            plVar2 = (longlong *)*plVar2;
          }
        }
        else {
          cVar8 = *(char *)(plVar17[1] + 0x29);
          plVar7 = (longlong *)plVar17[1];
          plVar2 = plVar17;
          while ((plVar17 = plVar7, cVar8 == '\0' && (plVar2 == (longlong *)plVar17[2]))) {
            cVar8 = *(char *)(plVar17[1] + 0x29);
            plVar7 = (longlong *)plVar17[1];
            plVar2 = plVar17;
          }
        }
      }
      else {
        in_stack_ffffffffffffdd48 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
    }
    iVar19 = local_2254;
LAB_00830253:
    if (local_2268 == (undefined8 *)0x0) {
      uVar23 = CONCAT44(uVar29,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,uVar23);
      uVar29 = (undefined4)((ulonglong)uVar23 >> 0x20);
      FUN_005b8e30(2);
    }
    iVar9 = CInventory::GetAdenaAmount(local_2268 + 0xb4);
    if (local_2268 == (undefined8 *)0x0) {
      uVar23 = CONCAT44(uVar29,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,uVar23);
      uVar29 = (undefined4)((ulonglong)uVar23 >> 0x20);
      FUN_005b8e30(2);
    }
    puVar6 = local_2268;
    uVar23 = local_2268[0xb5];
    uVar22 = (ulonglong)_tls_index;
    lVar15 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar15) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_WriteUnlock_0098b900,uVar23);
      uVar29 = (undefined4)((ulonglong)uVar23 >> 0x20);
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar15) = *(int *)(&DAT_01160390 + lVar15) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + lVar15) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 8 + lVar15)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x10 + lVar15) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x18 + lVar15) = 0;
    CSharedRWLock::Done((void *)puVar6[0xb5]);
    uVar23 = *(undefined8 *)(this + 0x5a8);
    lVar15 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar15) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_WriteUnlock_0098b900,uVar23);
      uVar29 = (undefined4)((ulonglong)uVar23 >> 0x20);
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar15) = *(int *)(&DAT_01160390 + lVar15) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + lVar15) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 8 + lVar15)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x10 + lVar15) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x18 + lVar15) = 0;
    CSharedRWLock::Done(*(void **)(this + 0x5a8));
    if (local_2268 == (undefined8 *)0x0) {
      uVar23 = CONCAT44(uVar29,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,uVar23);
      uVar29 = (undefined4)((ulonglong)uVar23 >> 0x20);
      FUN_005b8e30(2);
    }
    in_stack_ffffffffffffdd48 = CONCAT44(uVar29,iVar9);
    CSocket::Send((CSocket *)local_2268[0x4ce],s_cdddb_009bce68,0xb8,*(undefined4 *)(this + 0x24),
                  in_stack_ffffffffffffdd48,local_2258,iVar19,local_2048);
  }
  if (local_2268 != (undefined8 *)0x0) {
    (**(code **)*local_2268)
              (local_2268,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2260,
               in_stack_ffffffffffffdd48 & 0xffffffffffffff00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158) *
               4) + -1;
  return;
}

