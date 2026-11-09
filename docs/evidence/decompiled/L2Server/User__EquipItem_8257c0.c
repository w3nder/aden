// User::EquipItem() @ 0x8257c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::EquipItem() */

void __thiscall User::EquipItem(User *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  char extraout_AL;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint *puVar10;
  CItem *in_RDX;
  longlong lVar11;
  int in_R8D;
  ulonglong uVar12;
  int iVar13;
  int local_res18;
  uint in_stack_fffffffffffffe48;
  uint uVar14;
  undefined8 *local_128;
  undefined4 local_120;
  undefined4 local_118;
  undefined8 *local_110;
  undefined4 local_108;
  undefined8 *local_100;
  undefined4 local_f8;
  undefined8 *local_f0;
  undefined4 local_e8;
  undefined8 *local_e0;
  undefined4 local_d8;
  undefined8 *local_d0;
  undefined4 local_c8;
  undefined8 *local_c0;
  undefined4 local_b8;
  undefined8 *local_b0;
  undefined4 local_a8;
  undefined8 *local_a0;
  undefined4 local_98;
  undefined8 *local_90;
  undefined4 local_88;
  undefined8 *local_80;
  undefined4 local_78;
  undefined8 *local_70;
  undefined4 local_68;
  double local_60;
  double local_58;
  double local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if ((DAT_0e6c7980 & 1) == 0) {
    DAT_0e6c7980 = DAT_0e6c7980 | 1;
    _DAT_0e6c797c = FUN_00401500(u_User__EquipItem___00a82dd8);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar13 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar13) * 8) =
       u_User__EquipItem___00a82dd8;
  LOCK();
  iVar13 = *(int *)(this + 0x1a2c);
  *(int *)(this + 0x1a2c) = 1;
  UNLOCK();
  if (iVar13 == 1) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (((*(int *)(*(longlong *)(this + 0x588) + 0x344) == 1) ||
           (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 2)) &&
          ((*(uint *)(*(longlong *)(in_RDX + 0x30) + 0x78) & 0x4180) != 0)) {
    LOCK();
    *(undefined4 *)(this + 0x1a2c) = 0;
    UNLOCK();
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (*(int *)(*(longlong *)(in_RDX + 0x38) + 0xf0) < 1) {
    bVar4 = CanEquip(this,in_RDX);
    if (bVar4) {
      if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) == 0) {
        local_res18 = in_R8D;
        if (in_R8D == 0x12) {
          local_res18 = 0;
          puVar10 = &DAT_00a7b220;
          do {
            if ((*puVar10 & *(uint *)(*(longlong *)(in_RDX + 0x30) + 0x78)) != 0) break;
            local_res18 = local_res18 + 1;
            puVar10 = puVar10 + 1;
          } while ((longlong)puVar10 < 0xa7b268);
        }
        iVar13 = 0;
        FUN_004745f0(&DAT_0e412130,&local_e0,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x148));
        if ((local_e0 != (undefined8 *)0x0) &&
           (cVar5 = FUN_006119d0(this + 0x5a0,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x148)),
           cVar5 != '\0')) {
          if (local_e0 == (undefined8 *)0x0) {
            in_stack_fffffffffffffe48 = 0;
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
            FUN_005b8e30(2);
          }
          if (*(int *)(local_e0[7] + 0x10) == 2) {
            iVar13 = *(int *)(local_e0[6] + 0x28);
          }
        }
        if (local_e0 != (undefined8 *)0x0) {
          in_stack_fffffffffffffe48 = in_stack_fffffffffffffe48 & 0xffffff00;
          (**(code **)*local_e0)
                    (local_e0,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_d8,
                     in_stack_fffffffffffffe48);
        }
        if (*(int *)(*(longlong *)(in_RDX + 0x38) + 0x10) == 2) {
          LOCK();
          *(undefined4 *)(this + 0x1a2c) = 0;
          UNLOCK();
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                               0x4c158) * 4) + -1;
        }
        else {
          uVar14 = *(uint *)(*(longlong *)(in_RDX + 0x30) + 0x78);
          if (((uVar14 & 2) == 0) && ((uVar14 & 4) == 0)) {
            if (((uVar14 & 0x10) != 0) || ((uVar14 & 0x20) != 0)) {
              if (*(int *)(*(longlong *)(this + 0x588) + 0x138) == -1) {
                local_res18 = 4;
              }
              else {
                local_res18 = (*(int *)(*(longlong *)(this + 0x588) + 0x13c) == -1) + 4;
              }
            }
          }
          else if (*(int *)(*(longlong *)(this + 0x588) + 300) == -1) {
            local_res18 = 1;
          }
          else {
            local_res18 = (*(int *)(*(longlong *)(this + 0x588) + 0x130) == -1) + 1;
          }
          FUN_004745f0(&DAT_0e412130,&local_100,
                       *(undefined4 *)
                        (*(longlong *)(this + 0x588) + 0x128 + (longlong)local_res18 * 4));
          if ((local_100 != (undefined8 *)0x0) &&
             (cVar5 = FUN_006119d0(this + 0x5a0,
                                   *(undefined4 *)
                                    (*(longlong *)(this + 0x588) + 0x128 + (longlong)local_res18 * 4
                                    )), cVar5 != '\0')) {
            CInventory::SetInventoryChanged(this + 0x5a0,local_100,2);
          }
          if (local_100 != (undefined8 *)0x0) {
            in_stack_fffffffffffffe48 = in_stack_fffffffffffffe48 & 0xffffff00;
            (**(code **)*local_100)
                      (local_100,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_f8,
                       in_stack_fffffffffffffe48);
          }
          if (local_res18 - 6U < 10) {
            FUN_004745f0(&DAT_0e412130,&local_c0,
                         *(undefined4 *)(*(longlong *)(this + 0x588) + 0x16c));
            if ((local_c0 != (undefined8 *)0x0) &&
               (cVar5 = FUN_006119d0(this + 0x5a0,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0x16c)),
               cVar5 != '\0')) {
              CInventory::SetInventoryChanged(this + 0x5a0,local_c0,2);
            }
            this[0x1a62] = (User)0x0;
            if (local_c0 != (undefined8 *)0x0) {
              in_stack_fffffffffffffe48 = in_stack_fffffffffffffe48 & 0xffffff00;
              (**(code **)*local_c0)
                        (local_c0,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_b8,
                         in_stack_fffffffffffffe48);
            }
          }
          if (local_res18 == 0x11) {
            lVar11 = 0x140;
            do {
              FUN_004745f0(&DAT_0e412130,&local_110,
                           *(undefined4 *)(lVar11 + *(longlong *)(this + 0x588)));
              if ((local_110 != (undefined8 *)0x0) &&
                 (cVar5 = FUN_006119d0(this + 0x5a0,
                                       *(undefined4 *)(lVar11 + *(longlong *)(this + 0x588))),
                 cVar5 != '\0')) {
                CInventory::SetInventoryChanged(this + 0x5a0,local_110,2);
              }
              if (local_110 != (undefined8 *)0x0) {
                in_stack_fffffffffffffe48 = in_stack_fffffffffffffe48 & 0xffffff00;
                (**(code **)*local_110)
                          (local_110,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_108,
                           in_stack_fffffffffffffe48);
                local_110 = (undefined8 *)0x0;
              }
              lVar11 = lVar11 + 4;
            } while (lVar11 < 0x165);
            this[0x1a62] = (User)0x1;
          }
          else if (local_res18 == 0xe) {
            FUN_004745f0(&DAT_0e412130,&local_80,
                         *(undefined4 *)(*(longlong *)(this + 0x588) + 0x144));
            if ((local_80 != (undefined8 *)0x0) &&
               (cVar5 = FUN_006119d0(this + 0x5a0,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0x144)),
               cVar5 != '\0')) {
              CInventory::SetInventoryChanged(this + 0x5a0,local_80,2);
            }
            if (local_80 != (undefined8 *)0x0) {
              in_stack_fffffffffffffe48 = in_stack_fffffffffffffe48 & 0xffffff00;
              (**(code **)*local_80)
                        (local_80,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_78,
                         in_stack_fffffffffffffe48);
            }
            FUN_004745f0(&DAT_0e412130,&local_a0,
                         *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148));
            if ((local_a0 != (undefined8 *)0x0) &&
               (cVar5 = FUN_006119d0(this + 0x5a0,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148)),
               cVar5 != '\0')) {
              CInventory::SetInventoryChanged(this + 0x5a0,local_a0,2);
            }
            if (local_a0 != (undefined8 *)0x0) {
              (**(code **)*local_a0)
                        (local_a0,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_98,
                         in_stack_fffffffffffffe48 & 0xffffff00);
            }
            this[0x1a62] = (User)0x0;
          }
          else {
            if ((local_res18 == 8) || (local_res18 == 7)) {
              FUN_004745f0(&DAT_0e412130,&local_f0,
                           *(undefined4 *)(*(longlong *)(this + 0x588) + 0x160));
              if ((local_f0 != (undefined8 *)0x0) &&
                 (cVar5 = FUN_006119d0(this + 0x5a0,
                                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x160)),
                 cVar5 != '\0')) {
                CInventory::SetInventoryChanged(this + 0x5a0,local_f0,2);
              }
              if (local_f0 != (undefined8 *)0x0) {
                in_stack_fffffffffffffe48 = in_stack_fffffffffffffe48 & 0xffffff00;
                (**(code **)*local_f0)
                          (local_f0,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_e8,
                           in_stack_fffffffffffffe48);
              }
              this[0x1a62] = (User)0x0;
            }
            if (local_res18 == 0xf) {
              FUN_004745f0(&DAT_0e412130,&local_d0,
                           *(undefined4 *)(*(longlong *)(this + 0x588) + 0x150));
              if ((local_d0 != (undefined8 *)0x0) &&
                 (cVar5 = FUN_006119d0(this + 0x5a0,
                                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x150)),
                 cVar5 != '\0')) {
                CInventory::SetInventoryChanged(this + 0x5a0,local_d0,2);
              }
              if (local_d0 != (undefined8 *)0x0) {
                in_stack_fffffffffffffe48 = in_stack_fffffffffffffe48 & 0xffffff00;
                (**(code **)*local_d0)
                          (local_d0,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c8,
                           in_stack_fffffffffffffe48);
              }
              FUN_004745f0(&DAT_0e412130,&local_b0,
                           *(undefined4 *)(*(longlong *)(this + 0x588) + 0x154));
              if ((local_b0 != (undefined8 *)0x0) &&
                 (cVar5 = FUN_006119d0(this + 0x5a0,
                                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x154)),
                 cVar5 != '\0')) {
                CInventory::SetInventoryChanged(this + 0x5a0,local_b0,2);
              }
              if (local_b0 != (undefined8 *)0x0) {
                (**(code **)*local_b0)
                          (local_b0,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_a8,
                           in_stack_fffffffffffffe48 & 0xffffff00);
              }
              this[0x1a62] = (User)0x0;
            }
            else if ((local_res18 == 10) || (local_res18 == 0xb)) {
              FUN_004745f0(&DAT_0e412130,&local_90,
                           *(undefined4 *)(*(longlong *)(this + 0x588) + 0x164));
              if ((local_90 != (undefined8 *)0x0) &&
                 (cVar5 = FUN_006119d0(this + 0x5a0,
                                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x164)),
                 cVar5 != '\0')) {
                CInventory::SetInventoryChanged(this + 0x5a0,local_90,2);
              }
              if (local_90 != (undefined8 *)0x0) {
                (**(code **)*local_90)
                          (local_90,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_88,
                           in_stack_fffffffffffffe48 & 0xffffff00);
              }
              this[0x1a62] = (User)0x0;
            }
          }
          CCreature::EquipItem((CCreature *)this);
          if (extraout_AL == '\0') {
            LOCK();
            *(undefined4 *)(this + 0x1a2c) = 0;
            UNLOCK();
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                 0x4c158) * 4) + -1;
          }
          else {
            cVar5 = (**(code **)(*(longlong *)in_RDX + 0x138))();
            if ((cVar5 != '\0') || (*(int *)(*(longlong *)(this + 0x588) + 0x144) == -1)) {
              if (*(int *)(*(longlong *)(this + 0x588) + 0x35c) == 0) {
                if (this[0x1a40] != (User)0x0) {
                  FUN_00410920(*(undefined8 *)(this + 0x2670),0x158);
                  this[0x1a40] = (User)0x0;
                }
              }
              else {
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x158);
                this[0x1a40] = (User)0x0;
              }
              CCreature::TurnOffSoulshot((CCreature *)this);
              if (*(char *)(*(longlong *)(this + 0x588) + 0x368) == '\0') {
                if (this[0x1a41] != (User)0x0) {
                  FUN_00410920(*(undefined8 *)(this + 0x2670),0x216);
                  this[0x1a41] = (User)0x0;
                }
              }
              else {
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x216);
                this[0x1a41] = (User)0x0;
              }
              CCreature::TurnOffSpiritshot((CCreature *)this);
            }
            cVar5 = (**(code **)(*(longlong *)in_RDX + 0x138))();
            if (cVar5 != '\0') {
              lVar11 = *(longlong *)(this + 0x588);
              if (*(int *)(lVar11 + 0x388) == 0) {
                if (this[0x1a50] != (User)0x0) {
                  *(undefined4 *)(lVar11 + 0x388) = 0;
                  FUN_00410920(*(undefined8 *)(this + 0x2670),0x216);
                  this[0x1a50] = (User)0x0;
                }
              }
              else {
                *(undefined4 *)(lVar11 + 0x388) = 0;
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x216);
                this[0x1a50] = (User)0x0;
              }
            }
            if (*(int *)(*(longlong *)(in_RDX + 0x30) + 0x88) < 1) {
              uVar14 = 0;
              CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,100,0x31,1,3,
                            *(undefined4 *)(in_RDX + 0x28));
            }
            else {
              uVar14 = 0;
              CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddddd_00994608,100,0x170,2,1,
                            *(int *)(*(longlong *)(in_RDX + 0x30) + 0x88),3,
                            *(undefined4 *)(in_RDX + 0x28));
            }
            FUN_00442ef0(this + 0x5a0,u___User_cpp_00a7b5c8,0x109c);
            CInventory::SetInventoryChanged(this + 0x5a0);
            if (((local_res18 == 8) || (local_res18 == 7)) || (local_res18 == 0xe)) {
              if (*(int *)(*(longlong *)(in_RDX + 0x38) + 0x84) == 6) {
                lVar11 = CInventory::GetArrowByCrystal
                                   (this + 0x5a0,
                                    *(undefined4 *)(*(longlong *)(in_RDX + 0x38) + 0x5c));
                if (lVar11 != 0) {
                  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148) =
                       *(undefined4 *)(*(longlong *)(lVar11 + 0x30) + 0x28);
                  CInventory::SetInventoryChanged(this + 0x5a0,lVar11,2);
                }
              }
              else if (0 < iVar13) {
                FUN_004745f0(&DAT_0e412130,&local_70,
                             *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148));
                if ((local_70 != (undefined8 *)0x0) && (*(int *)(local_70[7] + 0x10) == 2)) {
                  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148) = 0xffffffff;
                  CInventory::SetInventoryChanged(this + 0x5a0,local_70,2);
                }
                if (local_70 != (undefined8 *)0x0) {
                  uVar14 = uVar14 & 0xffffff00;
                  (**(code **)*local_70)
                            (local_70,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_68,
                             uVar14);
                }
              }
              if (*(int *)(*(longlong *)(in_RDX + 0x38) + 0x10) != 0x10) {
                FUN_004745f0(&DAT_0e412130,&local_128,
                             *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148));
                if ((local_128 != (undefined8 *)0x0) &&
                   (cVar5 = FUN_006119d0(this + 0x5a0,
                                         *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148)),
                   cVar5 != '\0')) {
                  if (local_128 == (undefined8 *)0x0) {
                    uVar14 = 0;
                    FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                                 s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
                    FUN_005b8e30(2);
                  }
                  if (*(int *)(local_128[7] + 0x10) == 0x10) {
                    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148) = 0xffffffff;
                    CInventory::SetInventoryChanged(this + 0x5a0,local_128,2);
                  }
                }
                if (local_128 != (undefined8 *)0x0) {
                  (**(code **)*local_128)
                            (local_128,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_120,
                             uVar14 & 0xffffff00);
                }
              }
            }
            FUN_004438d0(this + 0x5a0);
            SendItemList(this);
            (**(code **)(*(longlong *)this + 0xa8))(this,&local_60);
            lVar11 = *(longlong *)(this + 0x588);
            uVar1 = *(undefined4 *)(lVar11 + 0xbc);
            uVar2 = *(undefined4 *)(lVar11 + 0xc4);
            uVar3 = *(undefined4 *)(lVar11 + 0xc0);
            local_118 = *(undefined4 *)(lVar11 + 0x444);
            if (*(double *)(lVar11 + 0x4c0) < *(double *)(lVar11 + 0x188)) {
              *(double *)(lVar11 + 0x188) = *(double *)(lVar11 + 0x4c0);
            }
            lVar11 = *(longlong *)(this + 0x588);
            if (*(double *)(lVar11 + 0x4c8) < *(double *)(lVar11 + 400)) {
              *(double *)(lVar11 + 400) = *(double *)(lVar11 + 0x4c8);
            }
            lVar11 = *(longlong *)(this + 0x588);
            if (*(double *)(lVar11 + 0x4d0) < *(double *)(lVar11 + 0x198)) {
              *(double *)(lVar11 + 0x198) = *(double *)(lVar11 + 0x4d0);
            }
            (**(code **)(*(longlong *)this + 0x728))(this,0);
            this[0xca4] = (User)0x1;
            (**(code **)(*(longlong *)this + 0x750))(this);
            lVar11 = *(longlong *)(this + 0x588);
            uVar6 = (**(code **)(*(longlong *)in_RDX + 0x2c8))(in_RDX);
            uVar7 = (**(code **)(*(longlong *)in_RDX + 0x2c8))(in_RDX);
            uVar8 = (**(code **)(*(longlong *)this + 0x778))(this);
            uVar9 = (**(code **)(*(longlong *)this + 0x2c8))();
            FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a82d60,0x338,uVar9,
                         uVar8,(int)local_60,(int)local_58,(int)local_50,uVar1,uVar2,uVar3,local_118
                         ,*(undefined4 *)(in_RDX + 0x24),*(undefined4 *)(in_RDX + 0x28),local_res18,
                         uVar7,lVar11 + 200,this + 0x27fc,uVar6);
            LOCK();
            *(undefined4 *)(this + 0x1a2c) = 0;
            UNLOCK();
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)
                              ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)
                                   ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                 + 0x4c158) * 4) + -1;
          }
        }
      }
      else {
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x62a);
        LOCK();
        *(undefined4 *)(this + 0x1a2c) = 0;
        UNLOCK();
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                       0x4c158) * 4) + -1;
      }
    }
    else {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x5ee);
      LOCK();
      *(undefined4 *)(this + 0x1a2c) = 0;
      UNLOCK();
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8)
                                   + 0x4c158) * 4) + -1;
    }
  }
  else {
    FUN_00410920(*(undefined8 *)(this + 0x2670),600);
    LOCK();
    *(undefined4 *)(this + 0x1a2c) = 0;
    UNLOCK();
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

