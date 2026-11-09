// bool CWorld::VehicleLeaveWorld(CVehicle *pVehicle) @ 0x8c0000 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWorld::VehicleLeaveWorld(CVehicle *pVehicle) */

bool __thiscall CWorld::VehicleLeaveWorld(CWorld *this,CVehicle *pVehicle)

{
  longlong lVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  longlong *plVar6;
  CVehicle *pCVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  CStaticObject *pCVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int local_res10;
  ulonglong in_stack_fffffffffffff618;
  undefined1 local_9d8 [8];
  ulonglong local_9d0;
  ulonglong local_9c8;
  longlong local_9c0;
  CStaticObject *local_9b8;
  longlong local_9b0;
  undefined8 local_9a8;
  ulonglong local_9a0;
  ulonglong local_998;
  ulonglong local_990;
  longlong local_980;
  undefined8 local_978;
  undefined8 uStack_970;
  undefined8 local_968;
  undefined8 uStack_960;
  undefined8 local_958;
  undefined8 uStack_950;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined4 local_938;
  undefined4 uStack_934;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined4 *local_928;
  undefined4 local_918;
  undefined4 uStack_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined8 local_908;
  undefined4 local_8f8;
  undefined4 uStack_8f4;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  undefined4 local_8e8;
  undefined4 uStack_8e4;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined8 local_8d8;
  ulonglong local_8d0;
  ulonglong local_8c8;
  ulonglong local_8c0;
  undefined8 local_8b8;
  ulonglong local_8b0;
  ulonglong local_8a8;
  ulonglong local_8a0;
  undefined8 local_898;
  ulonglong local_890;
  ulonglong local_888;
  ulonglong local_880;
  undefined8 local_878;
  ulonglong local_870;
  ulonglong local_868;
  ulonglong local_860;
  int local_858 [2];
  undefined8 auStack_850 [260];
  
  local_908 = 0xfffffffffffffffe;
  if ((DAT_198e7d2c & 1) == 0) {
    DAT_198e7d2c = DAT_198e7d2c | 1;
    _DAT_198e7d28 = FUN_00401500(u_bool_CWorld__VehicleLeaveWorld_C_00a9f310);
  }
  uVar15 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CWorld__VehicleLeaveWorld_C_00a9f310;
  if (*(longlong *)(pVehicle + 8) == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_pVehicle_null_at_file__s___line__00a9e260,
                 s___world_server_cpp_00a9cdd0,0x8d6);
    lVar9 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + lVar9 * 4) = *(int *)(&DAT_01579d70 + lVar9 * 4) + -1;
  }
  else {
    lVar9 = CContainerDB::GetContainer
                      (&DAT_0e289b50,
                       *(undefined4 *)(**(longlong **)(*(longlong *)(pVehicle + 8) + 0x38) + 0x14));
    local_980 = lVar9;
    if (lVar9 == 0) {
      FUN_0064db10(&DAT_06f90a90,2,s_container_NULL_at_file___s___lin_00a9f2e0,
                   s___world_server_cpp_00a9cdd0,0x8de);
      lVar9 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + lVar9 * 4) = *(int *)(&DAT_01579d70 + lVar9 * 4) + -1;
    }
    else {
      CContainerDB::GatherNeighborWorldContainerIndex(&DAT_0e289b50,local_858,lVar9);
      local_928 = &DAT_00bf7c30;
      iVar2 = FUN_007f01d0();
      uVar13 = (ulonglong)DAT_00bf7c30;
      DVar3 = GetTickCount();
      lVar10 = (longlong)iVar2 * 0x20;
      if ((*(longlong *)(&DAT_0e4466f0 + lVar10) == 0) ||
         ((ulonglong)
          (*(longlong *)(&DAT_0e4466f8 + lVar10) - *(longlong *)(&DAT_0e4466f0 + lVar10) >> 3) <=
          uVar13)) {
        in_stack_fffffffffffff618 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar10) + uVar13 * 8) = (ulonglong)DVar3;
      local_9d0 = 0;
      local_9c8 = 0;
      local_9c0 = 0;
      CContainerIndex::ReadLock(local_858);
      local_res10 = 0;
      local_9b0 = 0;
      if (0 < local_858[0]) {
        do {
          lVar10 = local_9b0;
          iVar2 = FUN_00787240(auStack_850[local_9b0]);
          if (iVar2 != -1) {
            while (-1 < iVar2) {
              if (iVar2 < DAT_00bf7170) {
                uVar5 = *(uint *)(DAT_0e412100 + (longlong)iVar2 * 4);
                lVar9 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8);
                if ((*(int *)(lVar9 + 0x4c158) < 0) || (DAT_0e427b30 <= *(int *)(lVar9 + 0x4c158)))
                {
                  in_stack_fffffffffffff618 =
                       CONCAT44((int)(in_stack_fffffffffffff618 >> 0x20),0x84c);
                  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                               u_d__work_l2server_ThreadSafeLibra_00976da0,in_stack_fffffffffffff618
                               ,*(undefined4 *)
                                 (*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                 0x4c158));
                  pCVar11 = (CStaticObject *)0x0;
                }
                else {
                  uVar4 = uVar5 & 0xfffff;
                  if (uVar4 < 70000) {
                    if ((uint)(byte)(&DAT_00fae5d8)[uVar4] == (uVar5 >> 0x14 & 0x7f)) {
                      if ((&DAT_00f25a58)
                          [(longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8)
                                   + 0x4c158) + (ulonglong)uVar4 * 8] == '\0') {
                        pCVar11 = (CStaticObject *)0x0;
                      }
                      else {
                        pCVar11 = *(CStaticObject **)(&DAT_00fbf748 + (ulonglong)uVar4 * 8);
                      }
                    }
                    else {
                      pCVar11 = (CStaticObject *)0x0;
                    }
                  }
                  else {
                    pCVar11 = (CStaticObject *)0x0;
                  }
                }
                local_9b8 = pCVar11;
                if ((pCVar11 != (CStaticObject *)0x0) &&
                   (pCVar11 != *(CStaticObject **)(pVehicle + 8))) {
                  (**(code **)(*(longlong *)pCVar11 + 8))
                            (pCVar11,s___world_server_cpp_00a9cdd0,0x8ee,0xb);
                  uVar8 = local_9c8;
                  uVar13 = local_9d0;
                  if (local_9d0 != 0) {
                    uVar12 = (longlong)(local_9c8 - local_9d0) >> 3;
                    uVar14 = (longlong)(local_9c0 - local_9d0) >> 3;
                    if (uVar12 < uVar14) {
                      local_9a8 = 0;
                      if (uVar14 < uVar12) {
                        in_stack_fffffffffffff618 = 0;
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      local_9a0 = uVar13;
                      local_8d8 = local_9a8;
                      local_8d0 = uVar13;
                      local_998 = uVar12;
                      local_990 = uVar14;
                      local_8c8 = uVar12;
                      local_8c0 = uVar14;
                      if (uVar14 < uVar12 + 1) {
                        in_stack_fffffffffffff618 = 0;
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      *(CStaticObject **)(uVar13 + uVar12 * 8) = pCVar11;
                      local_9c8 = local_8d0 + (uVar12 + 1) * 8;
                      goto LAB_008c0521;
                    }
                  }
                  if (local_9c8 < local_9d0) {
                    in_stack_fffffffffffff618 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  uVar13 = local_9d0;
                  local_978 = local_9d8;
                  uStack_970 = uVar8;
                  if ((local_9d0 == 0) || ((longlong)(local_9c8 - local_9d0) >> 3 == 0)) {
                    lVar9 = 0;
                  }
                  else {
                    if (local_9c8 < local_9d0) {
                      in_stack_fffffffffffff618 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    lVar9 = (longlong)(uVar8 - uVar13) >> 3;
                  }
                  local_938 = (undefined4)local_978;
                  uStack_934 = local_978._4_4_;
                  uStack_930 = (undefined4)uStack_970;
                  uStack_92c = uStack_970._4_4_;
                  FUN_00905870(local_9d8,&local_938,1,&local_9b8);
                  uVar13 = local_9d0;
                  if (local_9c8 < local_9d0) {
                    in_stack_fffffffffffff618 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  uVar13 = uVar13 + lVar9 * 8;
                  if ((local_9c8 < uVar13) || (uVar13 < local_9d0)) {
                    in_stack_fffffffffffff618 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                }
              }
LAB_008c0521:
              if ((DAT_00bf7170 <= iVar2) ||
                 (iVar2 = *(int *)((longlong)iVar2 * 0x910 + 0x58 + DAT_0e4120a8), iVar2 == -1))
              break;
            }
            lVar10 = local_9b0;
          }
          iVar2 = FUN_00787250(auStack_850[lVar10]);
          if (iVar2 != -1) {
            while (-1 < iVar2) {
              if (iVar2 < DAT_00bf71c0) {
                uVar5 = *(uint *)(DAT_0e412190 + (longlong)iVar2 * 4);
                lVar9 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8);
                if ((*(int *)(lVar9 + 0x4c158) < 0) || (DAT_0e427b30 <= *(int *)(lVar9 + 0x4c158)))
                {
                  in_stack_fffffffffffff618 =
                       CONCAT44((int)(in_stack_fffffffffffff618 >> 0x20),0x84c);
                  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                               u_d__work_l2server_ThreadSafeLibra_00976da0,in_stack_fffffffffffff618
                               ,*(undefined4 *)
                                 (*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                 0x4c158));
                  pCVar11 = (CStaticObject *)0x0;
                }
                else {
                  uVar4 = uVar5 & 0xfffff;
                  if (uVar4 < 900000) {
                    if ((uint)(byte)(&DAT_067d0e08)[uVar4] == (uVar5 >> 0x14 & 0x7f)) {
                      if ((&DAT_060f3108)
                          [(longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8)
                                   + 0x4c158) + (ulonglong)uVar4 * 8] == '\0') {
                        pCVar11 = (CStaticObject *)0x0;
                      }
                      else {
                        pCVar11 = *(CStaticObject **)(&DAT_068ac9a8 + (ulonglong)uVar4 * 8);
                      }
                    }
                    else {
                      pCVar11 = (CStaticObject *)0x0;
                    }
                  }
                  else {
                    pCVar11 = (CStaticObject *)0x0;
                  }
                }
                local_9b8 = pCVar11;
                if ((pCVar11 != (CStaticObject *)0x0) &&
                   (pCVar11 != *(CStaticObject **)(pVehicle + 8))) {
                  (**(code **)(*(longlong *)pCVar11 + 8))
                            (pCVar11,s___world_server_cpp_00a9cdd0,0x8ee,0xb);
                  uVar8 = local_9c8;
                  uVar13 = local_9d0;
                  if (local_9d0 != 0) {
                    uVar12 = (longlong)(local_9c8 - local_9d0) >> 3;
                    uVar14 = (longlong)(local_9c0 - local_9d0) >> 3;
                    if (uVar12 < uVar14) {
                      local_9a8 = 0;
                      if (uVar14 < uVar12) {
                        in_stack_fffffffffffff618 = 0;
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      local_9a0 = uVar13;
                      local_878 = local_9a8;
                      local_870 = uVar13;
                      local_998 = uVar12;
                      local_990 = uVar14;
                      local_868 = uVar12;
                      local_860 = uVar14;
                      if (uVar14 < uVar12 + 1) {
                        in_stack_fffffffffffff618 = 0;
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      *(CStaticObject **)(uVar13 + uVar12 * 8) = pCVar11;
                      local_9c8 = local_870 + (uVar12 + 1) * 8;
                      goto LAB_008c085a;
                    }
                  }
                  if (local_9c8 < local_9d0) {
                    in_stack_fffffffffffff618 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  uVar13 = local_9d0;
                  local_968 = local_9d8;
                  uStack_960 = uVar8;
                  if ((local_9d0 == 0) || ((longlong)(local_9c8 - local_9d0) >> 3 == 0)) {
                    lVar9 = 0;
                  }
                  else {
                    if (local_9c8 < local_9d0) {
                      in_stack_fffffffffffff618 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    lVar9 = (longlong)(uVar8 - uVar13) >> 3;
                  }
                  local_8e8 = (undefined4)local_968;
                  uStack_8e4 = local_968._4_4_;
                  uStack_8e0 = (undefined4)uStack_960;
                  uStack_8dc = uStack_960._4_4_;
                  FUN_00905870(local_9d8,&local_8e8,1,&local_9b8);
                  uVar13 = local_9d0;
                  if (local_9c8 < local_9d0) {
                    in_stack_fffffffffffff618 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  uVar13 = uVar13 + lVar9 * 8;
                  if ((local_9c8 < uVar13) || (uVar13 < local_9d0)) {
                    in_stack_fffffffffffff618 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                }
              }
LAB_008c085a:
              if ((DAT_00bf71c0 <= iVar2) ||
                 (iVar2 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar2 * 0x90), iVar2 == -1))
              break;
            }
            lVar10 = local_9b0;
          }
          uVar5 = FUN_00787270(auStack_850[lVar10]);
          if (uVar5 != 0xffffffff) {
            while (-1 < (int)uVar5) {
              if ((int)uVar5 < DAT_00bf7210) {
                pCVar11 = CStaticObject::GetObject
                                    ((CStaticObject *)
                                     (ulonglong)*(uint *)(DAT_0e412220 + (longlong)(int)uVar5 * 4),
                                     uVar5);
                local_9b8 = pCVar11;
                if ((pCVar11 != (CStaticObject *)0x0) &&
                   (pCVar11 != *(CStaticObject **)(pVehicle + 8))) {
                  (**(code **)(*(longlong *)pCVar11 + 8))
                            (pCVar11,s___world_server_cpp_00a9cdd0,0x8ee,0xb);
                  uVar8 = local_9c8;
                  uVar13 = local_9d0;
                  if (local_9d0 != 0) {
                    uVar12 = (longlong)(local_9c8 - local_9d0) >> 3;
                    uVar14 = (longlong)(local_9c0 - local_9d0) >> 3;
                    if (uVar12 < uVar14) {
                      local_9a8 = 0;
                      if (uVar14 < uVar12) {
                        in_stack_fffffffffffff618 = 0;
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      local_9a0 = uVar13;
                      local_8b8 = local_9a8;
                      local_8b0 = uVar13;
                      local_998 = uVar12;
                      local_990 = uVar14;
                      local_8a8 = uVar12;
                      local_8a0 = uVar14;
                      if (uVar14 < uVar12 + 1) {
                        in_stack_fffffffffffff618 = 0;
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      *(CStaticObject **)(uVar13 + uVar12 * 8) = pCVar11;
                      local_9c8 = local_8b0 + (uVar12 + 1) * 8;
                      goto LAB_008c0abf;
                    }
                  }
                  if (local_9c8 < local_9d0) {
                    in_stack_fffffffffffff618 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  uVar13 = local_9d0;
                  local_948 = local_9d8;
                  uStack_940 = uVar8;
                  if ((local_9d0 == 0) || ((longlong)(local_9c8 - local_9d0) >> 3 == 0)) {
                    lVar9 = 0;
                  }
                  else {
                    if (local_9c8 < local_9d0) {
                      in_stack_fffffffffffff618 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    lVar9 = (longlong)(uVar8 - uVar13) >> 3;
                  }
                  local_8f8 = (undefined4)local_948;
                  uStack_8f4 = local_948._4_4_;
                  uStack_8f0 = (undefined4)uStack_940;
                  uStack_8ec = uStack_940._4_4_;
                  FUN_00905870(local_9d8,&local_8f8,1,&local_9b8);
                  uVar13 = local_9d0;
                  if (local_9c8 < local_9d0) {
                    in_stack_fffffffffffff618 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  uVar13 = uVar13 + lVar9 * 8;
                  if ((local_9c8 < uVar13) || (uVar13 < local_9d0)) {
                    in_stack_fffffffffffff618 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                }
              }
LAB_008c0abf:
              if ((DAT_00bf7210 <= (int)uVar5) ||
                 (uVar5 = *(uint *)((longlong)(int)uVar5 * 0xa8 + 0x58 + DAT_0e4121c8),
                 uVar5 == 0xffffffff)) break;
            }
            lVar10 = local_9b0;
          }
          iVar2 = FUN_00787260(auStack_850[lVar10]);
          lVar9 = local_980;
          while (local_980 = lVar9, iVar2 != -1) {
            plVar6 = (longlong *)CContainerDB::GetContainer(&DAT_0e289b50,iVar2);
            pCVar7 = CVehicleDB::FindVehicle(&DAT_0e8aa420,*(int *)(*plVar6 + 0x18));
            local_9b8 = (CStaticObject *)pCVar7;
            if (pCVar7 == (CVehicle *)0x0) {
              in_stack_fffffffffffff618 = CONCAT44((int)(in_stack_fffffffffffff618 >> 0x20),0x8ee);
              FUN_0064db10(&DAT_06f90a90,2,s_vehicle_null_at_file__s___line___00a25548,
                           s___world_server_cpp_00a9cdd0,in_stack_fffffffffffff618);
            }
            else {
              if (pCVar7 != *(CVehicle **)(pVehicle + 8)) {
                (**(code **)(*(longlong *)pCVar7 + 8))
                          (pCVar7,s___world_server_cpp_00a9cdd0,0x8ee,0xb);
                uVar8 = local_9c8;
                uVar13 = local_9d0;
                if (local_9d0 != 0) {
                  uVar14 = (longlong)(local_9c8 - local_9d0) >> 3;
                  uVar12 = (longlong)(local_9c0 - local_9d0) >> 3;
                  if (uVar14 < uVar12) {
                    local_9a8 = 0;
                    if (uVar12 < uVar14) {
                      in_stack_fffffffffffff618 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    local_9a0 = uVar13;
                    local_898 = local_9a8;
                    local_890 = uVar13;
                    local_998 = uVar14;
                    local_990 = uVar12;
                    local_888 = uVar14;
                    local_880 = uVar12;
                    if (uVar12 < uVar14 + 1) {
                      in_stack_fffffffffffff618 = 0;
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    *(CVehicle **)(uVar13 + uVar14 * 8) = pCVar7;
                    local_9c8 = local_890 + (uVar14 + 1) * 8;
                    lVar10 = local_9b0;
                    goto LAB_008c0d38;
                  }
                }
                if (local_9c8 < local_9d0) {
                  in_stack_fffffffffffff618 = 0;
                  FUN_00912aa0(0,0,0,0,0);
                }
                uVar13 = local_9d0;
                local_958 = local_9d8;
                uStack_950 = uVar8;
                if ((local_9d0 == 0) || ((longlong)(local_9c8 - local_9d0) >> 3 == 0)) {
                  lVar9 = 0;
                }
                else {
                  if (local_9c8 < local_9d0) {
                    in_stack_fffffffffffff618 = 0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  lVar9 = (longlong)(uVar8 - uVar13) >> 3;
                }
                local_918 = (undefined4)local_958;
                uStack_914 = local_958._4_4_;
                uStack_910 = (undefined4)uStack_950;
                uStack_90c = uStack_950._4_4_;
                FUN_00905870(local_9d8,&local_918,1,&local_9b8);
                uVar13 = local_9d0;
                if (local_9c8 < local_9d0) {
                  in_stack_fffffffffffff618 = 0;
                  FUN_00912aa0(0,0,0,0,0);
                }
                uVar13 = uVar13 + lVar9 * 8;
                if ((local_9c8 < uVar13) || (uVar13 < local_9d0)) {
                  in_stack_fffffffffffff618 = 0;
                  FUN_00912aa0(0,0,0,0,0);
                  lVar10 = local_9b0;
                }
                else {
                  lVar10 = local_9b0;
                }
              }
LAB_008c0d38:
              in_stack_fffffffffffff618 = in_stack_fffffffffffff618 & 0xffffffffffffff00;
              (*(code *)**(undefined8 **)pCVar7)
                        (pCVar7,s___world_server_cpp_00a9cdd0,0x8ee,0xb,in_stack_fffffffffffff618);
            }
            lVar9 = local_980;
            iVar2 = *(int *)(*(longlong *)auStack_850[lVar10] + 0x1c);
          }
          local_res10 = local_res10 + 1;
          local_9b0 = lVar10 + 1;
        } while (local_res10 < local_858[0]);
      }
      CContainerIndex::ReadUnlock(local_858);
      iVar2 = 0;
      uVar13 = 0;
      while( true ) {
        if (local_9d0 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (longlong)(local_9c8 - local_9d0) >> 3;
        }
        if (uVar8 <= (ulonglong)(longlong)iVar2) break;
        if ((local_9d0 == 0) || ((ulonglong)((longlong)(local_9c8 - local_9d0) >> 3) <= uVar13)) {
          in_stack_fffffffffffff618 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        plVar6 = *(longlong **)(local_9d0 + uVar13 * 8);
        (**(code **)(*plVar6 + 0x278))(plVar6,*(undefined8 *)(pVehicle + 8));
        (**(code **)(**(longlong **)(pVehicle + 8) + 0x278))(*(longlong **)(pVehicle + 8),plVar6);
        in_stack_fffffffffffff618 = in_stack_fffffffffffff618 & 0xffffffffffffff00;
        (**(code **)*plVar6)
                  (plVar6,s___world_server_cpp_00a9cdd0,0x8ee,0xb,in_stack_fffffffffffff618);
        iVar2 = iVar2 + 1;
        uVar13 = uVar13 + 1;
      }
      if (local_9d0 != 0) {
        FUN_0066e730(&DAT_01557e00);
      }
      local_9d0 = 0;
      local_9c8 = 0;
      local_9c0 = 0;
      iVar2 = FUN_007f01d0();
      uVar13 = (ulonglong)DAT_00bf7c30;
      lVar10 = (longlong)iVar2 * 0x20;
      if ((*(longlong *)(&DAT_0e446530 + lVar10) == 0) ||
         ((ulonglong)
          (*(longlong *)(&DAT_0e446538 + lVar10) - *(longlong *)(&DAT_0e446530 + lVar10) >> 3) <=
          uVar13)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar1 = *(longlong *)(&DAT_0e446530 + lVar10);
      DVar3 = GetTickCount();
      if ((*(longlong *)(&DAT_0e4466f0 + lVar10) == 0) ||
         ((ulonglong)
          (*(longlong *)(&DAT_0e4466f8 + lVar10) - *(longlong *)(&DAT_0e4466f0 + lVar10) >> 3) <=
          uVar13)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      plVar6 = (longlong *)(lVar1 + uVar13 * 8);
      *plVar6 = *plVar6 + ((ulonglong)DVar3 -
                          *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar10) + uVar13 * 8));
      CContainer::PopVehicle(lVar9,*(undefined8 *)(pVehicle + 8));
      lVar9 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + lVar9 * 4) = *(int *)(&DAT_01579d70 + lVar9 * 4) + -1;
    }
  }
  return SUB81(lVar9,0);
}

