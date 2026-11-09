// bool CInventory::UseLure(int nLureItemId, int nCount) @ 0x61b230 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CInventory::UseLure(int nLureItemId, int nCount) */

bool __thiscall CInventory::UseLure(void *this,int nLureItemId,int nCount)

{
  undefined1 uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint in_stack_ffffffffffffffa8;
  uint uVar6;
  longlong *local_40;
  undefined4 local_38;
  
  if ((DAT_015de6b4 & 1) == 0) {
    DAT_015de6b4 = DAT_015de6b4 | 1;
    _DAT_015de6b0 = FUN_00401500(u_bool_CInventory__UseLure_int_nLu_00a03930);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar3) * 8) =
       u_bool_CInventory__UseLure_int_nLu_00a03930;
  lVar4 = lVar4 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar4)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  iVar3 = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + lVar4) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 8 + lVar4) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x10 + lVar4) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x18 + lVar4) =
       0x850;
  LOCK();
  *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  FUN_00436660(&DAT_0e4120a0,&local_40,*(undefined4 *)this);
  if (local_40 == (longlong *)0x0) {
    FUN_004d23c0(this);
    uVar6 = 0x856;
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d_error__Cannot_find_creat_00a03830,
                 s___Inventory_server_cpp_00a02590,0x856);
    if (local_40 != (longlong *)0x0) {
      (**(code **)*local_40)
                (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                 uVar6 & 0xffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    lVar4 = FUN_00611970(this);
    do {
      if (lVar4 == 0) goto LAB_0061b51f;
      lVar2 = FUN_0078de20(lVar4);
      if ((*(int *)(lVar2 + 0x10) == 0x10) && (*(int *)(lVar4 + 0x70) == nLureItemId)) {
        FUN_004d23c0(this);
        if (local_40 == (longlong *)0x0) {
          in_stack_ffffffffffffffa8 = 0;
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
          FUN_005b8e30(2);
        }
        uVar1 = (**(code **)(*local_40 + 0x578))(local_40,*(undefined4 *)(lVar4 + 0x70),nCount);
        if (local_40 != (longlong *)0x0) {
          (**(code **)*local_40)
                    (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                     in_stack_ffffffffffffffa8 & 0xffffff00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        return (bool)uVar1;
      }
      lVar4 = FUN_0078de50(lVar4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0xc9);
    in_stack_ffffffffffffffa8 = 0x86a;
    FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                 s___Inventory_server_cpp_00a02590,0x86a);
LAB_0061b51f:
    FUN_004d23c0(this);
    if (local_40 != (longlong *)0x0) {
      (**(code **)*local_40)
                (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                 in_stack_ffffffffffffffa8 & 0xffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return false;
}

