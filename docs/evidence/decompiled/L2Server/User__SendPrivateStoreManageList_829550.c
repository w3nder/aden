// void User::SendPrivateStoreManageList(CUserSocket * pTargetSocket) @ 0x829550 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0082a0af) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendPrivateStoreManageList(CUserSocket * pTargetSocket) */

void __thiscall User::SendPrivateStoreManageList(User *this)

{
  User UVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  User *pUVar14;
  longlong lVar15;
  CMarketPriceList *pCVar16;
  longlong *plVar17;
  longlong lVar18;
  User *pUVar19;
  User **ppUVar20;
  ulonglong uVar21;
  uint uVar22;
  short sVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  User *pUVar27;
  ulonglong in_stack_ffffffffffffbde8;
  undefined8 uVar28;
  uint7 uVar29;
  uint uVar30;
  undefined8 in_stack_ffffffffffffbe08;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined8 in_stack_ffffffffffffbe20;
  longlong *local_41c8;
  undefined4 local_41c0;
  longlong *local_41b8;
  undefined4 local_41b0;
  int local_41a8;
  int local_41a4;
  uint local_41a0;
  int local_419c;
  uint local_4198;
  uint local_4194;
  User *local_4190;
  undefined8 *local_4188;
  undefined4 local_4180;
  undefined8 *local_4178;
  undefined4 local_4170;
  longlong *local_4168;
  undefined4 local_4160;
  longlong *local_4158;
  undefined4 local_4150;
  undefined8 *local_4148 [2];
  User *local_4138;
  User *local_4130;
  undefined **local_4128;
  undefined4 local_4120;
  User *local_4118;
  User *local_4110;
  User *local_4108;
  User *local_4100;
  undefined8 local_40f8;
  longlong **local_40f0;
  int local_40e8 [20];
  undefined4 auStack_4098 [20];
  undefined1 local_4048 [136];
  undefined4 auStack_3fc0 [2014];
  undefined1 local_2048 [8216];
  
  local_40f8 = 0xfffffffffffffffe;
  if ((DAT_0e6c79c8 & 1) == 0) {
    DAT_0e6c79c8 = DAT_0e6c79c8 | 1;
    _DAT_0e6c79c4 = FUN_00401500(u_void_User__SendPrivateStoreManag_00a83280);
  }
  uVar21 = (ulonglong)_tls_index;
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158);
  iVar13 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar13) * 8) =
       u_void_User__SendPrivateStoreManag_00a83280;
  local_41a4 = 0;
  local_419c = 0;
  local_41a8 = 0;
  local_41a0 = 0;
  local_4198 = 0;
  IsNowTrade(this);
  FUN_00912310(local_4048,0,0x2000);
  pUVar27 = this + 0x5a0;
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
           0x4e208;
  local_4190 = pUVar27;
  if (9999 < *(int *)(&DAT_01160390 + lVar18)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + lVar18) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 8 + lVar18) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x10 + lVar18) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x18 + lVar18)
       = 0x259b;
  LOCK();
  *(int *)(&DAT_01160390 + lVar18) = *(int *)(&DAT_01160390 + lVar18) + 1;
  UNLOCK();
  CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
  lVar18 = 0;
  do {
    puVar3 = (undefined4 *)((longlong)local_40e8 + lVar18);
    FUN_004745f0(&DAT_0e412130,&local_4188,
                 *(undefined4 *)
                  (*(longlong *)(this + 0x588) + (0x128 - (longlong)local_40e8) + (longlong)puVar3))
    ;
    if (local_4188 == (undefined8 *)0x0) {
      *puVar3 = 0;
      *(undefined4 *)((longlong)auStack_4098 + lVar18) = 0;
    }
    else {
      *puVar3 = *(undefined4 *)((longlong)local_4188 + 0x24);
      *(undefined4 *)((longlong)auStack_4098 + lVar18) = *(undefined4 *)(local_4188 + 5);
      in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
      (**(code **)*local_4188)
                (local_4188,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_4180,
                 in_stack_ffffffffffffbde8);
      local_4188 = (undefined8 *)0x0;
    }
    lVar18 = lVar18 + 4;
  } while (lVar18 < 0x48);
  lVar18 = FUN_00611970(pUVar27);
  if (lVar18 != 0) {
    do {
      lVar15 = 0;
      FUN_004745f0(&DAT_0e412130,&local_41c8,*(undefined4 *)(lVar18 + 0x28));
      if (local_41c8 == (longlong *)0x0) {
        in_stack_ffffffffffffbde8 = CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x25b3);
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__FindObject_Failed_00a4c088,u___User_cpp_00a7b5c8,
                     in_stack_ffffffffffffbde8);
        lVar18 = FUN_0078de50(lVar18);
        if (local_41c8 != (longlong *)0x0) {
          in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
          (**(code **)*local_41c8)
                    (local_41c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_41c0,
                     in_stack_ffffffffffffbde8);
          local_41c8 = (longlong *)0x0;
        }
      }
      else {
        local_4138 = this + 0x26b8;
        pUVar27 = *(User **)(this + 0x26c0);
        UVar1 = (*(User **)(pUVar27 + 8))[0x29];
        local_4130 = pUVar27;
        pUVar19 = *(User **)(pUVar27 + 8);
        while (UVar1 == (User)0x0) {
          if (*(int *)(pUVar19 + 0x18) < *(int *)((longlong)local_41c8 + 0x24)) {
            pUVar14 = *(User **)(pUVar19 + 0x10);
            pUVar19 = local_4130;
          }
          else {
            pUVar14 = *(User **)pUVar19;
          }
          local_4130 = pUVar19;
          pUVar19 = pUVar14;
          UVar1 = pUVar14[0x29];
        }
        if ((local_4130 == pUVar27) ||
           (*(int *)((longlong)local_41c8 + 0x24) < *(int *)(local_4130 + 0x18))) {
          local_4100 = pUVar27;
          local_4108 = local_4138;
          ppUVar20 = &local_4108;
        }
        else {
          ppUVar20 = &local_4138;
        }
        pUVar19 = *ppUVar20;
        local_4118 = pUVar19;
        local_4110 = ppUVar20[1];
        if ((pUVar19 == (User *)0x0) || (pUVar19 != local_4138)) {
          in_stack_ffffffffffffbde8 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        pUVar14 = local_4110;
        if (local_4110 == pUVar27) {
          if (local_41c8 == (longlong *)0x0) {
            in_stack_ffffffffffffbde8 = CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffbde8);
            FUN_005b8e30(2);
          }
          local_4194 = *(uint *)(local_41c8[6] + 0x68);
        }
        else {
          if (pUVar19 == (User *)0x0) {
            in_stack_ffffffffffffbde8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (pUVar14 == *(User **)(pUVar19 + 8)) {
            in_stack_ffffffffffffbde8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar2 = *(longlong *)(pUVar14 + 0x20);
          if (local_41c8 == (longlong *)0x0) {
            in_stack_ffffffffffffbde8 = CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffbde8);
            FUN_005b8e30(2);
          }
          local_4194 = *(int *)(local_41c8[6] + 0x68) - *(int *)(lVar2 + 0x14);
          iVar13 = *(int *)(local_41c8[6] + 0x88);
          if (*(int *)(lVar2 + 8) != iVar13) {
            *(int *)(lVar2 + 8) = iVar13;
          }
          if ((int)local_4194 < 1) {
            lVar18 = FUN_0078de50(lVar18);
            if (local_41c8 != (longlong *)0x0) {
              in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
              (**(code **)*local_41c8)
                        (local_41c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_41c0,
                         in_stack_ffffffffffffbde8);
              local_41c8 = (longlong *)0x0;
            }
            goto LAB_0082a01c;
          }
        }
        if (local_41c8 == (longlong *)0x0) {
          in_stack_ffffffffffffbde8 = CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffbde8);
          FUN_005b8e30(2);
        }
        if (*(int *)(local_41c8[6] + 0x70) == 0x39) {
          lVar18 = FUN_0078de50(lVar18);
          if (local_41c8 != (longlong *)0x0) {
            in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
            (**(code **)*local_41c8)
                      (local_41c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_41c0,
                       in_stack_ffffffffffffbde8);
            local_41c8 = (longlong *)0x0;
          }
        }
        else {
          cVar9 = (**(code **)(*local_41c8 + 0x2e8))();
          if (cVar9 == '\0') {
            lVar18 = FUN_0078de50(lVar18);
            if (local_41c8 != (longlong *)0x0) {
              in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
              (**(code **)*local_41c8)
                        (local_41c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_41c0,
                         in_stack_ffffffffffffbde8);
              local_41c8 = (longlong *)0x0;
            }
          }
          else {
            CTradeManager::GetTradeSP(&DAT_0e447140,(int)&local_4178);
            if (local_4178 == (undefined8 *)0x0) {
              if (local_41c8 == (longlong *)0x0) {
                in_stack_ffffffffffffbde8 = CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x81);
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffbde8);
                FUN_005b8e30(2);
              }
              cVar9 = (**(code **)(*local_41c8 + 0x150))();
              if (cVar9 == '\0') {
                plVar17 = local_41c8;
                do {
                  if (plVar17 == (longlong *)0x0) {
                    in_stack_ffffffffffffbde8 =
                         CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x81);
                    FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                                 s_d__work_l2server_ThreadSafeLibra_00977160,
                                 in_stack_ffffffffffffbde8);
                    FUN_005b8e30(2);
                    plVar17 = local_41c8;
                  }
                  uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffbe08 >> 0x20);
                  uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffbe20 >> 0x20);
                  if (local_40e8[lVar15] == *(int *)((longlong)plVar17 + 0x24)) {
                    lVar18 = FUN_0078de50(lVar18);
                    if (local_41c8 != (longlong *)0x0) {
                      in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
                      (**(code **)*local_41c8)
                                (local_41c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                                 local_41c0,in_stack_ffffffffffffbde8);
                      local_41c8 = (longlong *)0x0;
                    }
                    goto LAB_0082a01c;
                  }
                  lVar15 = lVar15 + 1;
                } while (lVar15 < 0x12);
                local_40f0 = &local_4168;
                lVar15 = plVar17[6];
                iVar13 = *(int *)(lVar15 + 0x70);
                if (iVar13 == 0x115a) {
                  sVar23 = *(short *)(lVar15 + 0x8a);
                }
                else if ((iVar13 == 0x115b) || (iVar13 == 0x115c)) {
                  sVar23 = (short)(*(int *)(lVar15 + 0x84) / 100);
                }
                else {
                  sVar23 = *(short *)(lVar15 + 0x84);
                }
                local_4160 = local_41c0;
                local_4168 = plVar17;
                (**(code **)(*plVar17 + 8))
                          (plVar17,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7);
                uVar11 = (undefined4)(in_stack_ffffffffffffbde8 >> 0x20);
                if (local_41c8 == (longlong *)0x0) {
                  uVar28 = CONCAT44(uVar11,0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,uVar28);
                  uVar11 = (undefined4)((ulonglong)uVar28 >> 0x20);
                  FUN_005b8e30(2);
                }
                plVar17 = local_41c8;
                if (local_41c8 == (longlong *)0x0) {
                  uVar28 = CONCAT44(uVar11,0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,uVar28);
                  uVar11 = (undefined4)((ulonglong)uVar28 >> 0x20);
                  FUN_005b8e30(2);
                }
                plVar4 = local_41c8;
                if (local_41c8 == (longlong *)0x0) {
                  uVar28 = CONCAT44(uVar11,0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,uVar28);
                  uVar11 = (undefined4)((ulonglong)uVar28 >> 0x20);
                  FUN_005b8e30(2);
                }
                plVar8 = local_41c8;
                if (local_41c8 == (longlong *)0x0) {
                  uVar28 = CONCAT44(uVar11,0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,uVar28);
                  uVar11 = (undefined4)((ulonglong)uVar28 >> 0x20);
                  FUN_005b8e30(2);
                }
                plVar5 = local_41c8;
                if (local_41c8 == (longlong *)0x0) {
                  uVar28 = CONCAT44(uVar11,0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,uVar28);
                  uVar11 = (undefined4)((ulonglong)uVar28 >> 0x20);
                  FUN_005b8e30(2);
                }
                plVar6 = local_41c8;
                if (local_41c8 == (longlong *)0x0) {
                  uVar28 = CONCAT44(uVar11,0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,uVar28);
                  uVar11 = (undefined4)((ulonglong)uVar28 >> 0x20);
                  FUN_005b8e30(2);
                }
                plVar7 = local_41c8;
                pCVar16 = (CMarketPriceList *)FUN_00669ad0();
                uVar10 = CMarketPriceList::GetMarketPrice(pCVar16,&local_4168);
                uVar22 = local_41a0;
                in_stack_ffffffffffffbe20 = CONCAT44(uVar32,uVar10);
                in_stack_ffffffffffffbe08 = CONCAT44(uVar31,(int)*(short *)(plVar4[6] + 0x88));
                iVar13 = *(int *)(plVar5[6] + 0x70);
                in_stack_ffffffffffffbde8 =
                     CONCAT44(uVar11,*(undefined4 *)((longlong)plVar6 + 0x24));
                uVar26 = local_4194;
                iVar12 = ::Assemble(local_4048 + local_41a0,0x2000 - local_41a0,s_ddddhhhdd_00a83268
                                    ,*(undefined4 *)(plVar7[6] + 0x74),in_stack_ffffffffffffbde8,
                                    iVar13,local_4194,(int)*(short *)(plVar8[6] + 0x7c),
                                    in_stack_ffffffffffffbe08,(int)sVar23,
                                    *(undefined4 *)(plVar17[6] + 0x78),in_stack_ffffffffffffbe20);
                if (iVar12 < 1) {
                  in_stack_ffffffffffffbde8 =
                       CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x2614);
                  FUN_0064dc60(&DAT_06f90a90,2,u_Assembe_Error_at_file__s___line__00a4c0f0,
                               u___User_cpp_00a7b5c8,in_stack_ffffffffffffbde8,iVar12,uVar22);
                }
                else {
                  local_41a0 = uVar22 + iVar12;
                  local_41a4 = local_41a4 + 1;
                  iVar12 = iVar13;
                  uVar22 = uVar26;
                }
                lVar18 = FUN_0078de50(lVar18);
                local_41a8 = local_41a8 + 1;
                if (200 < local_41a8) {
                  in_stack_ffffffffffffbde8 =
                       CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x261b);
                  FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                               u___User_cpp_00a7b5c8,in_stack_ffffffffffffbde8,iVar12,uVar22);
                  if (local_41c8 == (longlong *)0x0) {
                    pUVar27 = local_4190;
                  }
                  else {
                    in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
                    (**(code **)*local_41c8)
                              (local_41c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                               local_41c0,in_stack_ffffffffffffbde8);
                    pUVar27 = local_4190;
                  }
                  goto LAB_0082a08e;
                }
                if (local_41c8 != (longlong *)0x0) {
                  in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
                  (**(code **)*local_41c8)
                            (local_41c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_41c0,
                             in_stack_ffffffffffffbde8);
                  local_41c8 = (longlong *)0x0;
                }
              }
              else {
                lVar18 = FUN_0078de50(lVar18);
                if (local_41c8 != (longlong *)0x0) {
                  in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
                  (**(code **)*local_41c8)
                            (local_41c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_41c0,
                             in_stack_ffffffffffffbde8);
                  local_41c8 = (longlong *)0x0;
                }
              }
            }
            else {
              in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
              (**(code **)*local_4178)
                        (local_4178,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_4170,
                         in_stack_ffffffffffffbde8);
              local_4178 = (undefined8 *)0x0;
              lVar18 = FUN_0078de50(lVar18);
              if (local_41c8 != (longlong *)0x0) {
                in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
                (**(code **)*local_41c8)
                          (local_41c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_41c0,
                           in_stack_ffffffffffffbde8);
                local_41c8 = (longlong *)0x0;
              }
            }
          }
        }
      }
