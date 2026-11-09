// bool CInventory::Push(int index) @ 0x615ef0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CInventory::Push(int index) */

bool __thiscall CInventory::Push(void *this,int index)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  bool bVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint in_stack_ffffffffffffff88;
  uint uVar7;
  undefined8 *local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined4 local_48;
  undefined8 *local_40;
  undefined4 local_38;
  
  if ((DAT_015de66c & 1) == 0) {
    DAT_015de66c = DAT_015de66c | 1;
    _DAT_015de668 = FUN_00401500(u_bool_CInventory__Push_int_index__00a02f50);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CInventory__Push_int_index__00a02f50;
  uVar2 = *(undefined8 *)((longlong)this + 8);
  lVar6 = lVar6 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar6)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6) =
       u_Inventory_WriteLock_0098b630;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6) =
       uVar2;
  LOCK();
  *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + 1;
  UNLOCK();
  CSharedRWLock::WriteLock(*(void **)((longlong)this + 8));
  FUN_004745f0(&DAT_0e412130,&local_50,index);
  if (local_50 == (undefined8 *)0x0) {
    uVar7 = 0;
    FUN_0064db10(&DAT_06f90a90,2,s___s___d__Push_failed__because_g__00a02f08,
                 s___Inventory_server_cpp_00a02590,0x7f);
    FUN_004438d0(this);
    if (local_50 != (undefined8 *)0x0) {
      (**(code **)*local_50)
                (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                 uVar7 & 0xffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar4 = false;
  }
  else {
    FUN_00436660(&DAT_0e4120a0,&local_60,*(undefined4 *)this);
    if (local_60 == (undefined8 *)0x0) {
      uVar7 = 0;
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__Push_failed__because_g__00a02ec0,
                   s___Inventory_server_cpp_00a02590,0x87);
      FUN_004438d0(this);
      if (local_60 != (undefined8 *)0x0) {
        uVar7 = uVar7 & 0xffffff00;
        (**(code **)*local_60)
                  (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,uVar7);
        local_60 = (undefined8 *)0x0;
      }
      if (local_50 != (undefined8 *)0x0) {
        (**(code **)*local_50)
                  (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                   uVar7 & 0xffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      bVar4 = false;
    }
    else {
      if (local_50 == (undefined8 *)0x0) {
        in_stack_ffffffffffffff88 = 0;
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
        FUN_005b8e30(2);
      }
      if ((*(int *)(local_50[6] + 0x58) == -1) && (*(int *)(local_50[6] + 0x54) == -1)) {
        if (local_60 == (undefined8 *)0x0) {
          in_stack_ffffffffffffff88 = 0;
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
          FUN_005b8e30(2);
        }
        puVar3 = local_60;
        if (*(int *)(local_60[0xb1] + 0x124) != -1) {
          if (local_50 == (undefined8 *)0x0) {
            in_stack_ffffffffffffff88 = 0;
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
            FUN_005b8e30(2);
          }
          *(undefined4 *)(local_50[6] + 0x58) = *(undefined4 *)(puVar3[0xb1] + 0x124);
          if (local_50 == (undefined8 *)0x0) {
            in_stack_ffffffffffffff88 = 0;
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
            FUN_005b8e30(2);
          }
          *(undefined4 *)(local_50[6] + 0x54) = 0xffffffff;
          if (local_60 == (undefined8 *)0x0) {
            in_stack_ffffffffffffff88 = 0;
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
            FUN_005b8e30(2);
          }
          FUN_004745f0(&DAT_0e412130,&local_40,*(undefined4 *)(local_60[0xb1] + 0x124));
          if (local_40 == (undefined8 *)0x0) {
            uVar7 = 0;
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__Push_failed__because_g__00a02e80,
                         s___Inventory_server_cpp_00a02590,0xba);
            FUN_004438d0(this);
            if (local_40 != (undefined8 *)0x0) {
              uVar7 = uVar7 & 0xffffff00;
              (**(code **)*local_40)
                        (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,uVar7);
              local_40 = (undefined8 *)0x0;
            }
            if (local_60 != (undefined8 *)0x0) {
              uVar7 = uVar7 & 0xffffff00;
              (**(code **)*local_60)
                        (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,uVar7);
              local_60 = (undefined8 *)0x0;
            }
            if (local_50 != (undefined8 *)0x0) {
              (**(code **)*local_50)
                        (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                         uVar7 & 0xffffff00);
            }
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                 0x4c158) * 4) + -1;
            return false;
          }
          *(int *)(local_40[6] + 0x54) = index;
          if (local_40 != (undefined8 *)0x0) {
            in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffff00;
            (**(code **)*local_40)
                      (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                       in_stack_ffffffffffffff88);
          }
        }
        if (local_60 == (undefined8 *)0x0) {
          in_stack_ffffffffffffff88 = 0;
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
          FUN_005b8e30(2);
        }
        *(int *)(local_60[0xb1] + 0x124) = index;
        FUN_004438d0(this);
        if (local_60 == (undefined8 *)0x0) {
          in_stack_ffffffffffffff88 = 0;
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
          FUN_005b8e30(2);
        }
        LOCK();
        *(int *)(local_60[0xb1] + 0x494) = *(int *)(local_60[0xb1] + 0x494) + 1;
        UNLOCK();
        if (local_60 != (undefined8 *)0x0) {
          in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffff00;
          (**(code **)*local_60)
                    (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                     in_stack_ffffffffffffff88);
          local_60 = (undefined8 *)0x0;
        }
        if (local_50 != (undefined8 *)0x0) {
          (**(code **)*local_50)
                    (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                     in_stack_ffffffffffffff88 & 0xffffff00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        bVar4 = true;
      }
      else {
        FUN_004438d0(this);
        if (local_60 != (undefined8 *)0x0) {
          in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffff00;
          (**(code **)*local_60)
                    (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                     in_stack_ffffffffffffff88);
          local_60 = (undefined8 *)0x0;
        }
        if (local_50 != (undefined8 *)0x0) {
          (**(code **)*local_50)
                    (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                     in_stack_ffffffffffffff88 & 0xffffff00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        bVar4 = false;
      }
    }
  }
  return bVar4;
}

