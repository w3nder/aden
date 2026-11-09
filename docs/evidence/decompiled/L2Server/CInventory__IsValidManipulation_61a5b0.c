// bool CInventory::IsValidManipulation(ItemManipList *pList) @ 0x61a5b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CInventory::IsValidManipulation(ItemManipList *pList) */

longlong __thiscall CInventory::IsValidManipulation(void *this,longlong param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  double dVar10;
  ulonglong in_stack_ffffffffffffff78;
  undefined8 uVar11;
  undefined4 uVar12;
  longlong *local_60;
  undefined4 local_58;
  
  if ((DAT_015de6a4 & 1) == 0) {
    DAT_015de6a4 = DAT_015de6a4 | 1;
    _DAT_015de6a0 = FUN_00401500(u_bool_CInventory__IsValidManipula_00a03790);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar3) * 8) =
       u_bool_CInventory__IsValidManipula_00a03790;
  iVar3 = 0;
  uVar8 = 0;
  bVar1 = true;
  iVar4 = FUN_00612120(param_2);
  if (0 < iVar4) {
    lVar7 = 0;
    bVar1 = true;
    do {
      if ((*(longlong *)(param_2 + 0x28) == 0) ||
         ((ulonglong)(*(longlong *)(param_2 + 0x30) - *(longlong *)(param_2 + 0x28) >> 5) <=
          (ulonglong)(longlong)iVar3)) {
        in_stack_ffffffffffffff78 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      cVar2 = ItemManip::SimulateWithInventory
                        ((longlong)iVar3 * 0x20 + *(longlong *)(param_2 + 0x28),this);
      if (cVar2 == '\0') {
        iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
        *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
        return (ulonglong)(uint7)(int7)(int3)((uint)iVar3 >> 8) << 8;
      }
      if ((*(longlong *)(param_2 + 0x28) == 0) ||
         ((ulonglong)(*(longlong *)(param_2 + 0x30) - *(longlong *)(param_2 + 0x28) >> 5) <= uVar8))
      {
        in_stack_ffffffffffffff78 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (0 < *(int *)(*(longlong *)(param_2 + 0x28) + 8 + lVar7)) {
        bVar1 = false;
      }
      iVar3 = iVar3 + 1;
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 0x20;
      iVar4 = FUN_00612120(param_2);
    } while (iVar3 < iVar4);
  }
  FUN_00436660(&DAT_0e4120a0,&local_60,*(undefined4 *)this);
  if (local_60 == (longlong *)0x0) {
    uVar8 = CONCAT44((int)(in_stack_ffffffffffffff78 >> 0x20),0x752);
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d_Creature_is_invalid__00a03748,
                 u___Inventory_server_cpp_00a024a8,uVar8);
    if (local_60 != (longlong *)0x0) {
      (**(code **)*local_60)
                (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                 uVar8 & 0xffffffffffffff00);
    }
    iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
    return (ulonglong)(uint7)(int7)(int3)((uint)iVar3 >> 8) << 8;
  }
  if ((*(int *)(local_60[0xb1] + 0x124) != -1) &&
     (cVar2 = (**(code **)(*local_60 + 0x28))(), cVar2 != '\0')) {
    if (local_60 == (longlong *)0x0) {
      in_stack_ffffffffffffff78 = CONCAT44((int)(in_stack_ffffffffffffff78 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffff78);
      FUN_005b8e30(2);
    }
    plVar6 = local_60;
    if (*(int *)(local_60[0xb1] + 0x494) < 0) {
      (**(code **)(*local_60 + 0x560))(local_60,0x81);
      uVar12 = (undefined4)(in_stack_ffffffffffffff78 >> 0x20);
      if (local_60 == (longlong *)0x0) {
        uVar11 = CONCAT44(uVar12,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar11);
        uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
        FUN_005b8e30(2);
      }
      plVar6 = (longlong *)(**(code **)(*local_60 + 0x58))();
      uVar5 = (**(code **)(*plVar6 + 0x2c8))(plVar6);
      uVar8 = CONCAT44(uVar12,0x760);
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Item_count_result_is_mi_00a036f0,
                   u___Inventory_server_cpp_00a024a8,uVar8,uVar5);
      if (local_60 != (longlong *)0x0) {
        (**(code **)*local_60)
                  (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                   uVar8 & 0xffffffffffffff00);
      }
      iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
      return (ulonglong)(uint7)(int7)(int3)((uint)iVar3 >> 8) << 8;
    }
    iVar3 = (**(code **)(*local_60 + 0x540))(local_60);
    uVar12 = (undefined4)(in_stack_ffffffffffffff78 >> 0x20);
    if (iVar3 < *(int *)(plVar6[0xb1] + 0x494)) {
      if (!bVar1) {
        if (local_60 == (longlong *)0x0) {
          in_stack_ffffffffffffff78 = CONCAT44(uVar12,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffff78);
          FUN_005b8e30(2);
        }
        (**(code **)(*local_60 + 0x560))(local_60,0x81);
        if (local_60 != (longlong *)0x0) {
          (**(code **)*local_60)
                    (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                     in_stack_ffffffffffffff78 & 0xffffffffffffff00);
        }
        iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
        *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
        return (ulonglong)(uint7)(int7)(int3)((uint)iVar3 >> 8) << 8;
      }
      if (local_60 != (longlong *)0x0) {
        (**(code **)*local_60)
                  (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                   in_stack_ffffffffffffff78 & 0xffffffffffffff00);
      }
      iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
      return CONCAT71((int7)(int3)((uint)iVar3 >> 8),1);
    }
    if (*(int *)((longlong)this + 0x10) < 0) {
      if (local_60 == (longlong *)0x0) {
        in_stack_ffffffffffffff78 = CONCAT44(uVar12,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffff78);
        FUN_005b8e30(2);
      }
      uVar12 = (undefined4)(in_stack_ffffffffffffff78 >> 0x20);
      (**(code **)(*local_60 + 0x560))(local_60,0x1a6);
      if (local_60 == (longlong *)0x0) {
        uVar11 = CONCAT44(uVar12,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar11);
        uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
        FUN_005b8e30(2);
      }
      plVar6 = (longlong *)(**(code **)(*local_60 + 0x58))();
      uVar5 = (**(code **)(*plVar6 + 0x2c8))(plVar6);
      uVar8 = CONCAT44(uVar12,0x77a);
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__weight_result_is_minus__00a036a0,
                   u___Inventory_server_cpp_00a024a8,uVar8,uVar5);
      if (local_60 != (longlong *)0x0) {
        (**(code **)*local_60)
                  (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                   uVar8 & 0xffffffffffffff00);
      }
      iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
      return (ulonglong)(uint7)(int7)(int3)((uint)iVar3 >> 8) << 8;
    }
    if (local_60 == (longlong *)0x0) {
      in_stack_ffffffffffffff78 = CONCAT44(uVar12,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffff78);
      FUN_005b8e30(2);
    }
    iVar3 = *(int *)((longlong)this + 0x10);
    dVar10 = (double)(**(code **)(*local_60 + 0x6c0))();
    if (dVar10 < (double)iVar3) {
      if (!bVar1) {
        if (local_60 == (longlong *)0x0) {
          in_stack_ffffffffffffff78 = CONCAT44((int)(in_stack_ffffffffffffff78 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffff78);
          FUN_005b8e30(2);
        }
        (**(code **)(*local_60 + 0x560))(local_60,0x1a6);
        if (local_60 != (longlong *)0x0) {
          (**(code **)*local_60)
                    (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                     in_stack_ffffffffffffff78 & 0xffffffffffffff00);
        }
        iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
        *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
        return (ulonglong)(uint7)(int7)(int3)((uint)iVar3 >> 8) << 8;
      }
      if (local_60 != (longlong *)0x0) {
        (**(code **)*local_60)
                  (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                   in_stack_ffffffffffffff78 & 0xffffffffffffff00);
      }
      iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
      return CONCAT71((int7)(int3)((uint)iVar3 >> 8),1);
    }
  }
  if (local_60 != (longlong *)0x0) {
    (**(code **)*local_60)
              (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
               in_stack_ffffffffffffff78 & 0xffffffffffffff00);
  }
  iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1
  ;
  return CONCAT71((int7)(int3)((uint)iVar3 >> 8),1);
}

