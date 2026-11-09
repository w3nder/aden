// bool CInventory::CheckAddable(int nClassId, int nAmount) @ 0x618830 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CInventory::CheckAddable(int nClassId, int nAmount) */

bool __thiscall CInventory::CheckAddable(void *this,int nClassId,int nAmount)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  double dVar11;
  ulonglong in_stack_fffffffffffffec8;
  ulonglong uVar12;
  undefined4 uVar13;
  longlong *local_a8;
  longlong *local_90;
  undefined4 local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  
  lVar10 = (longlong)nAmount;
  if ((DAT_015de694 & 1) == 0) {
    DAT_015de694 = DAT_015de694 | 1;
    _DAT_015de690 = FUN_00401500(u_bool_CInventory__CheckAddable_in_00a03300);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar3) * 8) =
       u_bool_CInventory__CheckAddable_in_00a03300;
  lVar8 = lVar8 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar8)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  local_a8 = (longlong *)0x0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) =
       0x5b0;
  LOCK();
  *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  FUN_00436660(&DAT_0e4120a0,&local_90,*(undefined4 *)this);
  if (local_90 == (longlong *)0x0) {
    uVar12 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x5b5);
    FUN_0064db10(&DAT_06f90a90,2,s___s___d__CheckAddable_failed__be_00a031e0,
                 s___Inventory_server_cpp_00a02590,uVar12);
    FUN_004d23c0(this);
    if (local_90 != (longlong *)0x0) {
      (**(code **)*local_90)
                (local_90,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_88,
                 uVar12 & 0xffffffffffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  plVar6 = (longlong *)CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,nClassId);
  if ((plVar6 == (longlong *)0x0) || (cVar2 = (**(code **)(*plVar6 + 0x30))(plVar6), cVar2 == '\0'))
  {
    uVar12 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x5c7);
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Item__d__is_not_exist__0098fd20,
                 u___Inventory_server_cpp_00a024a8,uVar12,nClassId);
    FUN_004d23c0(this);
    if (local_90 != (longlong *)0x0) {
      (**(code **)*local_90)
                (local_90,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_88,
                 uVar12 & 0xffffffffffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  iVar3 = *(int *)(plVar6[6] + 0x80);
  if (iVar3 == 2) {
    lVar8 = GetFirstItemByClassID(this,nClassId);
    if (lVar8 == 0) {
      if (local_90 == (longlong *)0x0) {
        in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
        FUN_005b8e30(2);
      }
      plVar7 = local_90;
      if (local_90 == (longlong *)0x0) {
        in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
        FUN_005b8e30(2);
      }
      plVar1 = local_90;
      iVar3 = (**(code **)(*plVar7 + 0x540))(plVar7);
      if (iVar3 <= *(int *)(plVar1[0xb1] + 0x494)) goto LAB_006192c2;
    }
    else {
LAB_00618d05:
      if (nClassId == 0x39) {
        FUN_004d23c0(this);
        if (local_90 != (longlong *)0x0) {
          (**(code **)*local_90)
                    (local_90,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_88,
                     in_stack_fffffffffffffec8 & 0xffffffffffffff00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8)
                                     + 0x4c158) * 4) + -1;
        return true;
      }
    }
  }
  else if (iVar3 == 3) {
    lVar8 = GetFirstItemByClassID(this,*(undefined4 *)(plVar6[6] + 0x70));
    if (lVar8 != 0) {
      if (0x7ffffffe <
          (ulonglong)((longlong)*(int *)(*(longlong *)(lVar8 + 0x30) + 0x68) + -1 + lVar10)) {
        FUN_004d23c0(this);
        if (local_90 != (longlong *)0x0) {
          (**(code **)*local_90)
                    (local_90,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_88,
                     in_stack_fffffffffffffec8 & 0xffffffffffffff00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8)
                                     + 0x4c158) * 4) + -1;
        return false;
      }
      goto LAB_00618d05;
    }
    if (local_90 == (longlong *)0x0) {
      in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
      FUN_005b8e30(2);
    }
    plVar7 = local_90;
    if (local_90 == (longlong *)0x0) {
      in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
      FUN_005b8e30(2);
    }
    plVar1 = local_90;
    iVar3 = (**(code **)(*plVar7 + 0x540))(plVar7);
    if (iVar3 <= *(int *)(plVar1[0xb1] + 0x494)) goto LAB_006192c2;
  }
  else {
    if (local_90 == (longlong *)0x0) {
      in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
      FUN_005b8e30(2);
    }
    plVar7 = local_90;
    if ((0x7fffffff < *(int *)(local_90[0xb1] + 0x494) + lVar10) ||
       (iVar3 = (**(code **)(*local_90 + 0x540))(local_90),
       iVar3 < nAmount + *(int *)(plVar7[0xb1] + 0x494))) {
LAB_006192c2:
      if (local_90 == (longlong *)0x0) {
        in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
        FUN_005b8e30(2);
      }
      cVar2 = (**(code **)(*local_90 + 0x28))(local_90);
      uVar4 = (undefined4)(in_stack_fffffffffffffec8 >> 0x20);
      if (cVar2 == '\0') {
        if (local_90 == (longlong *)0x0) {
          in_stack_fffffffffffffec8 = CONCAT44(uVar4,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
          FUN_005b8e30(2);
        }
        cVar2 = (**(code **)(*local_90 + 0xe8))();
        if (cVar2 != '\0') {
          if (local_90 == (longlong *)0x0) {
            in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
            FUN_005b8e30(2);
          }
          plVar7 = (longlong *)(**(code **)(*local_90 + 0x118))();
          lVar10 = (**(code **)(*plVar7 + 0x740))(plVar7);
          if (lVar10 != 0) {
            FUN_00410920(*(undefined8 *)(lVar10 + 0x2670),0x221);
            if (local_90 == (longlong *)0x0) {
              in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
              FUN_005b8e30(2);
            }
            plVar7 = (longlong *)(**(code **)(*local_90 + 0x118))();
            local_a8 = (longlong *)(**(code **)(*plVar7 + 0x740))(plVar7);
          }
        }
      }
      else {
        if (local_90 == (longlong *)0x0) {
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,CONCAT44(uVar4,0x81));
          FUN_005b8e30(2);
        }
        lVar10 = (**(code **)(*local_90 + 0x58))();
        in_stack_fffffffffffffec8 = 0;
        CSocket::Send(*(CSocket **)(lVar10 + 0x2670),&DAT_00979998,100,0x81,0);
        if (local_90 == (longlong *)0x0) {
          in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
          FUN_005b8e30(2);
        }
        local_a8 = (longlong *)(**(code **)(*local_90 + 0x58))();
      }
      FUN_004d23c0(this);
      if (local_a8 != (longlong *)0x0) {
        (**(code **)(*local_a8 + 0xa8))(local_a8,&local_68);
        uVar13 = (undefined4)(in_stack_fffffffffffffec8 >> 0x20);
        lVar10 = local_a8[0xb1];
        lVar8 = plVar6[6];
        uVar4 = (**(code **)(*local_a8 + 0x778))(local_a8);
        uVar5 = (**(code **)(*local_a8 + 0x2c8))();
        in_stack_fffffffffffffec8 = CONCAT44(uVar13,uVar5);
        FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a03160,0x3ae,
                     in_stack_fffffffffffffec8,uVar4,(int)local_68,(int)local_60,(int)local_58,
                     *(undefined4 *)(lVar10 + 0xbc),*(undefined4 *)(lVar10 + 0xc4),
                     *(undefined4 *)(lVar10 + 0xc0),*(undefined4 *)(lVar10 + 0x444),1,
                     *(undefined4 *)((longlong)this + 0x10),*(undefined4 *)(lVar8 + 0x70),
                     *(undefined4 *)(lVar8 + 0x68),*(undefined4 *)(lVar10 + 0x494),lVar10 + 200,
                     (longlong)local_a8 + 0x27fc,*(undefined4 *)(lVar8 + 0x6c));
        uVar9 = (ulonglong)_tls_index;
      }
      if (local_90 != (longlong *)0x0) {
        (**(code **)*local_90)
                  (local_90,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_88,
                   in_stack_fffffffffffffec8 & 0xffffffffffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
  }
  lVar8 = 0;
  iVar3 = *(int *)(plVar6[6] + 0x80);
  if (iVar3 == 1) {
    lVar8 = (longlong)*(int *)(plVar6[7] + 0x14);
  }
  else {
    if ((iVar3 != 0) && (iVar3 != 2)) goto LAB_00618da5;
    lVar8 = *(int *)(plVar6[7] + 0x14) * lVar10;
  }
  if (0x7fffffff < lVar8) {
    FUN_004d23c0(this);
    if (local_90 != (longlong *)0x0) {
      (**(code **)*local_90)
                (local_90,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_88,
                 in_stack_fffffffffffffec8 & 0xffffffffffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
LAB_00618da5:
  if (local_90 == (longlong *)0x0) {
    in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
    FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                 s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
    FUN_005b8e30(2);
  }
  iVar3 = *(int *)((longlong)this + 0x10);
  dVar11 = (double)(**(code **)(*local_90 + 0x6c0))();
  if (dVar11 < (double)(iVar3 + lVar8)) {
    if (local_90 == (longlong *)0x0) {
      in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
      FUN_005b8e30(2);
    }
    cVar2 = (**(code **)(*local_90 + 0x28))();
    uVar4 = (undefined4)(in_stack_fffffffffffffec8 >> 0x20);
    if (cVar2 == '\0') {
      if (local_90 == (longlong *)0x0) {
        in_stack_fffffffffffffec8 = CONCAT44(uVar4,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
        FUN_005b8e30(2);
      }
      cVar2 = (**(code **)(*local_90 + 0xe8))();
      if (cVar2 != '\0') {
        if (local_90 == (longlong *)0x0) {
          in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
          FUN_005b8e30(2);
        }
        plVar7 = (longlong *)(**(code **)(*local_90 + 0x118))();
        lVar10 = (**(code **)(*plVar7 + 0x740))(plVar7);
        if (lVar10 != 0) {
          FUN_00410920(*(undefined8 *)(lVar10 + 0x2670),0x222);
          if (local_90 == (longlong *)0x0) {
            in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
            FUN_005b8e30(2);
          }
          plVar7 = (longlong *)(**(code **)(*local_90 + 0x118))();
          local_a8 = (longlong *)(**(code **)(*plVar7 + 0x740))(plVar7);
        }
      }
    }
    else {
      if (local_90 == (longlong *)0x0) {
        in_stack_fffffffffffffec8 = CONCAT44(uVar4,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
        FUN_005b8e30(2);
      }
      lVar10 = (**(code **)(*local_90 + 0x58))();
      FUN_00410920(*(undefined8 *)(lVar10 + 0x2670),0x1a6);
      if (local_90 == (longlong *)0x0) {
        in_stack_fffffffffffffec8 = CONCAT44((int)(in_stack_fffffffffffffec8 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffec8);
        FUN_005b8e30(2);
      }
      local_a8 = (longlong *)(**(code **)(*local_90 + 0x58))();
    }
    FUN_004d23c0(this);
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0xa8))(local_a8,&local_80);
      uVar13 = (undefined4)(in_stack_fffffffffffffec8 >> 0x20);
      lVar10 = local_a8[0xb1];
      lVar8 = plVar6[6];
      uVar4 = (**(code **)(*local_a8 + 0x778))(local_a8);
      uVar5 = (**(code **)(*local_a8 + 0x2c8))();
      in_stack_fffffffffffffec8 = CONCAT44(uVar13,uVar5);
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a03160,0x3ae,
                   in_stack_fffffffffffffec8,uVar4,(int)local_80,(int)local_78,(int)local_70,
                   *(undefined4 *)(lVar10 + 0xbc),*(undefined4 *)(lVar10 + 0xc4),
                   *(undefined4 *)(lVar10 + 0xc0),*(undefined4 *)(lVar10 + 0x444),2,
                   *(undefined4 *)((longlong)this + 0x10),*(undefined4 *)(lVar8 + 0x70),
                   *(undefined4 *)(lVar8 + 0x68),*(undefined4 *)(lVar10 + 0x494),lVar10 + 200,
                   (longlong)local_a8 + 0x27fc,*(undefined4 *)(lVar8 + 0x6c));
      uVar9 = (ulonglong)_tls_index;
    }
    if (local_90 != (longlong *)0x0) {
      (**(code **)*local_90)
                (local_90,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_88,
                 in_stack_fffffffffffffec8 & 0xffffffffffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  FUN_004d23c0(this);
  if (local_90 != (longlong *)0x0) {
    (**(code **)*local_90)
              (local_90,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_88,
               in_stack_fffffffffffffec8 & 0xffffffffffffff00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

