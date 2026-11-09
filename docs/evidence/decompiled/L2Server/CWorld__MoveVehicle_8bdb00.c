// bool CWorld::MoveVehicle(CVehicle *pVehicle, FVector pos) @ 0x8bdb00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWorld::MoveVehicle(CVehicle *pVehicle, FVector pos) */

void __thiscall CWorld::MoveVehicle(undefined8 param_1,longlong param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  char cVar7;
  longlong lVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  uint in_stack_fffffffffffffee8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  
  if ((DAT_198e7d04 & 1) == 0) {
    DAT_198e7d04 = DAT_198e7d04 | 1;
    _DAT_198e7d00 = FUN_00401500(u_bool_CWorld__MoveVehicle_CVehicl_00a9eee0);
  }
  uVar15 = (ulonglong)_tls_index;
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
  iVar13 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar13) * 8) =
       u_bool_CWorld__MoveVehicle_CVehicl_00a9eee0;
  dVar1 = *(double *)(param_2 + 0x10);
  dVar2 = *(double *)(param_2 + 0x18);
  dVar3 = *(double *)(param_2 + 0x20);
  (**(code **)(**(longlong **)(param_2 + 8) + 0xa8))(*(longlong **)(param_2 + 8),&local_b8);
  if (*(longlong *)(param_2 + 8) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u_vehicle_null_at_file__s___line___00a9ee90,
                 s___world_server_cpp_00a9cdd0,0x90c);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    iVar13 = (int)dVar2;
    iVar14 = (int)dVar1;
    lVar12 = DAT_198e7b78;
    if (DAT_198e7b78 == 0) {
      in_stack_fffffffffffffee8 = 0;
      FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                   s_d__work_l2server_world_h_0097e680,0x7d);
      lVar12 = 0;
    }
    uVar11 = iVar13 + 0x40000 >> 0xf;
    uVar10 = iVar14 + 0x50000 >> 0xf;
    if (((uVar10 < 0x14) && (uVar11 < 0x10)) &&
       (*(longlong *)
         (lVar12 + 0x4c0 + ((longlong)(int)(uVar10 + 10) * 0x10 + (longlong)(int)(uVar11 + 10)) * 8)
        != 0)) {
      lVar12 = CContainerDB::GetContainer
                         (&DAT_0e289b50,
                          *(undefined4 *)(**(longlong **)(*(longlong *)(param_2 + 8) + 0x38) + 0x14)
                         );
      lVar8 = CContainerDB::GetWorldContainer(&DAT_0e289b50,iVar14,iVar13,(int)dVar3);
      if (lVar12 == 0) {
        FUN_0064db10(&DAT_06f90a90,2,s_pContFrom_null_index_at_file__s__00a9ee08,
                     s___world_server_cpp_00a9cdd0,0x91f);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                       0x4c158) * 4) + -1;
      }
      else if (lVar8 == 0) {
        FUN_0064db10(&DAT_06f90a90,2,s__pContTo_null_pos__d___d__at_fil_00a9ec7f + 1,iVar14,iVar13,
                     s___world_server_cpp_00a9cdd0,0x926);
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
        local_d0 = dVar1;
        local_c8 = dVar2;
        local_c0 = dVar3;
        (**(code **)(**(longlong **)(param_2 + 8) + 0x2d8))(*(longlong **)(param_2 + 8),&local_d0);
        if ((lVar12 != lVar8) &&
           (cVar7 = CContainer::PopVehicle(lVar12,*(undefined8 *)(param_2 + 8)), cVar7 != '\0')) {
          CContainer::PushVehicle(lVar8,*(undefined8 *)(param_2 + 8));
          in_stack_fffffffffffffee8 = in_stack_fffffffffffffee8 & 0xffffff00;
          CContainerDB::ContainerChanged
                    (&DAT_0e289b50,*(undefined8 *)(param_2 + 8),lVar12,lVar8,
                     in_stack_fffffffffffffee8);
        }
        iVar13 = FUN_00787240(*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x38));
        while (iVar13 != -1) {
          puVar9 = (undefined8 *)FUN_0089f7a0(&DAT_0e4120a0,iVar13);
          if (puVar9 == (undefined8 *)0x0) {
            FUN_0064dc60(&DAT_06f90a90,2,u_invalid_creature_at_CVehicle__Ti_00a9ae10);
            break;
          }
          lVar12 = puVar9[0xb1];
          if (*(char *)(lVar12 + 0x50) == '\0') {
            FUN_0064dc60(&DAT_06f90a90,2,u_inactive_creature_in_vehicle__00a9a6a8);
          }
          else {
            dVar4 = *(double *)(lVar12 + 8);
            dVar5 = *(double *)(lVar12 + 0x10);
            dVar6 = *(double *)(lVar12 + 0x18);
            local_c0 = dVar6 + (dVar3 - local_a8);
            local_c8 = dVar5 + (dVar2 - local_b0);
            local_d0 = dVar4 + (dVar1 - local_b8);
            cVar7 = FUN_00443130(&DAT_0e8aa840,(int)local_d0,(int)local_c8);
            if (cVar7 == '\0') {
              in_stack_fffffffffffffee8 = (uint)dVar5;
              FUN_0064dc60(&DAT_06f90a90,2,u_AdjustPos_Error_NowPos__d__d__d__00a9ed70,(int)dVar4,
                           in_stack_fffffffffffffee8,(int)dVar6,(int)local_d0,(int)local_c8,
                           (int)local_c0,(int)(dVar1 - local_b8),(int)(dVar2 - local_b0),
                           (int)(dVar3 - local_a8));
            }
            else {
              in_stack_fffffffffffffee8 = in_stack_fffffffffffffee8 & 0xffffff00;
              MoveTo((CWorld *)&DAT_0e8aa840);
            }
          }
          if ((iVar13 < 0) || (DAT_00bf7170 <= iVar13)) {
            iVar13 = -1;
          }
          else {
            iVar13 = *(int *)((longlong)iVar13 * 0x910 + 0x58 + DAT_0e4120a8);
          }
          in_stack_fffffffffffffee8 = in_stack_fffffffffffffee8 & 0xffffff00;
          (**(code **)*puVar9)
                    (puVar9,s___world_server_cpp_00a9cdd0,0x963,0xb,in_stack_fffffffffffffee8);
        }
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
      FUN_0064db10(&DAT_06f90a90,2,s_trying_to_move_vehicle_to_invali_00a9ee40,iVar14,iVar13,
                   s___world_server_cpp_00a9cdd0,0x911);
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

