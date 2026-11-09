// bool CInventory::CheckAddableMulti(int arItemArray[200][2]) @ 0x619800 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CInventory::CheckAddableMulti(int arItemArray[200][2]) */

longlong __thiscall CInventory::CheckAddableMulti(void *this,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  double dVar14;
  ulonglong in_stack_ffffffffffffff98;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  longlong *local_50;
  undefined4 local_48;
  
  if ((DAT_015de69c & 1) == 0) {
    DAT_015de69c = DAT_015de69c | 1;
    _DAT_015de698 = FUN_00401500(u_bool_CInventory__CheckAddableMul_00a03600);
  }
  uVar13 = (ulonglong)_tls_index;
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar10) * 8) =
       u_bool_CInventory__CheckAddableMul_00a03600;
  iVar10 = 0;
  iVar11 = 0;
  lVar12 = lVar12 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar12)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + lVar12) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 8 + lVar12) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 0x10 + lVar12) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 0x18 + lVar12)
       = 0x65f;
  LOCK();
  *(int *)(&DAT_01160390 + lVar12) = *(int *)(&DAT_01160390 + lVar12) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  lVar12 = 0;
  do {
    iVar6 = *(int *)(param_2 + lVar12 * 8);
    if (iVar6 < 1) break;
    uVar1 = *(uint *)(param_2 + 4 + lVar12 * 8);
    if (uVar1 == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u_nItemAmount__d_is_wrong____00a035c0);
      lVar12 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
               0x4e208;
      if (*(int *)(&DAT_01160390 + lVar12) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Inventory_ReadUnlock_009b0228,*(undefined8 *)((longlong)this + 8));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar12) = *(int *)(&DAT_01160390 + lVar12) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + lVar12) =
           0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 8 + lVar12) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 0x10 + lVar12) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 0x18 + lVar12) = 0;
      CSharedRWLock::Done(*(void **)((longlong)this + 8));
      iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
      return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
    }
    lVar7 = GetFirstItemByClassID(this,iVar6);
    if (lVar7 == 0) {
      if ((int)uVar1 < 1) {
        FUN_0064dc60(&DAT_06f90a90,2,u_Cannot_find_item__itemclassid__d_00a034c0,iVar6,uVar1);
        FUN_004d23c0(this);
        iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158)
        ;
        *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
        return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
      }
      lVar7 = CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,iVar6);
      if (lVar7 == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u_itemclassid__d_is_wrong____00a03588,iVar6);
        FUN_004d23c0(this);
        iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158)
        ;
        *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
        return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
      }
      if (0x7fffffff < uVar1) {
        FUN_0064dc60(&DAT_06f90a90,2,u_itemclassid__d__s_amount_is_inva_00a03530,iVar6,uVar1);
        FUN_004d23c0(this);
        iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158)
        ;
        *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
        return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
      }
      iVar10 = iVar10 + 1;
      iVar6 = *(int *)(*(longlong *)(lVar7 + 0x30) + 0x80);
      if (iVar6 == 1) {
        iVar11 = iVar11 + *(int *)(*(longlong *)(lVar7 + 0x38) + 0x14);
      }
      else if (iVar6 != 3) {
        iVar11 = iVar11 + *(int *)(*(longlong *)(lVar7 + 0x38) + 0x14) * uVar1;
      }
    }
    else if ((int)uVar1 < 1) {
      iVar2 = *(int *)(*(longlong *)(lVar7 + 0x30) + 0x80);
      if ((iVar2 == 2) || (iVar2 == 3)) {
        uVar9 = (longlong)*(int *)(*(longlong *)(lVar7 + 0x30) + 0x68) + (longlong)(int)uVar1;
        if (0x7fffffff < uVar9) {
          FUN_0064dc60(&DAT_06f90a90,2,u_itemclassid__d__s_amount_is_inva_00a03530,iVar6,uVar9);
          FUN_004d23c0(this);
          iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158);
          *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
               *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
          return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
        }
      }
      else {
        if (uVar1 != 0xffffffff) {
          FUN_0064dc60(&DAT_06f90a90,2,u_Cannot_find_item__itemclassid__d_00a034c0,iVar6,uVar1);
          FUN_004d23c0(this);
          iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158);
          *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
               *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
          return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
        }
        iVar10 = iVar10 + -1;
      }
      if (iVar2 == 1) {
        iVar11 = iVar11 - *(int *)(*(longlong *)(lVar7 + 0x38) + 0x14);
      }
      else if (iVar2 != 3) {
        iVar11 = iVar11 - *(int *)(*(longlong *)(lVar7 + 0x38) + 0x14) * uVar1;
      }
    }
    else {
      iVar2 = *(int *)(*(longlong *)(lVar7 + 0x30) + 0x80);
      if ((iVar2 == 2) || (iVar2 == 3)) {
        uVar9 = (longlong)*(int *)(*(longlong *)(lVar7 + 0x30) + 0x68) + (longlong)(int)uVar1;
        if (0x7fffffff < uVar9) {
          FUN_0064dc60(&DAT_06f90a90,2,u_itemclassid__d__s_amount_is_inva_00a03530,iVar6,uVar9);
          FUN_004d23c0(this);
          iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158);
          *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
               *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
          return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
        }
      }
      else {
        if (uVar1 != 1) {
          FUN_0064dc60(&DAT_06f90a90,2,u_Cannot_find_item__itemclassid__d_00a034c0,iVar6,uVar1);
          FUN_004d23c0(this);
          iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158);
          *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
               *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
          return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
        }
        iVar10 = iVar10 + 1;
      }
      if (iVar2 == 1) {
        iVar11 = iVar11 + *(int *)(*(longlong *)(lVar7 + 0x38) + 0x14);
      }
      else if (iVar2 != 3) {
        iVar11 = iVar11 + *(int *)(*(longlong *)(lVar7 + 0x38) + 0x14) * uVar1;
      }
    }
    lVar12 = lVar12 + 1;
  } while (lVar12 < 200);
  FUN_00436660(&DAT_0e4120a0,&local_50,*(undefined4 *)this);
  if (local_50 == (longlong *)0x0) {
    uVar15 = CONCAT44((int)(in_stack_ffffffffffffff98 >> 0x20),0x6f4);
    FUN_0064db10(&DAT_06f90a90,2,s___S___d_Creature_is_invalid__00a034a0,
                 s___Inventory_server_cpp_00a02590,uVar15);
    uVar9 = *(ulonglong *)((longlong)this + 8);
    lVar12 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar12) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_ReadUnlock_009b0228,uVar9);
      uVar15 = uVar9;
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar12) = *(int *)(&DAT_01160390 + lVar12) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + lVar12) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 8 + lVar12)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 0x10 + lVar12) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 0x18 + lVar12) = 0;
    CSharedRWLock::Done(*(void **)((longlong)this + 8));
    if (local_50 != (longlong *)0x0) {
      (**(code **)*local_50)
                (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                 uVar15 & 0xffffffffffffff00);
    }
    iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
    return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
  }
  if ((*(int *)(local_50[0xb1] + 0x124) != -1) &&
     (cVar4 = (**(code **)(*local_50 + 0x28))(), cVar4 != '\0')) {
    if (local_50 == (longlong *)0x0) {
      in_stack_ffffffffffffff98 = CONCAT44((int)(in_stack_ffffffffffffff98 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffff98);
      FUN_005b8e30(2);
    }
    if (iVar10 + *(int *)(local_50[0xb1] + 0x494) < 0) {
      lVar12 = (**(code **)(*local_50 + 0x58))();
      uVar17 = (undefined4)(in_stack_ffffffffffffff98 >> 0x20);
      FUN_00410920(*(undefined8 *)(lVar12 + 0x2670),0x1a6);
      FUN_004d23c0(this);
      if (local_50 == (longlong *)0x0) {
        uVar16 = CONCAT44(uVar17,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar16);
        uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
        FUN_005b8e30(2);
      }
      plVar8 = (longlong *)(**(code **)(*local_50 + 0x58))();
      uVar5 = (**(code **)(*plVar8 + 0x2c8))(plVar8);
      uVar9 = CONCAT44(uVar17,0x702);
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d_Error__checka_addable_it_00a03420,
                   s___Inventory_server_cpp_00a02590,uVar9,uVar5);
      if (local_50 != (longlong *)0x0) {
        (**(code **)*local_50)
                  (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                   uVar9 & 0xffffffffffffff00);
      }
      iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
      return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
    }
    plVar8 = (longlong *)(**(code **)(*local_50 + 0x58))();
    if (local_50 == (longlong *)0x0) {
      in_stack_ffffffffffffff98 = CONCAT44((int)(in_stack_ffffffffffffff98 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffff98);
      FUN_005b8e30(2);
    }
    plVar3 = local_50;
    iVar6 = (**(code **)(*plVar8 + 0x540))(plVar8);
    uVar17 = (undefined4)(in_stack_ffffffffffffff98 >> 0x20);
    if (iVar6 < iVar10 + *(int *)(plVar3[0xb1] + 0x494)) {
      if (local_50 == (longlong *)0x0) {
        in_stack_ffffffffffffff98 = CONCAT44(uVar17,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffff98);
        FUN_005b8e30(2);
      }
      lVar12 = (**(code **)(*local_50 + 0x58))();
      FUN_00410920(*(undefined8 *)(lVar12 + 0x2670),0x81);
      FUN_004d23c0(this);
      if (local_50 != (longlong *)0x0) {
        (**(code **)*local_50)
                  (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                   in_stack_ffffffffffffff98 & 0xffffffffffffff00);
      }
      iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
      return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
    }
    if (iVar11 + *(int *)((longlong)this + 0x10) < 0) {
      if (local_50 == (longlong *)0x0) {
        in_stack_ffffffffffffff98 = CONCAT44(uVar17,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffff98);
        FUN_005b8e30(2);
      }
      uVar17 = (undefined4)(in_stack_ffffffffffffff98 >> 0x20);
      lVar12 = (**(code **)(*local_50 + 0x58))();
      FUN_00410920(*(undefined8 *)(lVar12 + 0x2670),0x1a6);
      FUN_004d23c0(this);
      if (local_50 == (longlong *)0x0) {
        uVar16 = CONCAT44(uVar17,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar16);
        uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
        FUN_005b8e30(2);
      }
      plVar8 = (longlong *)(**(code **)(*local_50 + 0x58))();
      uVar5 = (**(code **)(*plVar8 + 0x2c8))(plVar8);
      uVar9 = CONCAT44(uVar17,0x712);
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d_Error__checka_addable_we_00a033a0,
                   s___Inventory_server_cpp_00a02590,uVar9,uVar5);
      if (local_50 != (longlong *)0x0) {
        (**(code **)*local_50)
                  (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                   uVar9 & 0xffffffffffffff00);
      }
      iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
      return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
    }
    if (local_50 == (longlong *)0x0) {
      in_stack_ffffffffffffff98 = CONCAT44(uVar17,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffff98);
      FUN_005b8e30(2);
    }
    iVar10 = *(int *)((longlong)this + 0x10);
    dVar14 = (double)(**(code **)(*local_50 + 0x6c0))();
    if (dVar14 < (double)(iVar10 + iVar11)) {
      if (local_50 == (longlong *)0x0) {
        in_stack_ffffffffffffff98 = CONCAT44((int)(in_stack_ffffffffffffff98 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffff98);
        FUN_005b8e30(2);
      }
      lVar12 = (**(code **)(*local_50 + 0x58))();
      FUN_00410920(*(undefined8 *)(lVar12 + 0x2670),0x1a6);
      FUN_004d23c0(this);
      if (local_50 != (longlong *)0x0) {
        (**(code **)*local_50)
                  (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                   in_stack_ffffffffffffff98 & 0xffffffffffffff00);
      }
      iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
      return (ulonglong)(uint7)(int7)(int3)((uint)iVar10 >> 8) << 8;
    }
  }
  uVar9 = *(ulonglong *)((longlong)this + 8);
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
           0x4e208;
  if (*(int *)(&DAT_01160390 + lVar12) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Inventory_ReadUnlock_009b0228,uVar9);
    in_stack_ffffffffffffff98 = uVar9;
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar12) = *(int *)(&DAT_01160390 + lVar12) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + lVar12) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 8 + lVar12) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 0x10 + lVar12)
       = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar12) * 0x20 + 0x18 + lVar12)
       = 0;
  CSharedRWLock::Done(*(void **)((longlong)this + 8));
  if (local_50 != (longlong *)0x0) {
    (**(code **)*local_50)
              (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
               in_stack_ffffffffffffff98 & 0xffffffffffffff00);
  }
  iVar10 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) =
       *(int *)(&DAT_01579d70 + (longlong)iVar10 * 4) + -1;
  return CONCAT71((int7)(int3)((uint)iVar10 >> 8),1);
}

