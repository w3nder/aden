// User::OnDieDropItem(bool bDieOnBattleField) @ 0x81c310 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::OnDieDropItem(bool bDieOnBattleField) */

void __thiscall User::OnDieDropItem(User *this,bool bDieOnBattleField)

{
  User *pUVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar16;
  int iVar17;
  undefined1 uVar18;
  int iVar19;
  longlong *plVar20;
  int *piVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  int *piVar25;
  longlong lVar26;
  int iVar27;
  int iVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double in_stack_fffffffffffffa58;
  undefined8 uVar34;
  undefined8 in_stack_fffffffffffffa70;
  undefined8 uVar35;
  undefined8 in_stack_fffffffffffffab8;
  undefined4 uVar36;
  undefined1 local_518;
  uint local_514;
  int local_510;
  int local_50c;
  longlong *local_508;
  undefined4 local_500;
  undefined4 local_4f8;
  int local_4f4;
  int local_4f0;
  undefined4 local_4ec;
  int local_4e8;
  undefined4 local_4e4;
  undefined4 local_4e0;
  longlong *local_4d8;
  undefined4 local_4d0;
  longlong *local_4c8;
  undefined4 local_4c0;
  double local_4b8;
  double local_4b0;
  double local_4a8;
  int local_4a0;
  longlong local_498;
  double local_490;
  double local_488;
  double local_480;
  longlong local_478;
  double *local_470;
  double local_468;
  double local_460;
  double local_458;
  double local_450;
  double local_448;
  double local_440;
  longlong local_438;
  User *local_430;
  undefined8 local_428;
  double local_420;
  double local_418;
  double local_408;
  double local_400;
  int aiStack_3ec [239];
  
  local_428 = 0xfffffffffffffffe;
  if ((DAT_0e6c78b0 & 1) == 0) {
    DAT_0e6c78b0 = DAT_0e6c78b0 | 1;
    _DAT_0e6c78ac = FUN_00401500(u_User__OnDieDropItem_bool_bDieOnB_00a81e40);
  }
  uVar16 = (ulonglong)_tls_index;
  lVar23 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar23 * 4);
  *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar7) * 8) =
       u_User__OnDieDropItem_bool_bDieOnB_00a81e40;
  if (DAT_00c6b87c == 0) {
    local_470 = (double *)(*(longlong *)(this + 0x588) + 8);
    pUVar1 = this + 0x5a0;
    lVar23 = lVar23 * 0x4e208;
    local_430 = pUVar1;
    if (9999 < *(int *)(&DAT_01160390 + lVar23)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    bVar2 = false;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + lVar23) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + 8 + lVar23)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + 0x10 + lVar23)
         = u___User_cpp_00a7b5c8;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + 0x18 + lVar23) = 0x2017;
    LOCK();
    *(int *)(&DAT_01160390 + lVar23) = *(int *)(&DAT_01160390 + lVar23) + 1;
    UNLOCK();
    CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
    lVar23 = FUN_00611970(pUVar1);
    iVar27 = 0;
    local_514 = 0;
    iVar7 = CInventory::GetTotalCount(pUVar1);
    local_4f0 = 5;
    if (iVar7 < 5) {
      local_4f0 = iVar7;
    }
    FUN_00912310(aiStack_3ec + 1,0,800);
    dVar29 = DAT_0098e5a0;
    dVar4 = _DAT_0098b748;
    dVar3 = _DAT_0097e8d8;
    lVar26 = *(longlong *)(this + 0x588);
    if ((*(int *)(lVar26 + 0x1d4) < 1) || (*(int *)(lVar26 + 0x1cc) - *(int *)(lVar26 + 0x1d0) < 6))
    {
      if (bDieOnBattleField) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
    }
    else {
      bVar2 = true;
    }
    iVar7 = (*(int *)(lVar26 + 0x1d4) * 0x1e) / 0x9b0 + -5;
    iVar28 = 0x1e;
    if (iVar7 < 0x1e) {
      iVar28 = iVar7;
    }
    if (iVar28 / 3 < 2) {
      iVar28 = 1;
    }
    else {
      iVar28 = 0x1e;
      if (iVar7 < 0x1e) {
        iVar28 = iVar7;
      }
      iVar28 = iVar28 / 3;
    }
    dVar33 = (double)iVar28;
    if ((iVar7 < 0x1e) && (iVar7 < 2)) {
      iVar28 = 1;
    }
    else {
      iVar28 = 0x1e;
      if (iVar7 < 0x1e) {
        iVar28 = iVar7;
      }
    }
    dVar32 = (double)iVar28;
    if (bDieOnBattleField) {
      dVar33 = dVar33 * DAT_00a4bfd0;
      dVar32 = dVar32 * DAT_00a4bfd0;
    }
    lVar26 = 0;
    if (lVar23 != 0) {
      while (lVar26 < 200) {
        FUN_004745f0(&DAT_0e412130,&local_508,*(undefined4 *)(lVar23 + 0x28));
        if (local_508 == (longlong *)0x0) {
          in_stack_fffffffffffffa58 =
               (double)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa58 >> 0x20),0x204c);
          FUN_0064dc60(&DAT_06f90a90,2,u_Cannot_Get_item_at_file__S___lin_00a4bf70,
                       s___User_cpp_00a7b420,in_stack_fffffffffffffa58);
          lVar23 = FUN_0078de50(lVar23);
          if (local_508 != (longlong *)0x0) {
            in_stack_fffffffffffffa58 =
                 (double)((ulonglong)in_stack_fffffffffffffa58 & 0xffffffffffffff00);
            (**(code **)*local_508)
                      (local_508,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_500,
                       in_stack_fffffffffffffa58);
            local_508 = (longlong *)0x0;
          }
        }
        else {
          cVar6 = (**(code **)(*local_508 + 0x150))();
          if (cVar6 == '\0') {
            if (local_508 == (longlong *)0x0) {
              in_stack_fffffffffffffa58 =
                   (double)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa58 >> 0x20),0x81);
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffa58);
              FUN_005b8e30(2);
            }
            cVar6 = (**(code **)(*local_508 + 0x2e8))();
            if (cVar6 != '\0') {
              if (local_508 == (longlong *)0x0) {
                in_stack_fffffffffffffa58 =
                     (double)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa58 >> 0x20),0x81);
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffa58);
                FUN_005b8e30(2);
              }
              cVar6 = (**(code **)(*local_508 + 0x2f0))();
              if (cVar6 != '\0') {
                if (local_508 == (longlong *)0x0) {
                  in_stack_fffffffffffffa58 =
                       (double)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa58 >> 0x20),0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffa58
                              );
                  FUN_005b8e30(2);
                }
                if ((*(int *)(local_508[6] + 0x74) != 4) && (*(int *)(local_508[7] + 0x10) != 8)) {
                  uVar14 = 0;
                  cVar6 = (**(code **)(*local_508 + 0x158))();
                  if (cVar6 == '\0') {
                    if (local_508 == (longlong *)0x0) {
                      in_stack_fffffffffffffa58 =
                           (double)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa58 >> 0x20),0x81
                                           );
                      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                                   s_d__work_l2server_ThreadSafeLibra_00977160,
                                   in_stack_fffffffffffffa58);
                      FUN_005b8e30(2);
                    }
                    cVar6 = (**(code **)(*local_508 + 0x138))();
                    dVar30 = dVar3;
                    if (cVar6 == '\0') {
                      if (local_508 == (longlong *)0x0) {
                        in_stack_fffffffffffffa58 =
                             (double)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa58 >> 0x20),
                                              0x81);
                        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                                     s_d__work_l2server_ThreadSafeLibra_00977160,
                                     in_stack_fffffffffffffa58);
                        FUN_005b8e30(2);
                      }
                      cVar6 = (**(code **)(*local_508 + 0x140))();
                      if (cVar6 == '\0') {
                        if (local_508 == (longlong *)0x0) {
                          in_stack_fffffffffffffa58 =
                               (double)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa58 >> 0x20),
                                                0x81);
                          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                                       s_d__work_l2server_ThreadSafeLibra_00977160,
                                       in_stack_fffffffffffffa58);
                          FUN_005b8e30(2);
                        }
                        cVar6 = (**(code **)(*local_508 + 0x148))();
                        if (cVar6 == '\0') {
                          if (bVar2) {
                            dVar30 = dVar32;
                          }
                          goto LAB_0081ca92;
                        }
                      }
                      lVar24 = 0x128;
                      plVar20 = local_508;
                      do {
                        if (plVar20 == (longlong *)0x0) {
                          in_stack_fffffffffffffa58 =
                               (double)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa58 >> 0x20),
                                                0x81);
                          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                                       s_d__work_l2server_ThreadSafeLibra_00977160,
                                       in_stack_fffffffffffffa58);
                          FUN_005b8e30(2);
                          plVar20 = local_508;
                        }
                        if (*(int *)(lVar24 + *(longlong *)(this + 0x588)) ==
                            *(int *)(plVar20[6] + 0x28)) {
                          uVar14 = 1;
                          if (bVar2) {
                            dVar30 = dVar32;
                          }
                          goto LAB_0081ca92;
                        }
                        lVar24 = lVar24 + 4;
                      } while (lVar24 < 0x170);
                      if (bVar2) {
                        dVar30 = dVar32;
                      }
                    }
                    else {
                      lVar24 = 0x128;
                      plVar20 = local_508;
                      do {
                        if (plVar20 == (longlong *)0x0) {
                          in_stack_fffffffffffffa58 =
                               (double)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa58 >> 0x20),
                                                0x81);
                          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                                       s_d__work_l2server_ThreadSafeLibra_00977160,
                                       in_stack_fffffffffffffa58);
                          FUN_005b8e30(2);
                          plVar20 = local_508;
                        }
                        if (*(int *)(lVar24 + *(longlong *)(this + 0x588)) ==
                            *(int *)(plVar20[6] + 0x28)) {
                          uVar14 = 1;
                          dVar30 = 0.0;
                          if (bVar2) {
                            dVar30 = dVar33;
                          }
                          goto LAB_0081ca92;
                        }
                        lVar24 = lVar24 + 4;
                      } while (lVar24 < 0x170);
                      if (bVar2) {
                        dVar30 = dVar32;
                      }
                    }
                  }
                  else {
                    dVar30 = 0.0;
                  }
