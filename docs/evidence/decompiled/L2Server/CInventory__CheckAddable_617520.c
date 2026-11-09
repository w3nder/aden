// bool CInventory::CheckAddable(int index) @ 0x617520 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CInventory::CheckAddable(int index) */

bool __thiscall CInventory::CheckAddable(void *this,int index)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong *plVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong *plVar15;
  double dVar16;
  ulonglong in_stack_fffffffffffffea8;
  undefined4 uVar19;
  ulonglong uVar17;
  undefined8 uVar18;
  longlong *local_c8;
  undefined4 local_c0;
  undefined8 *local_b8;
  undefined4 local_b0;
  int local_a8;
  longlong *local_a0;
  longlong local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  if ((DAT_015de68c & 1) == 0) {
    DAT_015de68c = DAT_015de68c | 1;
    _DAT_015de688 = FUN_00401500(u_bool_CInventory__CheckAddable_in_00a03280);
  }
  uVar13 = (ulonglong)_tls_index;
  lVar14 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar14 * 4);
  *(int *)(&DAT_01579d70 + lVar14 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar14 * 1000 + (longlong)iVar9) * 8) =
       u_bool_CInventory__CheckAddable_in_00a03280;
  lVar14 = lVar14 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar14)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar14) * 0x20 + lVar14) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar14) * 0x20 + 8 + lVar14) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar14) * 0x20 + 0x10 + lVar14) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar14) * 0x20 + 0x18 + lVar14)
       = 0x525;
  LOCK();
  *(int *)(&DAT_01160390 + lVar14) = *(int *)(&DAT_01160390 + lVar14) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  FUN_004745f0(&DAT_0e412130,&local_b8,index);
  if (local_b8 == (undefined8 *)0x0) {
    uVar17 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x52a);
    FUN_0064db10(&DAT_06f90a90,2,s___s___d__CheckAddable_failed__be_00a03230,
                 s___Inventory_server_cpp_00a02590,uVar17);
    FUN_004d23c0(this);
    if (local_b8 != (undefined8 *)0x0) {
      (**(code **)*local_b8)
                (local_b8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_b0,
                 uVar17 & 0xffffffffffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    return false;
  }
  FUN_00436660(&DAT_0e4120a0,&local_c8,*(undefined4 *)this);
  uVar19 = (undefined4)(in_stack_fffffffffffffea8 >> 0x20);
  if (local_c8 == (longlong *)0x0) {
    uVar17 = CONCAT44(uVar19,0x532);
    FUN_0064db10(&DAT_06f90a90,2,s___s___d__CheckAddable_failed__be_00a031e0,
                 s___Inventory_server_cpp_00a02590,uVar17);
    FUN_004d23c0(this);
    if (local_c8 != (longlong *)0x0) {
      uVar17 = uVar17 & 0xffffffffffffff00;
      (**(code **)*local_c8)
                (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,uVar17);
      local_c8 = (longlong *)0x0;
    }
    if (local_b8 != (undefined8 *)0x0) {
      (**(code **)*local_b8)
                (local_b8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_b0,
                 uVar17 & 0xffffffffffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    return false;
  }
  if (local_b8 == (undefined8 *)0x0) {
    in_stack_fffffffffffffea8 = CONCAT44(uVar19,0x81);
    FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                 s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
    FUN_005b8e30(2);
  }
  lVar14 = local_b8[6];
  if (*(int *)(lVar14 + 0x80) == 2) {
    lVar14 = GetFirstItemByClassID(this,*(undefined4 *)(lVar14 + 0x70));
    if (lVar14 == 0) {
      if (local_c8 == (longlong *)0x0) {
        in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
        FUN_005b8e30(2);
      }
      plVar15 = local_c8;
      if (local_c8 == (longlong *)0x0) {
        in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
        FUN_005b8e30(2);
      }
      plVar12 = local_c8;
      iVar9 = (**(code **)(*plVar15 + 0x540))(plVar15);
      if (iVar9 <= *(int *)(plVar12[0xb1] + 0x494)) goto LAB_0061823d;
    }
    else {
LAB_00617ae4:
      if (local_b8 == (undefined8 *)0x0) {
        in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
        FUN_005b8e30(2);
      }
      if (*(int *)(local_b8[6] + 0x70) == 0x39) {
        FUN_004d23c0(this);
        if (local_c8 != (longlong *)0x0) {
          in_stack_fffffffffffffea8 = in_stack_fffffffffffffea8 & 0xffffffffffffff00;
          (**(code **)*local_c8)
                    (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,
                     in_stack_fffffffffffffea8);
          local_c8 = (longlong *)0x0;
        }
        if (local_b8 != (undefined8 *)0x0) {
          (**(code **)*local_b8)
                    (local_b8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_b0,
                     in_stack_fffffffffffffea8 & 0xffffffffffffff00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                                       0x4c158) * 4) + -1;
        return true;
      }
    }
LAB_00617bc8:
    iVar9 = 0;
    if (local_b8 == (undefined8 *)0x0) {
      in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
      FUN_005b8e30(2);
    }
    iVar1 = *(int *)(local_b8[6] + 0x80);
    if (iVar1 == 1) {
      iVar9 = *(int *)(local_b8[7] + 0x14);
    }
    else if ((iVar1 == 0) || (iVar1 == 2)) {
      iVar9 = *(int *)(local_b8[7] + 0x14) * *(int *)(local_b8[6] + 0x68);
    }
    if (local_c8 == (longlong *)0x0) {
      in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
      FUN_005b8e30(2);
    }
    iVar1 = *(int *)((longlong)this + 0x10);
    dVar16 = (double)(**(code **)(*local_c8 + 0x6c0))();
    if ((double)(iVar1 + iVar9) <= dVar16) {
      FUN_004d23c0(this);
      if (local_c8 != (longlong *)0x0) {
        in_stack_fffffffffffffea8 = in_stack_fffffffffffffea8 & 0xffffffffffffff00;
        (**(code **)*local_c8)
                  (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,
                   in_stack_fffffffffffffea8);
        local_c8 = (longlong *)0x0;
      }
      if (local_b8 != (undefined8 *)0x0) {
        (**(code **)*local_b8)
                  (local_b8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_b0,
                   in_stack_fffffffffffffea8 & 0xffffffffffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8)
                                   + 0x4c158) * 4) + -1;
      bVar8 = true;
    }
    else {
      plVar15 = (longlong *)0x0;
      local_a0 = (longlong *)0x0;
      if (local_c8 == (longlong *)0x0) {
        in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
        FUN_005b8e30(2);
      }
      cVar7 = (**(code **)(*local_c8 + 0x28))();
      uVar19 = (undefined4)(in_stack_fffffffffffffea8 >> 0x20);
      if (cVar7 == '\0') {
        if (local_c8 == (longlong *)0x0) {
          in_stack_fffffffffffffea8 = CONCAT44(uVar19,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
          FUN_005b8e30(2);
        }
        cVar7 = (**(code **)(*local_c8 + 0xe8))();
        if (cVar7 != '\0') {
          if (local_c8 == (longlong *)0x0) {
            in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
            FUN_005b8e30(2);
          }
          plVar12 = (longlong *)(**(code **)(*local_c8 + 0x118))();
          lVar14 = (**(code **)(*plVar12 + 0x740))(plVar12);
          if (lVar14 != 0) {
            FUN_00410920(*(undefined8 *)(lVar14 + 0x2670),0x222);
            if (local_c8 == (longlong *)0x0) {
              in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
              FUN_005b8e30(2);
            }
            plVar15 = (longlong *)(**(code **)(*local_c8 + 0x118))();
            plVar15 = (longlong *)(**(code **)(*plVar15 + 0x740))(plVar15);
            local_a0 = plVar15;
          }
        }
      }
      else {
        if (local_c8 == (longlong *)0x0) {
          in_stack_fffffffffffffea8 = CONCAT44(uVar19,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
          FUN_005b8e30(2);
        }
        lVar14 = (**(code **)(*local_c8 + 0x58))();
        FUN_00410920(*(undefined8 *)(lVar14 + 0x2670),0x1a6);
        if (local_c8 == (longlong *)0x0) {
          in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
          FUN_005b8e30(2);
        }
        plVar15 = (longlong *)(**(code **)(*local_c8 + 0x58))();
        local_a0 = plVar15;
      }
      FUN_004d23c0(this);
      if (plVar15 != (longlong *)0x0) {
        (**(code **)(*plVar15 + 0xa8))(plVar15,&local_78);
        uVar19 = (undefined4)(in_stack_fffffffffffffea8 >> 0x20);
        if (local_b8 == (undefined8 *)0x0) {
          uVar18 = CONCAT44(uVar19,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,uVar18);
          uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
          FUN_005b8e30(2);
        }
        puVar5 = local_b8;
        local_98 = plVar15[0xb1] + 200;
        if (local_b8 == (undefined8 *)0x0) {
          uVar18 = CONCAT44(uVar19,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,uVar18);
          uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
          FUN_005b8e30(2);
        }
        puVar6 = local_b8;
        if (local_b8 == (undefined8 *)0x0) {
          uVar18 = CONCAT44(uVar19,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,uVar18);
          uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
          FUN_005b8e30(2);
        }
        local_a8 = (int)local_78;
        lVar14 = plVar15[0xb1];
        lVar2 = puVar5[6];
        lVar3 = puVar6[6];
        lVar4 = local_b8[6];
        uVar10 = (**(code **)(*plVar15 + 0x778))(plVar15);
        uVar11 = (**(code **)(*local_a0 + 0x2c8))();
        in_stack_fffffffffffffea8 = CONCAT44(uVar19,uVar11);
        FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a03160,0x3ae,
                     in_stack_fffffffffffffea8,uVar10,local_a8,(int)local_70,(int)local_68,
                     *(undefined4 *)(lVar14 + 0xbc),*(undefined4 *)(lVar14 + 0xc4),
                     *(undefined4 *)(lVar14 + 0xc0),*(undefined4 *)(lVar14 + 0x444),2,
                     *(undefined4 *)((longlong)this + 0x10),*(undefined4 *)(lVar4 + 0x70),
                     *(undefined4 *)(lVar3 + 0x68),*(undefined4 *)(lVar14 + 0x494),local_98,
                     (longlong)plVar15 + 0x27fc,*(undefined4 *)(lVar2 + 0x6c));
        uVar13 = (ulonglong)_tls_index;
      }
      if (local_c8 != (longlong *)0x0) {
        in_stack_fffffffffffffea8 = in_stack_fffffffffffffea8 & 0xffffffffffffff00;
        (**(code **)*local_c8)
                  (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,
                   in_stack_fffffffffffffea8);
        local_c8 = (longlong *)0x0;
      }
      if (local_b8 != (undefined8 *)0x0) {
        (**(code **)*local_b8)
                  (local_b8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_b0,
                   in_stack_fffffffffffffea8 & 0xffffffffffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8)
                                   + 0x4c158) * 4) + -1;
      bVar8 = false;
    }
  }
  else {
    if (*(int *)(lVar14 + 0x80) == 3) {
      lVar14 = GetFirstItemByClassID(this,*(undefined4 *)(lVar14 + 0x70));
      uVar19 = (undefined4)(in_stack_fffffffffffffea8 >> 0x20);
      if (lVar14 == 0) {
        if (local_c8 == (longlong *)0x0) {
          in_stack_fffffffffffffea8 = CONCAT44(uVar19,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
          FUN_005b8e30(2);
        }
        plVar15 = local_c8;
        if (local_c8 == (longlong *)0x0) {
          in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
          FUN_005b8e30(2);
        }
        plVar12 = local_c8;
        iVar9 = (**(code **)(*plVar15 + 0x540))(plVar15);
        if (*(int *)(plVar12[0xb1] + 0x494) < iVar9) goto LAB_00617bc8;
      }
      else {
        if (local_b8 == (undefined8 *)0x0) {
          in_stack_fffffffffffffea8 = CONCAT44(uVar19,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
          FUN_005b8e30(2);
        }
        if (((longlong)*(int *)(*(longlong *)(lVar14 + 0x30) + 0x68) +
            (longlong)*(int *)(local_b8[6] + 0x68)) - 1U < 0x7fffffff) goto LAB_00617ae4;
      }
    }
    else {
      if (local_c8 == (longlong *)0x0) {
        in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
        FUN_005b8e30(2);
      }
      plVar15 = local_c8;
      if (local_c8 == (longlong *)0x0) {
        in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
        FUN_005b8e30(2);
      }
      plVar12 = local_c8;
      iVar9 = (**(code **)(*plVar15 + 0x540))(plVar15);
      if (*(int *)(plVar12[0xb1] + 0x494) < iVar9) goto LAB_00617bc8;
    }
LAB_0061823d:
    plVar15 = (longlong *)0x0;
    local_a0 = (longlong *)0x0;
    if (local_c8 == (longlong *)0x0) {
      in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
      FUN_005b8e30(2);
    }
    cVar7 = (**(code **)(*local_c8 + 0x28))();
    uVar19 = (undefined4)(in_stack_fffffffffffffea8 >> 0x20);
    if (cVar7 == '\0') {
      if (local_c8 == (longlong *)0x0) {
        in_stack_fffffffffffffea8 = CONCAT44(uVar19,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
        FUN_005b8e30(2);
      }
      cVar7 = (**(code **)(*local_c8 + 0xe8))();
      if (cVar7 != '\0') {
        if (local_c8 == (longlong *)0x0) {
          in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
          FUN_005b8e30(2);
        }
        plVar12 = (longlong *)(**(code **)(*local_c8 + 0x118))();
        lVar14 = (**(code **)(*plVar12 + 0x740))(plVar12);
        if (lVar14 != 0) {
          FUN_00410920(*(undefined8 *)(lVar14 + 0x2670),0x221);
          if (local_c8 == (longlong *)0x0) {
            in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
            FUN_005b8e30(2);
          }
          plVar15 = (longlong *)(**(code **)(*local_c8 + 0x118))();
          plVar15 = (longlong *)(**(code **)(*plVar15 + 0x740))(plVar15);
          local_a0 = plVar15;
        }
      }
    }
    else {
      if (local_c8 == (longlong *)0x0) {
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,CONCAT44(uVar19,0x81));
        FUN_005b8e30(2);
      }
      lVar14 = (**(code **)(*local_c8 + 0x58))();
      in_stack_fffffffffffffea8 = 0;
      CSocket::Send(*(CSocket **)(lVar14 + 0x2670),&DAT_00979998,100,0x81,0);
      if (local_c8 == (longlong *)0x0) {
        in_stack_fffffffffffffea8 = CONCAT44((int)(in_stack_fffffffffffffea8 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffea8);
        FUN_005b8e30(2);
      }
      plVar15 = (longlong *)(**(code **)(*local_c8 + 0x58))();
      local_a0 = plVar15;
    }
    FUN_004d23c0(this);
    if (plVar15 != (longlong *)0x0) {
      (**(code **)(*plVar15 + 0xa8))(plVar15,&local_90);
      uVar19 = (undefined4)(in_stack_fffffffffffffea8 >> 0x20);
      if (local_b8 == (undefined8 *)0x0) {
        uVar18 = CONCAT44(uVar19,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar18);
        uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_005b8e30(2);
      }
      puVar5 = local_b8;
      local_98 = plVar15[0xb1] + 200;
      if (local_b8 == (undefined8 *)0x0) {
        uVar18 = CONCAT44(uVar19,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar18);
        uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_005b8e30(2);
      }
      puVar6 = local_b8;
      if (local_b8 == (undefined8 *)0x0) {
        uVar18 = CONCAT44(uVar19,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar18);
        uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_005b8e30(2);
      }
      local_a8 = (int)local_90;
      lVar14 = plVar15[0xb1];
      lVar2 = puVar5[6];
      lVar3 = puVar6[6];
      lVar4 = local_b8[6];
      uVar10 = (**(code **)(*plVar15 + 0x778))(plVar15);
      uVar11 = (**(code **)(*local_a0 + 0x2c8))();
      in_stack_fffffffffffffea8 = CONCAT44(uVar19,uVar11);
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a03160,0x3ae,
                   in_stack_fffffffffffffea8,uVar10,local_a8,(int)local_88,(int)local_80,
                   *(undefined4 *)(lVar14 + 0xbc),*(undefined4 *)(lVar14 + 0xc4),
                   *(undefined4 *)(lVar14 + 0xc0),*(undefined4 *)(lVar14 + 0x444),1,
                   *(undefined4 *)((longlong)this + 0x10),*(undefined4 *)(lVar4 + 0x70),
                   *(undefined4 *)(lVar3 + 0x68),*(undefined4 *)(lVar14 + 0x494),local_98,
                   (longlong)plVar15 + 0x27fc,*(undefined4 *)(lVar2 + 0x6c));
      uVar13 = (ulonglong)_tls_index;
    }
    if (local_c8 != (longlong *)0x0) {
      in_stack_fffffffffffffea8 = in_stack_fffffffffffffea8 & 0xffffffffffffff00;
      (**(code **)*local_c8)
                (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,
                 in_stack_fffffffffffffea8);
      local_c8 = (longlong *)0x0;
    }
    if (local_b8 != (undefined8 *)0x0) {
      (**(code **)*local_b8)
                (local_b8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_b0,
                 in_stack_fffffffffffffea8 & 0xffffffffffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    bVar8 = false;
  }
  return bVar8;
}

