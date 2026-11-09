// int CInventory::UseArrow(CrystalType enumCrystalType, int nCount) @ 0x61ae50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CInventory::UseArrow(CrystalType enumCrystalType, int nCount) */

longlong __thiscall CInventory::UseArrow(void *this,int param_2,undefined4 param_3)

{
  int3 iVar1;
  undefined1 uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint in_stack_ffffffffffffffa8;
  uint uVar7;
  longlong *local_40;
  undefined4 local_38;
  
  if ((DAT_015de6ac & 1) == 0) {
    DAT_015de6ac = DAT_015de6ac | 1;
    _DAT_015de6a8 = FUN_00401500(u_int_CInventory__UseArrow_Crystal_00a03880);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar4) * 8) =
       u_int_CInventory__UseArrow_Crystal_00a03880;
  lVar5 = lVar5 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar5)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  iVar4 = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + lVar5) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 8 + lVar5) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x10 + lVar5) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x18 + lVar5) =
       0x825;
  LOCK();
  *(int *)(&DAT_01160390 + lVar5) = *(int *)(&DAT_01160390 + lVar5) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  FUN_00436660(&DAT_0e4120a0,&local_40,*(undefined4 *)this);
  if (local_40 == (longlong *)0x0) {
    FUN_004d23c0(this);
    uVar7 = 0x82b;
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d_error__Cannot_find_creat_00a03830,
                 s___Inventory_server_cpp_00a02590,0x82b);
    if (local_40 != (longlong *)0x0) {
      (**(code **)*local_40)
                (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                 uVar7 & 0xffffff00);
    }
    iVar4 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) + -1;
    iVar1 = (int3)((uint)iVar4 >> 8);
  }
  else {
    lVar5 = FUN_00611970(this);
    do {
      if (lVar5 == 0) goto LAB_0061b147;
      lVar3 = FUN_0078de20(lVar5);
      if ((*(int *)(lVar3 + 0x10) == 2) &&
         (lVar3 = FUN_0078de20(lVar5), *(int *)(lVar3 + 0x5c) == param_2)) {
        FUN_004d23c0(this);
        if (local_40 == (longlong *)0x0) {
          in_stack_ffffffffffffffa8 = 0;
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
          FUN_005b8e30(2);
        }
        uVar2 = (**(code **)(*local_40 + 0x578))(local_40,*(undefined4 *)(lVar5 + 0x70),param_3);
        if (local_40 != (longlong *)0x0) {
          (**(code **)*local_40)
                    (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                     in_stack_ffffffffffffffa8 & 0xffffff00);
        }
        iVar4 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
        *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) + -1;
        return CONCAT71((int7)(int3)((uint)iVar4 >> 8),uVar2);
      }
      lVar5 = FUN_0078de50(lVar5);
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0xc9);
    in_stack_ffffffffffffffa8 = 0x83f;
    FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                 s___Inventory_server_cpp_00a02590,0x83f);
LAB_0061b147:
    FUN_004d23c0(this);
    if (local_40 != (longlong *)0x0) {
      (**(code **)*local_40)
                (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                 in_stack_ffffffffffffffa8 & 0xffffff00);
    }
    iVar4 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) + -1;
    iVar1 = (int3)((uint)iVar4 >> 8);
  }
  return (ulonglong)(uint7)(int7)iVar1 << 8;
}