LAB_0081ca92:
                  iVar7 = rand();
                  dVar31 = ((double)iVar7 / dVar4) * (dVar29 - 0.0) + 0.0;
                  if (dVar31 < dVar30) {
                    if (local_508 == (longlong *)0x0) {
                      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                                   s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
                      FUN_005b8e30(2);
                    }
                    uVar8 = (**(code **)(*local_508 + 0x2c8))();
                    in_stack_fffffffffffffa70 = 0;
                    FUN_0064dc60(&DAT_06f90a90,3,u_PC_drop_ok_roll_Dice__f___Rate___00a81d80,dVar31,
                                 dVar30,uVar8,uVar14,s___User_cpp_00a7b420,0x209e);
                    aiStack_3ec[lVar26 + 1] = *(int *)(lVar23 + 0x28);
                    local_514 = local_514 + 1;
                    lVar26 = lVar26 + 1;
                    in_stack_fffffffffffffa58 = dVar30;
                  }
                  lVar23 = FUN_0078de50(lVar23);
                  iVar27 = iVar27 + 1;
                  if (iVar27 < 0xfb) {
                    if (local_508 != (longlong *)0x0) {
                      in_stack_fffffffffffffa58 =
                           (double)((ulonglong)in_stack_fffffffffffffa58 & 0xffffffffffffff00);
                      (**(code **)*local_508)
                                (local_508,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                                 local_500,in_stack_fffffffffffffa58);
                      local_508 = (longlong *)0x0;
                    }
                    goto LAB_0081cc00;
                  }
                  in_stack_fffffffffffffa58 =
                       (double)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa58 >> 0x20),0x20b1);
                  FUN_0064db10(&DAT_06f90a90,2,s_depth>250_at_file__s___line__d__00a4be88,
                               s___User_cpp_00a7b420,in_stack_fffffffffffffa58);
                  if (local_508 != (longlong *)0x0) {
                    in_stack_fffffffffffffa58 =
                         (double)((ulonglong)in_stack_fffffffffffffa58 & 0xffffffffffffff00);
                    (**(code **)*local_508)
                              (local_508,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_500,
                               in_stack_fffffffffffffa58);
                  }
                  break;
                }
              }
            }
          }
          lVar23 = FUN_0078de50(lVar23);
          if (local_508 != (longlong *)0x0) {
            in_stack_fffffffffffffa58 =
                 (double)((ulonglong)in_stack_fffffffffffffa58 & 0xffffffffffffff00);
            (**(code **)*local_508)
                      (local_508,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_500,
                       in_stack_fffffffffffffa58);
            local_508 = (longlong *)0x0;
          }
        }
