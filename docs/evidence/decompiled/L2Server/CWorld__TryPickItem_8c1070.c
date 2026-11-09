// CWorld::TryPickItem() @ 0x8c1070 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWorld::TryPickItem() */

void __thiscall CWorld::TryPickItem(CWorld *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  User *pUVar4;
  undefined8 uVar5;
  double *pdVar6;
  double *pdVar7;
  undefined8 uVar8;
  longlong lVar9;
  CContributeData *pCVar10;
  longlong *plVar11;
  CItem *in_RDX;
  longlong lVar12;
  ulonglong uVar13;
  CCreature *in_R8;
  undefined8 extraout_XMM0_Qa;
  double dVar14;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar15;
  longlong local_50;
  longlong local_48;
  undefined1 local_38 [32];
  
  uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  if ((DAT_198e7d34 & 1) == 0) {
    DAT_198e7d34 = DAT_198e7d34 | 1;
    _DAT_198e7d30 = FUN_00401500(u_CWorld__TryPickItem___00a9f408);
  }
  uVar13 = (ulonglong)_tls_index;
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar1) * 8) =
       u_CWorld__TryPickItem___00a9f408;
  if (in_RDX == (CItem *)0x0) {
    FUN_0064db10(&DAT_06f90a90,2,s_item_null_at_file__s___line__d__009b7210,
                 s___world_server_cpp_00a9cdd0,0xa3f);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (*(longlong *)(in_RDX + 0x30) == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_item_data_null_at_file__s___line_00a9e338,
                 s___world_server_cpp_00a9cdd0,0xa45);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (in_R8 == (CCreature *)0x0) {
    FUN_0064db10(&DAT_06f90a90,2,s_creature_null_at_file__s___line__00a9ea60,
                 s___world_server_cpp_00a9cdd0,0xa4b);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (*(longlong *)(in_R8 + 0x588) == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_creature_data_null_at_file__s___l_00a9ea30,
                 s___world_server_cpp_00a9cdd0,0xa51);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  cVar2 = (**(code **)(*(longlong *)in_RDX + 0x30))();
  if (cVar2 == '\0') {
    FUN_0064db10(&DAT_06f90a90,2,s____s___d__item_is_not_a_item__00a9f3e7 + 1,
                 s___world_server_cpp_00a9cdd0,CONCAT44(uVar15,0xa57));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  cVar2 = (**(code **)(*(longlong *)in_R8 + 0x28))();
  if (cVar2 != '\0') {
    if (*(int *)(*(longlong *)(in_R8 + 0x588) + 0x344) == 2) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    pUVar4 = (User *)(**(code **)(*(longlong *)in_R8 + 0x58))();
    bVar3 = User::IsNowTrade(pUVar4);
    if (bVar3) {
      uVar5 = (**(code **)(*(longlong *)in_R8 + 0x58))();
      lVar12 = FUN_0054b280(uVar5);
      if (lVar12 != 0) {
        pUVar4 = (User *)(**(code **)(*(longlong *)in_R8 + 0x58))();
        User::TradeCancel(pUVar4);
      }
      lVar12 = (**(code **)(*(longlong *)in_R8 + 0x58))();
      CSocket::Send(*(CSocket **)(lVar12 + 0x2670),&DAT_00979998,100,0x95,0);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
  }
  if (*(char *)(*(longlong *)(in_RDX + 0x30) + 0x50) == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  pdVar6 = (double *)(**(code **)(*(longlong *)in_R8 + 0xa8))();
  pdVar7 = (double *)(**(code **)(*(longlong *)in_RDX + 0xa8))(extraout_XMM0_Qa,local_38);
  lVar12 = DAT_198e7b78;
  dVar14 = (*pdVar7 - *pdVar6) * (*pdVar7 - *pdVar6) +
           (pdVar7[1] - pdVar6[1]) * (pdVar7[1] - pdVar6[1]);
  if (_DAT_00a9f3e0 < dVar14) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (DAT_198e7b78 == 0) {
    uVar5 = CONCAT44(uVar15,0x7d);
    dVar14 = (double)FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                                  s_d__work_l2server_world_h_0097e680,uVar5);
    uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
  }
  uVar5 = (**(code **)(*(longlong *)in_R8 + 0xa8))(dVar14,local_38);
  uVar8 = (**(code **)(*(longlong *)in_RDX + 0xa8))(extraout_XMM0_Qa_00,&local_50);
  cVar2 = FUN_005cfac0(lVar12,uVar8,uVar5);
  if (cVar2 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  cVar2 = (**(code **)(*(longlong *)in_R8 + 0x28))();
  if (((cVar2 == '\0') || (cVar2 = (**(code **)(*(longlong *)in_RDX + 0x160))(), cVar2 == '\0')) ||
     (*(int *)(*(longlong *)(in_RDX + 0x38) + 0x10) != 8)) {
LAB_008c16a7:
    pCVar10 = (CContributeData *)FUN_007f0320(in_RDX + 0x54);
    iVar1 = *(int *)(*(longlong *)(in_RDX + 0x30) + 100);
    if ((iVar1 == 0) || (pCVar10 == (CContributeData *)0x0)) {
      PickItem(this,in_RDX,in_R8);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else if (iVar1 == 1) {
      cVar2 = CContributeData::PickableIn2Sec(pCVar10);
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*(longlong *)in_R8 + 0x28))();
        if (cVar2 == '\0') {
          cVar2 = (**(code **)(*(longlong *)in_R8 + 0xe8))();
          if (cVar2 != '\0') {
            plVar11 = (longlong *)(**(code **)(*(longlong *)in_R8 + 0x118))();
            lVar12 = (**(code **)(*plVar11 + 0x740))(plVar11);
            if (lVar12 != 0) {
              if (*(int *)(*(longlong *)(in_RDX + 0x30) + 0x88) < 1) {
                CSocket::Send(*(CSocket **)(lVar12 + 0x2670),s_cdddd_00977f68,100,0x38,
                              CONCAT44(uVar15,1),3,*(undefined4 *)(in_RDX + 0x28));
              }
              else {
                CSocket::Send(*(CSocket **)(lVar12 + 0x2670),s_cdddddd_00994608,100,0x172,
                              CONCAT44(uVar15,2),1,*(int *)(*(longlong *)(in_RDX + 0x30) + 0x88),3,
                              *(undefined4 *)(in_RDX + 0x28));
              }
            }
          }
        }
        else if (*(int *)(*(longlong *)(in_RDX + 0x30) + 0x88) < 1) {
          lVar12 = (**(code **)(*(longlong *)in_R8 + 0x58))();
          CSocket::Send(*(CSocket **)(lVar12 + 0x2670),s_cdddd_00977f68,100,0x38,CONCAT44(uVar15,1),
                        3,*(undefined4 *)(in_RDX + 0x28));
        }
        else {
          lVar12 = (**(code **)(*(longlong *)in_R8 + 0x58))();
          CSocket::Send(*(CSocket **)(lVar12 + 0x2670),s_cdddddd_00994608,100,0x172,
                        CONCAT44(uVar15,2),1,*(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x88),3,
                        *(undefined4 *)(in_RDX + 0x28));
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                                       0x4c158) * 4) + -1;
      }
      else {
        PickItem(this,in_RDX,in_R8);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                                       0x4c158) * 4) + -1;
      }
    }
    else if (iVar1 == 2) {
      cVar2 = (**(code **)(*(longlong *)pCVar10 + 0x2d8))(pCVar10);
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*(longlong *)in_R8 + 0x28))();
        if (cVar2 != '\0') {
          if (*(int *)(*(longlong *)(in_RDX + 0x30) + 0x88) < 1) {
            lVar12 = (**(code **)(*(longlong *)in_R8 + 0x58))();
            CSocket::Send(*(CSocket **)(lVar12 + 0x2670),s_cdddd_00977f68,100,0x38,
                          CONCAT44(uVar15,1),3,*(undefined4 *)(in_RDX + 0x28));
          }
          else {
            lVar12 = (**(code **)(*(longlong *)in_R8 + 0x58))();
            CSocket::Send(*(CSocket **)(lVar12 + 0x2670),s_cdddddd_00994608,100,0x172,
                          CONCAT44(uVar15,2),1,*(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x88),
                          3,*(undefined4 *)(in_RDX + 0x28));
          }
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                                       0x4c158) * 4) + -1;
      }
      else {
        PickItem(this,in_RDX,in_R8);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                                       0x4c158) * 4) + -1;
      }
    }
    else {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Invalid_item_state__d__00a9f3a0,
                   u___world_server_cpp_00a9ca40,CONCAT44(uVar15,0xaf0),iVar1);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8)
                                   + 0x4c158) * 4) + -1;
    }
  }
  else {
    pUVar4 = (User *)(**(code **)(*(longlong *)in_R8 + 0x58))();
    lVar12 = User::GetPledge(pUVar4);
    if (lVar12 != 0) {
      pUVar4 = (User *)(**(code **)(*(longlong *)in_R8 + 0x58))();
      lVar12 = User::GetPledge(pUVar4);
      if (*(longlong *)(lVar12 + 0x78) != 0) {
        uVar5 = (**(code **)(*(longlong *)in_R8 + 0x58))();
        cVar2 = FUN_005450c0(uVar5,8);
        if (cVar2 != '\0') {
          pUVar4 = (User *)(**(code **)(*(longlong *)in_R8 + 0x58))();
          lVar12 = User::GetPledge(pUVar4);
          lVar9 = (**(code **)(**(longlong **)(lVar12 + 0x78) + 0xb0))();
          FUN_00573480(lVar9 + 0x458,&local_50,in_RDX + 0x28);
          lVar12 = *(longlong *)(lVar9 + 0x460);
          if ((local_50 == 0) || (local_50 != lVar9 + 0x458)) {
            uVar15 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (local_48 == lVar12) {
            lVar12 = (**(code **)(*(longlong *)in_R8 + 0x58))();
            FUN_00410920(*(undefined8 *)(lVar12 + 0x2670),0x28e);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                                 0x4c158) * 4) + -1;
            return;
          }
          if (local_50 == 0) {
            lVar12 = local_50;
            FUN_00912aa0(0,0,0,0,0);
            uVar15 = (undefined4)((ulonglong)lVar12 >> 0x20);
          }
          if (local_48 == *(longlong *)(local_50 + 8)) {
            uVar15 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          goto LAB_008c16a7;
        }
      }
    }
    lVar12 = (**(code **)(*(longlong *)in_R8 + 0x58))();
    FUN_00410920(*(undefined8 *)(lVar12 + 0x2670),0x292);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

