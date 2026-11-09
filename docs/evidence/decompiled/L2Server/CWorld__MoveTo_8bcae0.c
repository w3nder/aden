// CWorld::MoveTo() @ 0x8bcae0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWorld::MoveTo() */

void __thiscall CWorld::MoveTo(CWorld *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  DWORD DVar7;
  double *pdVar8;
  longlong *plVar9;
  longlong *plVar10;
  CVehicle *pCVar11;
  CIOCPMessage *this_00;
  uint uVar12;
  uint uVar13;
  longlong *in_RDX;
  longlong lVar14;
  int iVar15;
  double *in_R8;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  bool bVar19;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar20;
  ulonglong in_stack_fffffffffffffe88;
  undefined8 uVar21;
  undefined8 in_stack_fffffffffffffe90;
  undefined4 uVar22;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  longlong local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  undefined8 local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  undefined1 local_b8 [24];
  undefined1 local_a0 [96];
  
  uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffe90 >> 0x20);
  local_d8 = 0xfffffffffffffffe;
  if ((DAT_198e7cfc & 1) == 0) {
    DAT_198e7cfc = DAT_198e7cfc | 1;
    _DAT_198e7cf8 = FUN_00401500(u_CWorld__MoveTo___00a9ed18);
  }
  uVar18 = (ulonglong)_tls_index;
  lVar14 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar14 * 4);
  *(int *)(&DAT_01579d70 + lVar14 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar14 * 1000 + (longlong)iVar6) * 8) = u_CWorld__MoveTo___00a9ed18
  ;
  iVar6 = FUN_007f01d0();
  uVar17 = (ulonglong)DAT_00bf7be0;
  DVar7 = GetTickCount();
  lVar14 = (longlong)iVar6 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar14) == 0) ||
     (uVar20 = extraout_XMM0_Qa,
     (ulonglong)(*(longlong *)(&DAT_0e4466f8 + lVar14) - *(longlong *)(&DAT_0e4466f0 + lVar14) >> 3)
     <= uVar17)) {
    in_stack_fffffffffffffe88 = 0;
    uVar20 = FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar14) + uVar17 * 8) = (ulonglong)DVar7;
  if (*(char *)(in_RDX[0xb1] + 0x50) == '\0') {
    iVar6 = FUN_007f01d0();
    uVar17 = (ulonglong)DAT_00bf7be0;
    lVar14 = (longlong)iVar6 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar14) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar14) - *(longlong *)(&DAT_0e446530 + lVar14) >> 3) <=
        uVar17)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar4 = *(longlong *)(&DAT_0e446530 + lVar14);
    DVar7 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar14) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar14) - *(longlong *)(&DAT_0e4466f0 + lVar14) >> 3) <=
        uVar17)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar9 = (longlong *)(lVar4 + uVar17 * 8);
    *plVar9 = *plVar9 + ((ulonglong)DVar7 -
                        *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar14) + uVar17 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    pdVar8 = (double *)(**(code **)(*in_RDX + 0xa8))(uVar20,local_b8);
    local_c0 = in_R8[2];
    local_c8 = in_R8[1];
    local_d0 = *in_R8;
    if (((local_d0 - *pdVar8 == 0.0) && (local_c8 - pdVar8[1] == 0.0)) &&
       (local_c0 - pdVar8[2] == 0.0)) {
      iVar6 = FUN_007f01d0();
      uVar17 = (ulonglong)DAT_00bf7be0;
      lVar14 = (longlong)iVar6 * 0x20;
      if ((*(longlong *)(&DAT_0e446530 + lVar14) == 0) ||
         ((ulonglong)
          (*(longlong *)(&DAT_0e446538 + lVar14) - *(longlong *)(&DAT_0e446530 + lVar14) >> 3) <=
          uVar17)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar4 = *(longlong *)(&DAT_0e446530 + lVar14);
      DVar7 = GetTickCount();
      if ((*(longlong *)(&DAT_0e4466f0 + lVar14) == 0) ||
         ((ulonglong)
          (*(longlong *)(&DAT_0e4466f8 + lVar14) - *(longlong *)(&DAT_0e4466f0 + lVar14) >> 3) <=
          uVar17)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      plVar9 = (longlong *)(lVar4 + uVar17 * 8);
      *plVar9 = *plVar9 + ((ulonglong)DVar7 -
                          *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar14) + uVar17 * 8));
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else {
      iVar6 = (int)local_c8;
      iVar15 = (int)local_d0;
      if (DAT_198e7b78 == 0) {
        in_stack_fffffffffffffe88 = CONCAT44((int)(in_stack_fffffffffffffe88 >> 0x20),0x7d);
        FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                     s_d__work_l2server_world_h_0097e680,in_stack_fffffffffffffe88);
        lVar14 = 0;
      }
      else {
        lVar14 = DAT_198e7b78;
      }
      uVar13 = iVar6 + 0x40000 >> 0xf;
      uVar12 = iVar15 + 0x50000 >> 0xf;
      if (((uVar12 < 0x14) && (uVar13 < 0x10)) &&
         (*(longlong *)
           (lVar14 + 0x4c0 +
           ((longlong)(int)(uVar12 + 10) * 0x10 + (longlong)(int)(uVar13 + 10)) * 8) != 0)) {
        iVar15 = (int)*in_R8;
        iVar16 = (int)in_R8[1];
        iVar6 = (int)in_R8[2];
        if (((((iVar15 < (int)in_RDX[0x23d]) || (iVar16 < *(int *)((longlong)in_RDX + 0x11ec))) ||
             (iVar6 < (int)in_RDX[0x23e])) ||
            ((*(int *)((longlong)in_RDX + 0x11f4) <= iVar15 || ((int)in_RDX[0x23f] <= iVar16)))) ||
           (*(int *)((longlong)in_RDX + 0x11fc) <= iVar6)) {
          in_stack_fffffffffffffe88 = CONCAT44((int)(in_stack_fffffffffffffe88 >> 0x20),iVar6);
          FUN_008aec40(DAT_0e427ab0,in_RDX + 0x23d,iVar15,iVar16,in_stack_fffffffffffffe88);
          if ((DAT_198e7cfc & 2) == 0) {
            DAT_198e7cfc = DAT_198e7cfc | 2;
            _DAT_198e7cf4 = FUN_00401500(u_Creature_move_00a9ecf8);
          }
          lVar14 = (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                           0x4c158);
          iVar6 = *(int *)(&DAT_01579d70 + lVar14 * 4);
          *(int *)(&DAT_01579d70 + lVar14 * 4) = iVar6 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar14 * 1000 + (longlong)iVar6) * 8) =
               u_Creature_move_00a9ecf8;
          Push(DAT_0e427ab0,*(undefined4 *)(in_RDX[0xb1] + 0x28));
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                               0x4c158) * 4) + -1;
          if ((DAT_198e7cfc & 4) == 0) {
            DAT_198e7cfc = DAT_198e7cfc | 4;
            _DAT_198e7cf0 = FUN_00401500(u_User_move_00a9ece0);
          }
          lVar14 = (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                           0x4c158);
          iVar6 = *(int *)(&DAT_01579d70 + lVar14 * 4);
          *(int *)(&DAT_01579d70 + lVar14 * 4) = iVar6 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar14 * 1000 + (longlong)iVar6) * 8) =
               u_User_move_00a9ece0;
          cVar5 = (**(code **)(*in_RDX + 0x28))();
          if (cVar5 != '\0') {
            Push(DAT_0e427aa8,*(undefined4 *)(in_RDX[0xb1] + 0x28));
          }
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                               0x4c158) * 4) + -1;
        }
        cVar5 = (**(code **)(*in_RDX + 0x28))();
        if ((cVar5 != '\0') &&
           (iVar6 = (int)*(double *)(in_RDX[0xb1] + 0x10) + 0x40000,
           iVar15 = (int)*(double *)(in_RDX[0xb1] + 8) + 0x50000,
           ((int)(iVar6 + (iVar6 >> 0x1f & 0x7ffU)) >> 0xb) * 0x140 +
           ((int)(iVar15 + (iVar15 >> 0x1f & 0x7ffU)) >> 0xb) !=
           ((int)((int)in_R8[1] + 0x40000 + ((int)in_R8[1] + 0x40000 >> 0x1f & 0x7ffU)) >> 0xb) *
           0x140 + ((int)((int)*in_R8 + 0x50000 + ((int)*in_R8 + 0x50000 >> 0x1f & 0x7ffU)) >> 0xb))
           ) {
          DecreaseUserMapDensity();
          IncreaseUserMapDensity();
        }
        plVar9 = (longlong *)
                 CContainerDB::GetContainer(&DAT_0e289b50,*(undefined4 *)(in_RDX[0xb1] + 0x2c));
        plVar10 = (longlong *)
                  CContainerDB::GetWorldContainer
                            (&DAT_0e289b50,(int)*in_R8,(int)in_R8[1],(int)in_R8[2]);
        if (plVar9 == (longlong *)0x0) {
          FUN_0064db10(&DAT_06f90a90,2,s_pContFrom_null_index__d__at_file_00a9ecb0,
                       *(undefined4 *)(in_RDX[0xb1] + 0x2c),s___world_server_cpp_00a9cdd0,
                       CONCAT44(uVar22,0x82d));
          FUN_005b8e30(2);
          iVar6 = FUN_007f01d0();
          uVar17 = (ulonglong)DAT_00bf7be0;
          lVar14 = (longlong)iVar6 * 0x20;
          if ((*(longlong *)(&DAT_0e446530 + lVar14) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e446538 + lVar14) - *(longlong *)(&DAT_0e446530 + lVar14) >> 3)
              <= uVar17)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar4 = *(longlong *)(&DAT_0e446530 + lVar14);
          DVar7 = GetTickCount();
          if ((*(longlong *)(&DAT_0e4466f0 + lVar14) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e4466f8 + lVar14) - *(longlong *)(&DAT_0e4466f0 + lVar14) >> 3)
              <= uVar17)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          plVar9 = (longlong *)(lVar4 + uVar17 * 8);
          *plVar9 = *plVar9 + ((ulonglong)DVar7 -
                              *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar14) + uVar17 * 8));
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                               0x4c158) * 4) + -1;
        }
        else if (plVar10 == (longlong *)0x0) {
          FUN_0064db10(&DAT_06f90a90,2,s__pContTo_null_pos__d___d__at_fil_00a9ec7f + 1,(int)*in_R8,
                       (int)in_R8[1],s___world_server_cpp_00a9cdd0,0x834);
          FUN_005b8e30(2);
          iVar6 = FUN_007f01d0();
          uVar17 = (ulonglong)DAT_00bf7be0;
          lVar14 = (longlong)iVar6 * 0x20;
          if ((*(longlong *)(&DAT_0e446530 + lVar14) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e446538 + lVar14) - *(longlong *)(&DAT_0e446530 + lVar14) >> 3)
              <= uVar17)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar4 = *(longlong *)(&DAT_0e446530 + lVar14);
          DVar7 = GetTickCount();
          if ((*(longlong *)(&DAT_0e4466f0 + lVar14) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e4466f8 + lVar14) - *(longlong *)(&DAT_0e4466f0 + lVar14) >> 3)
              <= uVar17)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          plVar9 = (longlong *)(lVar4 + uVar17 * 8);
          *plVar9 = *plVar9 + ((ulonglong)DVar7 -
                              *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar14) + uVar17 * 8));
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                               0x4c158) * 4) + -1;
        }
        else {
          bVar19 = plVar9 != plVar10;
          if (bVar19) {
            local_128 = *in_R8;
            local_120 = in_R8[1];
            local_118 = in_R8[2];
            cVar5 = FUN_00787280(plVar9,&local_128);
            if (cVar5 == '\0') {
              bVar19 = false;
            }
          }
          local_110 = *in_R8;
          local_108 = in_R8[1];
          local_100 = in_R8[2];
          lVar14 = in_RDX[0xb1];
          *(double *)(lVar14 + 8) = local_110;
          *(double *)(lVar14 + 0x10) = local_108;
          *(double *)(lVar14 + 0x18) = local_100;
          uVar20 = CCreature::AddPassingPos();
          if (((bVar19) && (-1 < *(int *)(*plVar9 + 0x10))) && (*(int *)(*plVar9 + 0x10) < 0xd000))
          {
            (**(code **)(*in_RDX + 8))(uVar20,s___world_server_cpp_00a9cdd0,0x853,0x11);
            FUN_008b0f00(this);
          }
          else {
            iVar6 = *(int *)(*plVar9 + 0x10);
            if ((iVar6 < 0) || (0xcfff < iVar6)) {
              pCVar11 = CVehicleDB::FindVehicle(&DAT_0e8aa420,*(int *)(*plVar9 + 0x18));
              if (pCVar11 != (CVehicle *)0x0) {
                dVar1 = *in_R8;
                dVar2 = in_R8[1];
                dVar3 = in_R8[2];
                pdVar8 = (double *)(**(code **)(*(longlong *)pCVar11 + 0xa8))(pCVar11,local_a0);
                if (DAT_009b47d8 <
                    (*pdVar8 - dVar1) * (*pdVar8 - dVar1) +
                    (pdVar8[1] - dVar2) * (pdVar8[1] - dVar2) +
                    (pdVar8[2] - dVar3) * (pdVar8[2] - dVar3)) {
                  local_140 = *in_R8;
                  local_138 = in_R8[1];
                  local_130 = in_R8[2];
                  in_stack_fffffffffffffe88 = CONCAT71((int7)(in_stack_fffffffffffffe88 >> 8),1);
                  GetOffVehicle(this,local_138,pCVar11,&local_140,in_stack_fffffffffffffe88);
                }
                (*(code *)**(undefined8 **)pCVar11)
                          (pCVar11,s___world_server_cpp_00a9cdd0,0x86a,0xb,
                           in_stack_fffffffffffffe88 & 0xffffffffffffff00);
                iVar6 = FUN_007f01d0();
                uVar17 = (ulonglong)DAT_00bf7be0;
                lVar14 = (longlong)iVar6 * 0x20;
                if ((*(longlong *)(&DAT_0e446530 + lVar14) == 0) ||
                   ((ulonglong)
                    (*(longlong *)(&DAT_0e446538 + lVar14) - *(longlong *)(&DAT_0e446530 + lVar14)
                    >> 3) <= uVar17)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                lVar4 = *(longlong *)(&DAT_0e446530 + lVar14);
                DVar7 = GetTickCount();
                if ((*(longlong *)(&DAT_0e4466f0 + lVar14) == 0) ||
                   ((ulonglong)
                    (*(longlong *)(&DAT_0e4466f8 + lVar14) - *(longlong *)(&DAT_0e4466f0 + lVar14)
                    >> 3) <= uVar17)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                plVar9 = (longlong *)(lVar4 + uVar17 * 8);
                *plVar9 = *plVar9 + ((ulonglong)DVar7 -
                                    *(longlong *)
                                     (*(longlong *)(&DAT_0e4466f0 + lVar14) + uVar17 * 8));
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
                             * 4) + -1;
                return;
              }
              uVar21 = CONCAT44((int)(in_stack_fffffffffffffe88 >> 0x20),0x861);
              uVar20 = FUN_0064db10(&DAT_06f90a90,2,s_vehicle_null_at_file__s___line___00a25548,
                                    s___world_server_cpp_00a9cdd0,uVar21);
              FUN_00443020(uVar20,u___world_server_cpp_00a9ca40,0x86e);
              iVar6 = *(int *)(in_RDX[0xb1] + 0x34);
              FUN_00443a00();
              if (0 < iVar6) {
                plVar9 = (longlong *)CContainerDB::GetContainer(&DAT_0e289b50,iVar6);
                pCVar11 = CVehicleDB::FindVehicle(&DAT_0e8aa420,*(int *)(*plVar9 + 0x18));
                if (pCVar11 == (CVehicle *)0x0) {
                  FUN_0064db10(&DAT_06f90a90,2,s_vehicle_null_at_file__s___line___00a25548,
                               s___world_server_cpp_00a9cdd0,0x87b);
                }
                else {
                  local_158 = *in_R8;
                  local_150 = in_R8[1];
                  local_148 = in_R8[2];
                  uVar17 = CONCAT71((int7)((ulonglong)uVar21 >> 8),1);
                  GetOffVehicle(this,local_150,pCVar11,&local_158,uVar17);
                  (*(code *)**(undefined8 **)pCVar11)
                            (pCVar11,s___world_server_cpp_00a9cdd0,0x877,0xb,
                             uVar17 & 0xffffffffffffff00);
                }
              }
            }
          }
          LOCK();
          bVar19 = (int)in_RDX[0x191] == 0;
          if (bVar19) {
            *(int *)(in_RDX + 0x191) = 1;
          }
          UNLOCK();
          if (bVar19) {
            local_f0 = *in_R8;
            local_e8 = in_R8[1];
            local_e0 = in_R8[2];
            if (_DAT_00a9ec78 <
                ((double)in_RDX[0x18e] - local_f0) * ((double)in_RDX[0x18e] - local_f0) +
                ((double)in_RDX[399] - local_e8) * ((double)in_RDX[399] - local_e8) +
                ((double)in_RDX[400] - local_e0) * ((double)in_RDX[400] - local_e0)) {
              in_RDX[0x18e] = (longlong)*in_R8;
              in_RDX[399] = (longlong)in_R8[1];
              in_RDX[400] = (longlong)in_R8[2];
              local_f8 = FUN_004d89a0(0x28);
              if (local_f8 == 0) {
                this_00 = (CIOCPMessage *)0x0;
              }
              else {
                this_00 = (CIOCPMessage *)FUN_008aed60(local_f8);
              }
              CIOCPMessage::Post(this_00,0);
            }
            *(undefined4 *)(in_RDX + 0x191) = 0;
          }
          iVar6 = FUN_007f01d0();
          uVar17 = (ulonglong)DAT_00bf7be0;
          lVar14 = (longlong)iVar6 * 0x20;
          if ((*(longlong *)(&DAT_0e446530 + lVar14) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e446538 + lVar14) - *(longlong *)(&DAT_0e446530 + lVar14) >> 3)
              <= uVar17)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar4 = *(longlong *)(&DAT_0e446530 + lVar14);
          DVar7 = GetTickCount();
          if ((*(longlong *)(&DAT_0e4466f0 + lVar14) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e4466f8 + lVar14) - *(longlong *)(&DAT_0e4466f0 + lVar14) >> 3)
              <= uVar17)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          plVar9 = (longlong *)(lVar4 + uVar17 * 8);
          *plVar9 = *plVar9 + ((ulonglong)DVar7 -
                              *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar14) + uVar17 * 8));
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                               0x4c158) * 4) + -1;
        }
      }
      else {
        iVar6 = FUN_007f01d0();
        uVar17 = (ulonglong)DAT_00bf7be0;
        lVar14 = (longlong)iVar6 * 0x20;
        if ((*(longlong *)(&DAT_0e446530 + lVar14) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e446538 + lVar14) - *(longlong *)(&DAT_0e446530 + lVar14) >> 3) <=
            uVar17)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar4 = *(longlong *)(&DAT_0e446530 + lVar14);
        DVar7 = GetTickCount();
        if ((*(longlong *)(&DAT_0e4466f0 + lVar14) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e4466f8 + lVar14) - *(longlong *)(&DAT_0e4466f0 + lVar14) >> 3) <=
            uVar17)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        plVar9 = (longlong *)(lVar4 + uVar17 * 8);
        *plVar9 = *plVar9 + ((ulonglong)DVar7 -
                            *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar14) + uVar17 * 8));
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                                       0x4c158) * 4) + -1;
      }
    }
  }
  return;
}

