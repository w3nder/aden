// bool CWorld::VehicleEnterWorld(CVehicle *pVehicle, FVector pos) @ 0x8b67c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWorld::VehicleEnterWorld(CVehicle *pVehicle, FVector pos) */

void __thiscall CWorld::VehicleEnterWorld(undefined8 param_1,longlong param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  int iVar4;
  DWORD DVar5;
  int iVar6;
  CStaticObject *pCVar7;
  longlong *plVar8;
  CVehicle *pCVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  ulonglong in_stack_fffffffffffff768;
  undefined4 uVar16;
  undefined8 local_878;
  undefined8 local_870;
  undefined8 local_868;
  undefined8 local_860;
  int local_858 [2];
  undefined8 local_850 [260];
  
  local_860 = 0xfffffffffffffffe;
  if ((DAT_198e7c54 & 1) == 0) {
    DAT_198e7c54 = DAT_198e7c54 | 1;
    _DAT_198e7c50 = FUN_00401500(u_bool_CWorld__VehicleEnterWorld_C_00a9e290);
  }
  uVar15 = (ulonglong)_tls_index;
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar4) * 8) =
       u_bool_CWorld__VehicleEnterWorld_C_00a9e290;
  uVar16 = (undefined4)(in_stack_fffffffffffff768 >> 0x20);
  if (*(longlong *)(param_2 + 8) == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_pVehicle_null_at_file__s___line__00a9e260,
                 s___world_server_cpp_00a9cdd0,CONCAT44(uVar16,0x89e));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    dVar1 = *(double *)(param_2 + 0x18);
    dVar2 = *(double *)(param_2 + 0x10);
    lVar12 = DAT_198e7b78;
    if (DAT_198e7b78 == 0) {
      in_stack_fffffffffffff768 = CONCAT44(uVar16,0x7d);
      FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                   s_d__work_l2server_world_h_0097e680,in_stack_fffffffffffff768);
      lVar12 = 0;
    }
    uVar11 = (int)dVar1 + 0x40000 >> 0xf;
    uVar10 = (int)dVar2 + 0x50000 >> 0xf;
    if (((uVar10 < 0x14) && (uVar11 < 0x10)) &&
       (*(longlong *)
         (lVar12 + 0x4c0 + ((longlong)(int)(uVar10 + 10) * 0x10 + (longlong)(int)(uVar11 + 10)) * 8)
        != 0)) {
      lVar12 = CContainerDB::GetWorldContainer
                         (&DAT_0e289b50,(int)*(double *)(param_2 + 0x10),
                          (int)*(double *)(param_2 + 0x18),(int)*(double *)(param_2 + 0x20));
      if (lVar12 == 0) {
        FUN_0064db10(&DAT_06f90a90,2,s_maplock_NULL_pos__d___d___at_fil_00a92398,
                     (int)*(double *)(param_2 + 0x10),(int)*(double *)(param_2 + 0x18),
                     s___world_server_cpp_00a9cdd0,0x8ad);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                       0x4c158) * 4) + -1;
      }
      else {
        local_878 = *(undefined8 *)(param_2 + 0x10);
        local_870 = *(undefined8 *)(param_2 + 0x18);
        local_868 = *(undefined8 *)(param_2 + 0x20);
        (**(code **)(**(longlong **)(param_2 + 8) + 0x2d8))(*(longlong **)(param_2 + 8),&local_878);
        CContainer::PushVehicle(lVar12,*(undefined8 *)(param_2 + 8));
        CContainerDB::GatherNeighborWorldContainerIndex(&DAT_0e289b50,local_858,lVar12);
        iVar4 = FUN_007f01d0();
        uVar13 = (ulonglong)DAT_00bf7c10;
        DVar5 = GetTickCount();
        lVar12 = (longlong)iVar4 * 0x20;
        if ((*(longlong *)(&DAT_0e4466f0 + lVar12) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e4466f8 + lVar12) - *(longlong *)(&DAT_0e4466f0 + lVar12) >> 3) <=
            uVar13)) {
          in_stack_fffffffffffff768 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar12) + uVar13 * 8) = (ulonglong)DVar5;
        CContainerIndex::ReadLock(local_858);
        iVar4 = 0;
        if (0 < local_858[0]) {
          puVar14 = local_850;
          do {
            iVar6 = FUN_00787240(*puVar14);
            if (iVar6 != -1) {
              while (-1 < iVar6) {
                if (iVar6 < DAT_00bf7170) {
                  uVar10 = *(uint *)(DAT_0e412100 + (longlong)iVar6 * 4);
                  lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8);
                  if ((*(int *)(lVar12 + 0x4c158) < 0) ||
                     (DAT_0e427b30 <= *(int *)(lVar12 + 0x4c158))) {
                    in_stack_fffffffffffff768 =
                         CONCAT44((int)(in_stack_fffffffffffff768 >> 0x20),0x84c);
                    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                                 u_d__work_l2server_ThreadSafeLibra_00976da0,
                                 in_stack_fffffffffffff768,
                                 *(undefined4 *)
                                  (*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                  0x4c158));
                  }
                  else {
                    uVar11 = uVar10 & 0xfffff;
                    if ((((uVar11 < 70000) &&
                         ((uint)(byte)(&DAT_00fae5d8)[uVar11] == (uVar10 >> 0x14 & 0x7f))) &&
                        ((&DAT_00f25a58)
                         [(longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                  0x4c158) + (ulonglong)uVar11 * 8] != '\0')) &&
                       ((plVar8 = *(longlong **)(&DAT_00fbf748 + (ulonglong)uVar11 * 8),
                        plVar8 != (longlong *)0x0 && (*(longlong **)(param_2 + 8) != plVar8)))) {
                      (**(code **)(*plVar8 + 0x270))(plVar8,*(longlong **)(param_2 + 8),0);
                      (**(code **)(**(longlong **)(param_2 + 8) + 0x270))
                                (*(longlong **)(param_2 + 8),plVar8,0);
                    }
                  }
                }
                if ((DAT_00bf7170 <= iVar6) ||
                   (iVar6 = *(int *)((longlong)iVar6 * 0x910 + 0x58 + DAT_0e4120a8), iVar6 == -1))
                break;
              }
            }
            iVar6 = FUN_00787250(*puVar14);
            if (iVar6 != -1) {
              while (-1 < iVar6) {
                if (iVar6 < DAT_00bf71c0) {
                  uVar10 = *(uint *)(DAT_0e412190 + (longlong)iVar6 * 4);
                  lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8);
                  if ((*(int *)(lVar12 + 0x4c158) < 0) ||
                     (DAT_0e427b30 <= *(int *)(lVar12 + 0x4c158))) {
                    in_stack_fffffffffffff768 =
                         CONCAT44((int)(in_stack_fffffffffffff768 >> 0x20),0x84c);
                    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                                 u_d__work_l2server_ThreadSafeLibra_00976da0,
                                 in_stack_fffffffffffff768,
                                 *(undefined4 *)
                                  (*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                  0x4c158));
                  }
                  else {
                    uVar11 = uVar10 & 0xfffff;
                    if ((((uVar11 < 900000) &&
                         ((uint)(byte)(&DAT_067d0e08)[uVar11] == (uVar10 >> 0x14 & 0x7f))) &&
                        ((&DAT_060f3108)
                         [(longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                  0x4c158) + (ulonglong)uVar11 * 8] != '\0')) &&
                       ((plVar8 = *(longlong **)(&DAT_068ac9a8 + (ulonglong)uVar11 * 8),
                        plVar8 != (longlong *)0x0 && (*(longlong **)(param_2 + 8) != plVar8)))) {
                      (**(code **)(*plVar8 + 0x270))(plVar8,*(longlong **)(param_2 + 8),0);
                      (**(code **)(**(longlong **)(param_2 + 8) + 0x270))
                                (*(longlong **)(param_2 + 8),plVar8,0);
                    }
                  }
                }
                if ((DAT_00bf71c0 <= iVar6) ||
                   (iVar6 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar6 * 0x90), iVar6 == -1))
                break;
              }
            }
            uVar10 = FUN_00787270(*puVar14);
            if (uVar10 != 0xffffffff) {
              while (-1 < (int)uVar10) {
                if ((((int)uVar10 < DAT_00bf7210) &&
                    (pCVar7 = CStaticObject::GetObject
                                        ((CStaticObject *)
                                         (ulonglong)
                                         *(uint *)(DAT_0e412220 + (longlong)(int)uVar10 * 4),uVar10)
                    , pCVar7 != (CStaticObject *)0x0)) &&
                   (*(CStaticObject **)(param_2 + 8) != pCVar7)) {
                  (**(code **)(*(longlong *)pCVar7 + 0x270))
                            (pCVar7,*(CStaticObject **)(param_2 + 8),0);
                  (**(code **)(**(longlong **)(param_2 + 8) + 0x270))
                            (*(longlong **)(param_2 + 8),pCVar7);
                }
                if ((DAT_00bf7210 <= (int)uVar10) ||
                   (uVar10 = *(uint *)((longlong)(int)uVar10 * 0xa8 + 0x58 + DAT_0e4121c8),
                   uVar10 == 0xffffffff)) break;
              }
            }
            iVar6 = FUN_00787260(*puVar14);
            while (iVar6 != -1) {
              plVar8 = (longlong *)CContainerDB::GetContainer(&DAT_0e289b50,iVar6);
              pCVar9 = CVehicleDB::FindVehicle(&DAT_0e8aa420,*(int *)(*plVar8 + 0x18));
              if (pCVar9 == (CVehicle *)0x0) {
                in_stack_fffffffffffff768 = CONCAT44((int)(in_stack_fffffffffffff768 >> 0x20),0x8be)
                ;
                FUN_0064db10(&DAT_06f90a90,2,s_vehicle_null_at_file__s___line___00a25548,
                             s___world_server_cpp_00a9cdd0,in_stack_fffffffffffff768);
              }
              else {
                if (*(CVehicle **)(param_2 + 8) != pCVar9) {
                  (**(code **)(*(longlong *)pCVar9 + 0x270))(pCVar9,*(CVehicle **)(param_2 + 8),0);
                  (**(code **)(**(longlong **)(param_2 + 8) + 0x270))
                            (*(longlong **)(param_2 + 8),pCVar9,0);
                }
                in_stack_fffffffffffff768 = in_stack_fffffffffffff768 & 0xffffffffffffff00;
                (*(code *)**(undefined8 **)pCVar9)
                          (pCVar9,s___world_server_cpp_00a9cdd0,0x8be,0xb,in_stack_fffffffffffff768)
                ;
              }
              iVar6 = *(int *)(*(longlong *)*puVar14 + 0x1c);
            }
            iVar4 = iVar4 + 1;
            puVar14 = puVar14 + 1;
          } while (iVar4 < local_858[0]);
        }
        CContainerIndex::ReadUnlock(local_858);
        iVar4 = FUN_007f01d0();
        uVar13 = (ulonglong)DAT_00bf7c10;
        lVar12 = (longlong)iVar4 * 0x20;
        if ((*(longlong *)(&DAT_0e446530 + lVar12) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e446538 + lVar12) - *(longlong *)(&DAT_0e446530 + lVar12) >> 3) <=
            uVar13)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar3 = *(longlong *)(&DAT_0e446530 + lVar12);
        DVar5 = GetTickCount();
        if ((*(longlong *)(&DAT_0e4466f0 + lVar12) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e4466f8 + lVar12) - *(longlong *)(&DAT_0e4466f0 + lVar12) >> 3) <=
            uVar13)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        plVar8 = (longlong *)(lVar3 + uVar13 * 8);
        *plVar8 = *plVar8 + ((ulonglong)DVar5 -
                            *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar12) + uVar13 * 8));
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                       0x4c158) * 4) + -1;
      }
    }
    else {
      FUN_0064db10(&DAT_06f90a90,2,s_invalid_position___d___d__at_fil_00a302f8,
                   (int)*(double *)(param_2 + 0x10),(int)*(double *)(param_2 + 0x18),
                   s___world_server_cpp_00a9cdd0,0x8a5);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8)
                                   + 0x4c158) * 4) + -1;
    }
  }
  return;
}

