// void User::PrivateStoreListReq(int nBuyerId) @ 0x82e9d0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0082ee29) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::PrivateStoreListReq(int nBuyerId) */

void __thiscall User::PrivateStoreListReq(User *this,int nBuyerId)

{
  undefined4 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  CMarketPriceList *pCVar7;
  longlong lVar8;
  ulonglong uVar9;
  short sVar10;
  longlong *plVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  ulonglong in_stack_ffffffffffffde58;
  uint7 uVar18;
  undefined8 uVar17;
  uint uVar19;
  uint uVar20;
  undefined8 in_stack_ffffffffffffde78;
  undefined4 uVar21;
  undefined4 uVar22;
  int local_2158;
  longlong *local_2150;
  undefined4 local_2148;
  uint local_2140;
  undefined8 *local_2138;
  undefined4 local_2130;
  int local_2128;
  undefined8 *local_2120;
  undefined4 local_2118;
  undefined8 *local_2110 [2];
  longlong *local_2100;
  undefined4 local_20f8;
  longlong **local_20f0;
  undefined8 local_20e8;
  int local_20d8 [20];
  undefined4 auStack_2088 [20];
  undefined1 local_2038 [136];
  undefined4 auStack_1fb0 [2020];
  
  local_20e8 = 0xfffffffffffffffe;
  if ((DAT_0e6c7a6c & 1) == 0) {
    DAT_0e6c7a6c = DAT_0e6c7a6c | 1;
    _DAT_0e6c7a68 = FUN_00401500(u_void_User__PrivateStoreListReq_i_00a840f0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar15 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar15 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar15) * 8) =
       u_void_User__PrivateStoreListReq_i_00a840f0;
  iVar15 = 0;
  local_2158 = 0;
  local_2128 = 0;
  local_2140 = 0;
  FUN_00479090(&DAT_0e4471a0,&local_2138,nBuyerId);
  if (local_2138 != (undefined8 *)0x0) {
    if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) == 2) {
      FUN_00410920(local_2138[0x4ce],0x154);
      if (local_2138 != (undefined8 *)0x0) {
        (**(code **)*local_2138)
                  (local_2138,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2130,
                   in_stack_ffffffffffffde58 & 0xffffffffffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) != 1) {
      FUN_00410920(local_2138[0x4ce],0x15d);
      if (local_2138 != (undefined8 *)0x0) {
        (**(code **)*local_2138)
                  (local_2138,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2130,
                   in_stack_ffffffffffffde58 & 0xffffffffffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    if (*(longlong *)(this + 0x26c8) == 0) {
      FUN_00410920(local_2138[0x4ce],0x15e);
    }
    lVar8 = 0;
    do {
      puVar1 = (undefined4 *)((longlong)local_20d8 + lVar8);
      FUN_004745f0(&DAT_0e412130,&local_2120,
                   *(undefined4 *)
                    ((longlong)puVar1 + *(longlong *)(this + 0x588) + (0x128 - (longlong)local_20d8)
                    ));
      if (local_2120 == (undefined8 *)0x0) {
        *puVar1 = 0;
        *(undefined4 *)((longlong)auStack_2088 + lVar8) = 0;
LAB_0082ed18:
        if (local_2120 != (undefined8 *)0x0) {
          in_stack_ffffffffffffde58 = in_stack_ffffffffffffde58 & 0xffffffffffffff00;
          (**(code **)*local_2120)
                    (local_2120,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2118,
                     in_stack_ffffffffffffde58);
          local_2120 = (undefined8 *)0x0;
        }
      }
      else {
        cVar4 = FUN_006119d0(this + 0x5a0,*(undefined4 *)(local_2120[6] + 0x28));
        uVar14 = (undefined4)(in_stack_ffffffffffffde58 >> 0x20);
        if (cVar4 != '\0') {
          if (local_2120 == (undefined8 *)0x0) {
            in_stack_ffffffffffffde58 = CONCAT44(uVar14,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffde58);
            FUN_005b8e30(2);
          }
          *puVar1 = *(undefined4 *)((longlong)local_2120 + 0x24);
          *(undefined4 *)((longlong)auStack_2088 + lVar8) = *(undefined4 *)(local_2120 + 5);
          goto LAB_0082ed18;
        }
        in_stack_ffffffffffffde58 = CONCAT44(uVar14,0x2815);
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__CItem__FindObjectSP_Fai_00a82370,
                     u___User_cpp_00a7b5c8,in_stack_ffffffffffffde58);
        if (local_2120 != (undefined8 *)0x0) {
          in_stack_ffffffffffffde58 = in_stack_ffffffffffffde58 & 0xffffffffffffff00;
          (**(code **)*local_2120)
                    (local_2120,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2118,
                     in_stack_ffffffffffffde58);
          local_2120 = (undefined8 *)0x0;
        }
      }
      lVar8 = lVar8 + 4;
    } while (lVar8 < 0x48);
    IsNowTrade(this);
    lVar8 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
            0x4e208;
    uVar9 = (ulonglong)local_2140;
    if (9999 < *(int *)(&DAT_01160390 + lVar8)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
         u___User_cpp_00a7b5c8;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8)
         = 0x2824;
    LOCK();
    *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + 1;
    UNLOCK();
    CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
    plVar11 = (longlong *)**(undefined8 **)(this + 0x26c0);
    while( true ) {
      uVar14 = (undefined4)uVar9;
      lVar8 = 0;
      if (plVar11 == *(longlong **)(this + 0x26c0)) break;
      if (plVar11 == *(longlong **)(this + 0x26c0)) {
        in_stack_ffffffffffffde58 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar1 = (undefined4 *)plVar11[4];
      FUN_0080ca30(&local_2150,*puVar1);
      uVar14 = (undefined4)(in_stack_ffffffffffffde58 >> 0x20);
      if (local_2150 == (longlong *)0x0) {
        in_stack_ffffffffffffde58 = CONCAT44(uVar14,0x282e);
        FUN_0064dc60(&DAT_06f90a90);
        if (local_2150 != (longlong *)0x0) {
          in_stack_ffffffffffffde58 = in_stack_ffffffffffffde58 & 0xffffffffffffff00;
          (**(code **)*local_2150)();
          local_2150 = (longlong *)0x0;
        }
      }
      else {
        uVar19 = *(uint *)(local_2150[6] + 0x68);
        uVar16 = puVar1[5];
        if ((int)uVar19 < (int)puVar1[5]) {
          puVar1[5] = uVar19;
          uVar16 = uVar19;
        }
        if (local_2150 == (longlong *)0x0) {
          in_stack_ffffffffffffde58 = CONCAT44(uVar14,0x81);
          FUN_0064db10(&DAT_06f90a90);
          FUN_005b8e30(2);
        }
        cVar4 = (**(code **)(*local_2150 + 0x2e8))();
        iVar15 = local_2158;
        if (cVar4 == '\0') {
          if (local_2150 != (longlong *)0x0) {
            in_stack_ffffffffffffde58 = in_stack_ffffffffffffde58 & 0xffffffffffffff00;
            (**(code **)*local_2150)();
            local_2150 = (longlong *)0x0;
          }
        }
        else {
          if (local_2150 == (longlong *)0x0) {
            in_stack_ffffffffffffde58 = CONCAT44((int)(in_stack_ffffffffffffde58 >> 0x20),0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffde58);
            FUN_005b8e30(2);
          }
          uVar18 = (uint7)(in_stack_ffffffffffffde58 >> 8);
          if (*(int *)(local_2150[6] + 0x70) == 0x39) {
            in_stack_ffffffffffffde58 = (ulonglong)uVar18 << 8;
            (**(code **)*local_2150)();
            local_2150 = (longlong *)0x0;
          }
          else {
            do {
              if (local_20d8[lVar8] == *(int *)((longlong)local_2150 + 0x24)) {
                in_stack_ffffffffffffde58 = (ulonglong)uVar18 << 8;
                (**(code **)*local_2150)();
                local_2150 = (longlong *)0x0;
                goto LAB_0082f3b3;
              }
              lVar8 = lVar8 + 1;
            } while (lVar8 < 0x12);
            CTradeManager::GetTradeSP(&DAT_0e447140,(int)local_2110);
            if (local_2110[0] == (undefined8 *)0x0) {
              if (local_2150 == (longlong *)0x0) {
                in_stack_ffffffffffffde58 = CONCAT44((int)(in_stack_ffffffffffffde58 >> 0x20),0x81);
                FUN_0064db10(&DAT_06f90a90);
                FUN_005b8e30(2);
              }
              cVar4 = (**(code **)(*local_2150 + 0x150))();
              uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffde78 >> 0x20);
              uVar19 = (uint)(in_stack_ffffffffffffde58 >> 0x20);
              if (cVar4 == '\0') {
                local_20f0 = &local_2100;
                iVar15 = puVar1[6];
                if (iVar15 == 0x115a) {
                  sVar10 = *(short *)((longlong)puVar1 + 10);
                }
                else if ((iVar15 == 0x115b) || (iVar15 == 0x115c)) {
                  sVar10 = (short)((int)puVar1[3] / 100);
                }
                else {
                  sVar10 = *(short *)(puVar1 + 3);
                }
                local_2100 = local_2150;
                local_20f8 = local_2148;
                if (local_2150 != (longlong *)0x0) {
                  (**(code **)(*local_2150 + 8))
                            (local_2150,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7);
                }
                if (local_2150 == (longlong *)0x0) {
                  uVar17 = CONCAT44(uVar19,0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,uVar17);
                  uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
                  FUN_005b8e30(2);
                }
                plVar2 = local_2150;
                if (local_2150 == (longlong *)0x0) {
                  uVar17 = CONCAT44(uVar19,0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,uVar17);
                  uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
                  FUN_005b8e30(2);
                }
                pCVar7 = (CMarketPriceList *)FUN_00669ad0();
                uVar5 = CMarketPriceList::GetMarketPrice(pCVar7,&local_2100);
                uVar20 = local_2140;
                iVar12 = (int)sVar10;
                iVar13 = (int)*(short *)(puVar1 + 1);
                uVar9 = (ulonglong)local_2140;
                uVar22 = puVar1[7];
                uVar21 = *(undefined4 *)(plVar2[6] + 0x78);
                in_stack_ffffffffffffde78 = CONCAT44(uVar14,(int)*(short *)(puVar1 + 2));
                iVar15 = puVar1[6];
                in_stack_ffffffffffffde58 = (ulonglong)uVar19 << 0x20;
                iVar6 = ::Assemble(local_2038 + uVar9);
                if (iVar6 < 1) {
                  in_stack_ffffffffffffde58 =
                       CONCAT44((int)(in_stack_ffffffffffffde58 >> 0x20),0x2883);
                  FUN_0064dc60(&DAT_06f90a90);
                }
                else {
                  local_2140 = uVar20 + iVar6;
                  uVar9 = (ulonglong)local_2140;
                  local_2158 = local_2158 + 1;
                  iVar6 = iVar15;
                  uVar20 = uVar16;
                }
                uVar14 = (undefined4)uVar9;
                local_2128 = local_2128 + 1;
                iVar15 = local_2158;
                if (200 < local_2128) {
                  in_stack_ffffffffffffde58 =
                       CONCAT44((int)(in_stack_ffffffffffffde58 >> 0x20),0x2889);
                  FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                               u___User_cpp_00a7b5c8,in_stack_ffffffffffffde58,iVar6,uVar20,iVar13,
                               in_stack_ffffffffffffde78,iVar12,uVar21,uVar22,uVar5);
                  if (local_2150 != (longlong *)0x0) {
                    in_stack_ffffffffffffde58 = in_stack_ffffffffffffde58 & 0xffffffffffffff00;
                    (**(code **)*local_2150)
                              (local_2150,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                               local_2148,in_stack_ffffffffffffde58);
                  }
                  break;
                }
                if (local_2150 != (longlong *)0x0) {
                  in_stack_ffffffffffffde58 = in_stack_ffffffffffffde58 & 0xffffffffffffff00;
                  (**(code **)*local_2150)();
                  local_2150 = (longlong *)0x0;
                }
              }
              else if (local_2150 != (longlong *)0x0) {
                in_stack_ffffffffffffde58 = in_stack_ffffffffffffde58 & 0xffffffffffffff00;
                (**(code **)*local_2150)();
                local_2150 = (longlong *)0x0;
              }
            }
            else {
              in_stack_ffffffffffffde58 = in_stack_ffffffffffffde58 & 0xffffffffffffff00;
              (**(code **)*local_2110[0])();
              local_2110[0] = (undefined8 *)0x0;
              if (local_2150 != (longlong *)0x0) {
                in_stack_ffffffffffffde58 = in_stack_ffffffffffffde58 & 0xffffffffffffff00;
                (**(code **)*local_2150)();
                local_2150 = (longlong *)0x0;
              }
            }
          }
        }
      }
LAB_0082f3b3:
      if (*(char *)((longlong)plVar11 + 0x29) == '\0') {
        plVar2 = (longlong *)plVar11[2];
        if (*(char *)((longlong)plVar2 + 0x29) == '\0') {
          cVar4 = *(char *)(*plVar2 + 0x29);
          plVar11 = plVar2;
          plVar2 = (longlong *)*plVar2;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*plVar2 + 0x29);
            plVar11 = plVar2;
            plVar2 = (longlong *)*plVar2;
          }
        }
        else {
          cVar4 = *(char *)(plVar11[1] + 0x29);
          plVar3 = (longlong *)plVar11[1];
          plVar2 = plVar11;
          while ((plVar11 = plVar3, cVar4 == '\0' && (plVar2 == (longlong *)plVar11[2]))) {
            cVar4 = *(char *)(plVar11[1] + 0x29);
            plVar3 = (longlong *)plVar11[1];
            plVar2 = plVar11;
          }
        }
      }
      else {
        in_stack_ffffffffffffde58 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
    }
    uVar22 = (undefined4)(in_stack_ffffffffffffde58 >> 0x20);
    if (local_2138 == (undefined8 *)0x0) {
      uVar17 = CONCAT44(uVar22,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,uVar17);
      uVar22 = (undefined4)((ulonglong)uVar17 >> 0x20);
      FUN_005b8e30(2);
    }
    iVar6 = CInventory::GetAdenaAmount(local_2138 + 0xb4);
    uVar17 = *(undefined8 *)(this + 0x5a8);
    uVar9 = (ulonglong)_tls_index;
    lVar8 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
            0x4e208;
    if (*(int *)(&DAT_01160390 + lVar8) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_WriteUnlock_0098b900,uVar17);
      uVar22 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) =
         0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8)
         = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8)
         = 0;
    CSharedRWLock::Done(*(void **)(this + 0x5a8));
    if (local_2138 == (undefined8 *)0x0) {
      uVar17 = CONCAT44(uVar22,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,uVar17);
      uVar22 = (undefined4)((ulonglong)uVar17 >> 0x20);
      FUN_005b8e30(2);
    }
    in_stack_ffffffffffffde58 = CONCAT44(uVar22,*(undefined4 *)(this + 0x279c));
    CSocket::Send((CSocket *)local_2138[0x4ce],s_cddddb_009a4a74,0x9b,*(undefined4 *)(this + 0x24),
                  in_stack_ffffffffffffde58,iVar6,iVar15,uVar14,local_2038);
  }
  if (local_2138 != (undefined8 *)0x0) {
    (**(code **)*local_2138)
              (local_2138,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2130,
               in_stack_ffffffffffffde58 & 0xffffffffffffff00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