LAB_0081cc00:
        if (lVar23 == 0) break;
      }
    }
    lVar23 = *(longlong *)(this + 0x588);
    uVar14 = *(undefined4 *)(lVar23 + 0xbc);
    local_4f8 = *(undefined4 *)(lVar23 + 0xc4);
    local_4e4 = *(undefined4 *)(lVar23 + 0xc0);
    local_4e0 = *(undefined4 *)(lVar23 + 0x444);
    local_4ec = uVar14;
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_450);
    dVar4 = DAT_0097f7e0;
    dVar3 = DAT_0097f7d8;
    uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffa58 >> 0x20);
    uVar36 = (undefined4)((ulonglong)in_stack_fffffffffffffa70 >> 0x20);
    iVar7 = 0;
    local_50c = 0;
    iVar27 = 0;
    local_510 = 0;
    uVar16 = (ulonglong)(int)local_514;
    if (local_4f0 < (int)local_514) {
      iVar28 = 0;
      local_4e8 = 0;
      if (0 < local_4f0) {
        iVar19 = local_514 - 1;
        do {
          uVar36 = (undefined4)((ulonglong)in_stack_fffffffffffffa70 >> 0x20);
          if (0xfa < local_4e8) {
            uVar34 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffa58 >> 0x20),0x210c);
            FUN_0064db10(&DAT_06f90a90,2,s_depth>250_at_file__s___line__d__00a4be88,
                         s___User_cpp_00a7b420,uVar34);
            uVar8 = (undefined4)((ulonglong)uVar34 >> 0x20);
            break;
          }
          iVar15 = (int)uVar16;
          iVar22 = iVar15;
          iVar17 = 1;
          if (iVar15 < 1) {
            iVar22 = 1;
            iVar17 = iVar15;
          }
          uVar9 = rand();
          uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffa58 >> 0x20);
          iVar17 = iVar17 + uVar9 % ((iVar22 - iVar17) + 1U);
          if (aiStack_3ec[iVar17] < 1) {
            FUN_0064dc60(&DAT_06f90a90,3,u_real_drop_dice_is_fail__Retry____00a4be40);
LAB_0081dba8:
            local_4e8 = local_4e8 + 1;
          }
          else {
            FUN_004745f0(&DAT_0e412130,&local_4d8);
            uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffa70 >> 0x20);
            uVar36 = (undefined4)((ulonglong)in_stack_fffffffffffffab8 >> 0x20);
            if (local_4d8 != (longlong *)0x0) {
              local_518 = 0;
              lVar23 = 0x128;
              do {
                if (*(int *)(lVar23 + *(longlong *)(this + 0x588)) == *(int *)(local_4d8[6] + 0x28))
                {
                  local_518 = 1;
                  local_50c = iVar7 + 1;
                  goto LAB_0081d603;
                }
                lVar23 = lVar23 + 4;
              } while (lVar23 < 0x170);
              local_510 = iVar27 + 1;
LAB_0081d603:
              local_490 = *local_470;
              local_488 = local_470[1];
              local_480 = local_470[2];
              lVar23 = DAT_198e7b78;
              if (DAT_198e7b78 == 0) {
                uVar34 = CONCAT44(uVar14,0x7d);
                FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                             s_d__work_l2server_world_h_0097e680,uVar34);
                uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
                lVar23 = 0;
              }
              iVar7 = FUN_005cc860(lVar23,(int)local_490,(int)local_488,(int)local_480);
              local_480 = (double)iVar7;
              uVar9 = rand();
              dVar33 = ((double)(uVar9 % 0x168) * dVar4) / dVar3;
              uVar9 = rand();
              dVar32 = (double)((uVar9 & 0xf) + 0x1e);
              dVar29 = (double)FUN_00916ef0(dVar33);
              dVar33 = (double)FUN_00917310(dVar33);
              local_420 = (double)(int)(dVar33 * dVar32);
              local_418 = (double)(int)(dVar29 * dVar32);
              local_480 = local_480 + 0.0;
              local_488 = local_418 + local_488;
              local_490 = local_420 + local_490;
              local_468 = local_490;
              local_460 = local_488;
              local_458 = local_480;
              if (local_4d8 == (longlong *)0x0) {
                uVar34 = CONCAT44(uVar14,0x81);
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,uVar34);
                uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
                FUN_005b8e30(2);
              }
              local_478 = CONCAT44(local_478._4_4_,*(undefined4 *)(local_4d8[6] + 0x68));
              (**(code **)(*(longlong *)this + 0x528))
                        (this,local_4d8,*(undefined4 *)(local_4d8[6] + 0x68),&local_490);
              if (local_4d8 == (longlong *)0x0) {
                uVar34 = CONCAT44(uVar14,0x81);
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,uVar34);
                uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
                FUN_005b8e30(2);
              }
              iVar7 = (int)local_4d8[5];
              if ((iVar7 == 0x115a) || (*(int *)(local_4d8[6] + 0x88) < 1)) {
                uVar34 = CONCAT44(uVar14,1);
                CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,100,0x12a,uVar34,3,iVar7
                             );
                uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
              }
              else {
                uVar35 = CONCAT44(uVar8,3);
                uVar34 = CONCAT44(uVar14,2);
                CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddddd_00994608,100,0x177,uVar34,1,
                              *(int *)(local_4d8[6] + 0x88),uVar35,iVar7);
                uVar8 = (undefined4)((ulonglong)uVar35 >> 0x20);
                uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
              }
              iVar17 = iVar17 + -1;
              if (iVar17 < iVar19) {
                piVar21 = aiStack_3ec + (longlong)iVar17 + 2;
                piVar25 = aiStack_3ec + (longlong)iVar17 + 1;
                for (uVar16 = (ulonglong)(uint)(iVar19 - iVar17); uVar16 != 0; uVar16 = uVar16 - 1)
                {
                  *piVar25 = *piVar21;
                  piVar21 = piVar21 + 1;
                  piVar25 = piVar25 + 1;
                }
              }
              local_514 = local_514 - 1;
              local_4a0 = iVar19 + -1;
              local_4f4 = iVar28 + 1;
              if (local_4d8 == (longlong *)0x0) {
                uVar34 = CONCAT44(uVar14,0x81);
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,uVar34);
                uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
                FUN_005b8e30(2);
              }
              plVar20 = local_4d8;
              local_438 = *(longlong *)(this + 0x588) + 200;
              if (local_4d8 == (longlong *)0x0) {
                uVar34 = CONCAT44(uVar14,0x81);
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,uVar34);
                uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
                FUN_005b8e30(2);
              }
              plVar5 = local_4d8;
              if (local_4d8 == (longlong *)0x0) {
                uVar34 = CONCAT44(uVar14,0x81);
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,uVar34);
                uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
                FUN_005b8e30(2);
              }
              uVar12 = *(undefined4 *)(local_4d8[6] + 0x88);
              iVar7 = (int)local_480;
              iVar27 = (int)local_488;
              local_498 = CONCAT44(local_498._4_4_,(int)local_490);
              uVar13 = (**(code **)(*plVar20 + 0x2c8))(plVar20);
              lVar23 = plVar5[6];
              uVar10 = (**(code **)(*(longlong *)this + 0x778))(this);
              uVar11 = (**(code **)(*(longlong *)this + 0x2c8))(this);
              in_stack_fffffffffffffab8 = CONCAT44(uVar36,(undefined4)local_478);
              in_stack_fffffffffffffa70 = CONCAT44(uVar8,iVar27);
              in_stack_fffffffffffffa58 = (double)CONCAT44(uVar14,uVar11);
              FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a81d00,0x393,
                           in_stack_fffffffffffffa58,uVar10,(undefined4)local_498,
                           in_stack_fffffffffffffa70,iVar7,local_4ec,local_4f8,local_4e4,local_4e0,
                           local_518,uVar12,*(undefined4 *)(lVar23 + 0x70),in_stack_fffffffffffffab8
                           ,0,local_438,this + 0x27fc,uVar13);
              iVar7 = local_50c;
              iVar27 = local_510;
              if (local_4d8 == (longlong *)0x0) {
                iVar28 = local_4f4;
                iVar19 = local_4a0;
              }
              else {
                in_stack_fffffffffffffa58 =
                     (double)((ulonglong)in_stack_fffffffffffffa58 & 0xffffffffffffff00);
                (**(code **)*local_4d8)
                          (local_4d8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_4d0,
                           in_stack_fffffffffffffa58);
                local_4d8 = (longlong *)0x0;
                iVar28 = local_4f4;
                iVar19 = local_4a0;
              }
              goto LAB_0081dba8;
            }
            in_stack_fffffffffffffa58 = (double)CONCAT44(uVar14,0x2117);
            FUN_0064dc60(&DAT_06f90a90,2,u_Cannot_Get_item_at_file__S___lin_00a4bf70,
                         s___User_cpp_00a7b420,in_stack_fffffffffffffa58);
            if (local_4d8 != (longlong *)0x0) {
              in_stack_fffffffffffffa58 =
                   (double)((ulonglong)in_stack_fffffffffffffa58 & 0xffffffffffffff00);
              (**(code **)*local_4d8)
                        (local_4d8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_4d0,
                         in_stack_fffffffffffffa58);
              local_4d8 = (longlong *)0x0;
            }
          }
          uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffa58 >> 0x20);
          uVar36 = (undefined4)((ulonglong)in_stack_fffffffffffffa70 >> 0x20);
          uVar16 = (ulonglong)local_514;
        } while (iVar28 < local_4f0);
      }
      lVar23 = *(longlong *)(this + 0x588);
      uVar14 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar12 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a2db20,0x45f,
                   CONCAT44(uVar8,uVar12),uVar14,(int)local_450,CONCAT44(uVar36,(int)local_448),
                   (int)local_440,local_4ec,local_4f8,local_4e4,local_4e0,iVar28,local_50c,local_510
                   ,lVar23 + 200,this + 0x27fc);
    }
    else {
      local_498 = 0;
      if (0 < (longlong)uVar16) {
        do {
          uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffa58 >> 0x20);
          FUN_004745f0(&DAT_0e412130,&local_4c8,aiStack_3ec[local_498 + 1]);
          plVar20 = local_4c8;
          uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffa70 >> 0x20);
          uVar36 = (undefined4)((ulonglong)in_stack_fffffffffffffab8 >> 0x20);
          if (local_4c8 == (longlong *)0x0) {
            in_stack_fffffffffffffa58 = (double)CONCAT44(uVar14,0x20c8);
            FUN_0064dc60(&DAT_06f90a90,2,u_Cannot_Get_item_at_file__S___lin_00a4bf70,
                         s___User_cpp_00a7b420,in_stack_fffffffffffffa58);
            if (local_4c8 != (longlong *)0x0) {
              in_stack_fffffffffffffa58 =
                   (double)((ulonglong)in_stack_fffffffffffffa58 & 0xffffffffffffff00);
              (**(code **)*local_4c8)
                        (local_4c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_4c0,
                         in_stack_fffffffffffffa58);
              local_4c8 = plVar20;
            }
          }
          else {
            uVar18 = 0;
            lVar23 = 0x128;
            do {
              if (*(int *)(lVar23 + *(longlong *)(this + 0x588)) == *(int *)(local_4c8[6] + 0x28)) {
                uVar18 = 1;
                local_50c = iVar7 + 1;
                goto LAB_0081cdee;
              }
              lVar23 = lVar23 + 4;
            } while (lVar23 < 0x170);
            local_510 = iVar27 + 1;
LAB_0081cdee:
            local_4b8 = *local_470;
            local_4b0 = local_470[1];
            local_4a8 = local_470[2];
            lVar23 = DAT_198e7b78;
            if (DAT_198e7b78 == 0) {
              uVar34 = CONCAT44(uVar14,0x7d);
              FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                           s_d__work_l2server_world_h_0097e680,uVar34);
              uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
              lVar23 = 0;
            }
            iVar7 = FUN_005cc860(lVar23,(int)local_4b8,(int)local_4b0,(int)local_4a8);
            local_4a8 = (double)iVar7;
            uVar9 = rand();
            dVar33 = ((double)(uVar9 % 0x168) * dVar4) / dVar3;
            uVar9 = rand();
            dVar32 = (double)((uVar9 & 0xf) + 0x1e);
            dVar29 = (double)FUN_00916ef0(dVar33);
            dVar33 = (double)FUN_00917310(dVar33);
            local_408 = (double)(int)(dVar33 * dVar32);
            local_400 = (double)(int)(dVar29 * dVar32);
            local_4a8 = local_4a8 + 0.0;
            local_4b0 = local_400 + local_4b0;
            local_4b8 = local_408 + local_4b8;
            lVar23 = DAT_198e7b78;
            local_468 = local_4b8;
            local_460 = local_4b0;
            local_458 = local_4a8;
            if (DAT_198e7b78 == 0) {
              uVar34 = CONCAT44(uVar14,0x7d);
              FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                           s_d__work_l2server_world_h_0097e680,uVar34);
              uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
              lVar23 = 0;
            }
            iVar7 = FUN_005cba40(lVar23,(int)local_4b8,(int)local_4b0,(int)local_4a8);
            local_4a8 = (double)iVar7;
            if (local_4c8 == (longlong *)0x0) {
              uVar34 = CONCAT44(uVar14,0x81);
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,uVar34);
              uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
              FUN_005b8e30(2);
            }
            local_4f0 = *(int *)(local_4c8[6] + 0x68);
            (**(code **)(*(longlong *)this + 0x528))(this,local_4c8,local_4f0,&local_4b8);
            if (local_4c8 == (longlong *)0x0) {
              uVar34 = CONCAT44(uVar14,0x81);
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,uVar34);
              uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
              FUN_005b8e30(2);
            }
            iVar7 = (int)local_4c8[5];
            if ((iVar7 == 0x115a) || (*(int *)(local_4c8[6] + 0x88) < 1)) {
              uVar34 = CONCAT44(uVar14,1);
              CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,100,0x12a,uVar34,3,iVar7);
              uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
            }
            else {
              uVar35 = CONCAT44(uVar8,3);
              uVar34 = CONCAT44(uVar14,2);
              CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddddd_00994608,100,0x177,uVar34,1,
                            *(int *)(local_4c8[6] + 0x88),uVar35,iVar7);
              uVar8 = (undefined4)((ulonglong)uVar35 >> 0x20);
              uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
            }
            if (local_4c8 == (longlong *)0x0) {
              uVar34 = CONCAT44(uVar14,0x81);
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,uVar34);
              uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
              FUN_005b8e30(2);
            }
            plVar20 = local_4c8;
            local_478 = *(longlong *)(this + 0x588) + 200;
            if (local_4c8 == (longlong *)0x0) {
              uVar34 = CONCAT44(uVar14,0x81);
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,uVar34);
              uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
              FUN_005b8e30(2);
            }
            plVar5 = local_4c8;
            if (local_4c8 == (longlong *)0x0) {
              uVar34 = CONCAT44(uVar14,0x81);
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,uVar34);
              uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
              FUN_005b8e30(2);
            }
            uVar12 = *(undefined4 *)(local_4c8[6] + 0x88);
            iVar7 = (int)local_4a8;
            iVar27 = (int)local_4b0;
            local_4f4 = (int)local_4b8;
            uVar13 = (**(code **)(*plVar20 + 0x2c8))(plVar20);
            lVar23 = plVar5[6];
            uVar10 = (**(code **)(*(longlong *)this + 0x778))(this);
            uVar11 = (**(code **)(*(longlong *)this + 0x2c8))(this);
            in_stack_fffffffffffffab8 = CONCAT44(uVar36,local_4f0);
            in_stack_fffffffffffffa70 = CONCAT44(uVar8,iVar27);
            in_stack_fffffffffffffa58 = (double)CONCAT44(uVar14,uVar11);
            FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a81d00,0x393,
                         in_stack_fffffffffffffa58,uVar10,local_4f4,in_stack_fffffffffffffa70,iVar7,
                         local_4ec,local_4f8,local_4e4,local_4e0,uVar18,uVar12,
                         *(undefined4 *)(lVar23 + 0x70),in_stack_fffffffffffffab8,0,local_478,
                         this + 0x27fc,uVar13);
            iVar7 = local_50c;
            iVar27 = local_510;
            if (local_4c8 != (longlong *)0x0) {
              in_stack_fffffffffffffa58 =
                   (double)((ulonglong)in_stack_fffffffffffffa58 & 0xffffffffffffff00);
              (**(code **)*local_4c8)
                        (local_4c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_4c0,
                         in_stack_fffffffffffffa58);
              local_4c8 = (longlong *)0x0;
            }
          }
          uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffa58 >> 0x20);
          uVar36 = (undefined4)((ulonglong)in_stack_fffffffffffffa70 >> 0x20);
          local_498 = local_498 + 1;
        } while (local_498 < (int)local_514);
        uVar14 = local_4ec;
      }
      if (0 < (int)local_514) {
        lVar23 = *(longlong *)(this + 0x588);
        uVar12 = (**(code **)(*(longlong *)this + 0x778))(this);
        uVar13 = (**(code **)(*(longlong *)this + 0x2c8))(this);
        FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a2db20,0x45f,
                     CONCAT44(uVar8,uVar13),uVar12,(int)local_450,CONCAT44(uVar36,(int)local_448),
                     (int)local_440,uVar14,local_4f8,local_4e4,local_4e0,local_514,local_50c,
                     local_510,lVar23 + 200,this + 0x27fc);
      }
    }
    pUVar1 = local_430;
    uVar16 = (ulonglong)_tls_index;
    lVar23 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar23) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(local_430 + 8));
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar23) = *(int *)(&DAT_01160390 + lVar23) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + lVar23) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + 8 + lVar23)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + 0x10 + lVar23) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar23) * 0x20 + 0x18 + lVar23) = 0;
    CSharedRWLock::Done(*(void **)(pUVar1 + 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 + lVar23 * 4) = *(int *)(&DAT_01579d70 + lVar23 * 4) + -1;
  }
  return;
}