LAB_0082a01c:
    } while (lVar18 != 0);
    pUVar27 = local_4190;
  }
LAB_0082a08e:
  plVar17 = (longlong *)**(undefined8 **)(this + 0x26c0);
  do {
    lVar18 = 0;
    if (plVar17 == *(longlong **)(this + 0x26c0)) {
      uVar22 = local_4198;
LAB_0082a7b4:
      iVar13 = CInventory::GetAdenaAmount(this + 0x5a0);
      uVar21 = (ulonglong)_tls_index;
      lVar18 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
               0x4e208;
      if (*(int *)(&DAT_01160390 + lVar18) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(this + 0x5a8));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar18) = *(int *)(&DAT_01160390 + lVar18) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + lVar18) =
           0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 8 + lVar18) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x10 + lVar18) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x18 + lVar18) = 0;
      CSharedRWLock::Done(*(void **)(this + 0x5a8));
      CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddbdb_00a83248,0x9a,
                    *(undefined4 *)(this + 0x24),*(undefined4 *)(this + 0x279c),iVar13,local_41a4,
                    local_41a0,local_4048,local_419c,uVar22,local_2048);
      local_4128 = &PTR_LAB_00a7b5e8;
      local_4120 = 3;
      AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                    ASYNCHRONOUS_SERIALIZE_IMPL1,&local_4128);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    if (plVar17 == *(longlong **)(this + 0x26c0)) {
      in_stack_ffffffffffffbde8 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar3 = (undefined4 *)plVar17[4];
    FUN_0080ca30(&local_41b8,*puVar3);
    if (local_41b8 == (longlong *)0x0) {
      in_stack_ffffffffffffbde8 = CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x262a);
      FUN_0064dc60(&DAT_06f90a90);
      if (local_41b8 != (longlong *)0x0) {
        in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
        (**(code **)*local_41b8)();
        local_41b8 = (longlong *)0x0;
      }
    }
    else {
      lVar15 = CInventory::GetByServerID(pUVar27);
      if (lVar15 == 0) {
        if (local_41b8 != (longlong *)0x0) {
          in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
          (**(code **)*local_41b8)();
          local_41b8 = (longlong *)0x0;
        }
      }
      else {
        if (local_41b8 == (longlong *)0x0) {
          in_stack_ffffffffffffbde8 = CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffbde8);
          FUN_005b8e30(2);
        }
        uVar22 = *(uint *)(local_41b8[6] + 0x68);
        uVar26 = puVar3[5];
        if ((int)uVar22 < (int)puVar3[5]) {
          puVar3[5] = uVar22;
          uVar26 = uVar22;
        }
        if (local_41b8 == (longlong *)0x0) {
          in_stack_ffffffffffffbde8 = CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90);
          FUN_005b8e30(2);
        }
        cVar9 = (**(code **)(*local_41b8 + 0x2e8))();
        if (cVar9 == '\0') {
          if (local_41b8 != (longlong *)0x0) {
            in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
            (**(code **)*local_41b8)();
            local_41b8 = (longlong *)0x0;
          }
        }
        else {
          if (local_41b8 == (longlong *)0x0) {
            in_stack_ffffffffffffbde8 = CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffbde8);
            FUN_005b8e30(2);
          }
          uVar29 = (uint7)(in_stack_ffffffffffffbde8 >> 8);
          if (*(int *)(local_41b8[6] + 0x70) == 0x39) {
            in_stack_ffffffffffffbde8 = (ulonglong)uVar29 << 8;
            (**(code **)*local_41b8)();
            local_41b8 = (longlong *)0x0;
          }
          else {
            do {
              if (local_40e8[lVar18] == *(int *)((longlong)local_41b8 + 0x24)) {
                in_stack_ffffffffffffbde8 = (ulonglong)uVar29 << 8;
                (**(code **)*local_41b8)();
                local_41b8 = (longlong *)0x0;
                goto LAB_0082a6cf;
              }
              lVar18 = lVar18 + 1;
            } while (lVar18 < 0x12);
            CTradeManager::GetTradeSP(&DAT_0e447140,(int)local_4148);
            if (local_4148[0] == (undefined8 *)0x0) {
              if (local_41b8 == (longlong *)0x0) {
                in_stack_ffffffffffffbde8 = CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x81);
                FUN_0064db10(&DAT_06f90a90);
                FUN_005b8e30(2);
              }
              cVar9 = (**(code **)(*local_41b8 + 0x150))();
              uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffbe08 >> 0x20);
              uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffbe20 >> 0x20);
              uVar30 = (uint)(in_stack_ffffffffffffbde8 >> 0x20);
              if (cVar9 == '\0') {
                iVar13 = puVar3[6];
                if (iVar13 == 0x115a) {
                  sVar23 = *(short *)((longlong)puVar3 + 10);
                }
                else if ((iVar13 == 0x115b) || (iVar13 == 0x115c)) {
                  sVar23 = (short)((int)puVar3[3] / 100);
                }
                else {
                  sVar23 = *(short *)(puVar3 + 3);
                }
                local_4158 = local_41b8;
                local_4150 = local_41b0;
                if (local_41b8 != (longlong *)0x0) {
                  (**(code **)(*local_41b8 + 8))
                            (local_41b8,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7);
                }
                if (local_41b8 == (longlong *)0x0) {
                  uVar28 = CONCAT44(uVar30,0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,uVar28);
                  uVar30 = (uint)((ulonglong)uVar28 >> 0x20);
                  FUN_005b8e30(2);
                }
                plVar4 = local_41b8;
                if (local_41b8 == (longlong *)0x0) {
                  uVar28 = CONCAT44(uVar30,0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,uVar28);
                  uVar30 = (uint)((ulonglong)uVar28 >> 0x20);
                  FUN_005b8e30(2);
                }
                pCVar16 = (CMarketPriceList *)FUN_00669ad0();
                uVar11 = CMarketPriceList::GetMarketPrice(pCVar16,&local_4158);
                uVar22 = local_4198;
                iVar24 = (int)sVar23;
                iVar25 = (int)*(short *)(puVar3 + 1);
                in_stack_ffffffffffffbe20 = CONCAT44(uVar32,puVar3[7]);
                uVar32 = *(undefined4 *)(plVar4[6] + 0x78);
                in_stack_ffffffffffffbe08 = CONCAT44(uVar31,(int)*(short *)(puVar3 + 2));
                iVar13 = puVar3[6];
                in_stack_ffffffffffffbde8 = (ulonglong)uVar30 << 0x20;
                iVar12 = ::Assemble(local_2048 + local_4198);
                if (iVar12 < 1) {
                  in_stack_ffffffffffffbde8 =
                       CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x2690);
                  uVar26 = uVar22;
                  FUN_0064dc60(&DAT_06f90a90);
                }
                else {
                  uVar22 = uVar22 + iVar12;
                  local_419c = local_419c + 1;
                  iVar12 = iVar13;
                  local_4198 = uVar22;
                }
                local_41a8 = local_41a8 + 1;
                if (200 < local_41a8) {
                  uVar21 = CONCAT44((int)(in_stack_ffffffffffffbde8 >> 0x20),0x2696);
                  FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                               u___User_cpp_00a7b5c8,uVar21,iVar12,uVar26,iVar25,
                               in_stack_ffffffffffffbe08,iVar24,uVar32,in_stack_ffffffffffffbe20,
                               uVar11);
                  if (local_41b8 != (longlong *)0x0) {
                    (**(code **)*local_41b8)
                              (local_41b8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                               local_41b0,uVar21 & 0xffffffffffffff00);
                  }
                  goto LAB_0082a7b4;
                }
                if (local_41b8 != (longlong *)0x0) {
                  in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
                  (**(code **)*local_41b8)();
                  local_41b8 = (longlong *)0x0;
                }
              }
              else if (local_41b8 != (longlong *)0x0) {
                in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
                (**(code **)*local_41b8)();
                local_41b8 = (longlong *)0x0;
              }
            }
            else {
              in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
              (**(code **)*local_4148[0])();
              local_4148[0] = (undefined8 *)0x0;
              if (local_41b8 != (longlong *)0x0) {
                in_stack_ffffffffffffbde8 = in_stack_ffffffffffffbde8 & 0xffffffffffffff00;
                (**(code **)*local_41b8)();
                local_41b8 = (longlong *)0x0;
              }
            }
          }
        }
      }
    }
LAB_0082a6cf:
    if (*(char *)((longlong)plVar17 + 0x29) == '\0') {
      plVar4 = (longlong *)plVar17[2];
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        cVar9 = *(char *)(*plVar4 + 0x29);
        plVar17 = plVar4;
        plVar4 = (longlong *)*plVar4;
        while (cVar9 == '\0') {
          cVar9 = *(char *)(*plVar4 + 0x29);
          plVar17 = plVar4;
          plVar4 = (longlong *)*plVar4;
        }
        pUVar27 = this + 0x5a0;
      }
      else {
        cVar9 = *(char *)(plVar17[1] + 0x29);
        plVar8 = (longlong *)plVar17[1];
        plVar4 = plVar17;
        while ((plVar17 = plVar8, cVar9 == '\0' && (plVar4 == (longlong *)plVar17[2]))) {
          cVar9 = *(char *)(plVar17[1] + 0x29);
          plVar8 = (longlong *)plVar17[1];
          plVar4 = plVar17;
        }
        pUVar27 = this + 0x5a0;
      }
    }
    else {
      in_stack_ffffffffffffbde8 = 0;
      FUN_00912aa0(0,0,0,0,0);
      pUVar27 = this + 0x5a0;
    }
  } while( true );
}

