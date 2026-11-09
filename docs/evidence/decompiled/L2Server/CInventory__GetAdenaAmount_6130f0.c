// int CInventory::GetAdenaAmount() @ 0x6130f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CInventory::GetAdenaAmount() */

int __thiscall CInventory::GetAdenaAmount(void *this)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong in_stack_ffffffffffffff98;
  ulonglong uVar6;
  longlong *local_50;
  undefined4 local_48;
  undefined8 *local_40;
  undefined4 local_38;
  
  if ((DAT_015de614 & 1) == 0) {
    DAT_015de614 = DAT_015de614 | 1;
    _DAT_015de610 = FUN_00401500(u_int_CInventory__GetAdenaAmount___00a02730);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar4) * 8) =
       u_int_CInventory__GetAdenaAmount___00a02730;
  lVar3 = lVar3 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar3)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3) =
       0x108;
  LOCK();
  *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  local_48 = 0;
  lVar3 = FUN_00611970(this);
  iVar4 = 0;
  plVar1 = (longlong *)0x0;
  uVar2 = local_48;
  do {
    local_50 = plVar1;
    local_48 = uVar2;
    if (lVar3 == 0) goto LAB_006133c9;
    local_50 = (longlong *)FUN_004745f0(&DAT_0e412130,&local_40,*(undefined4 *)(lVar3 + 0x28));
    local_48 = (undefined4)local_50[1];
    local_50 = (longlong *)*local_50;
    if (plVar1 != (longlong *)0x0) {
      in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffffffffff00;
      (**(code **)*plVar1)
                (plVar1,s_d__work_l2server_ThreadSafeLibra_00977160,0x56,uVar2,
                 in_stack_ffffffffffffff98);
    }
    if (local_50 != (longlong *)0x0) {
      (**(code **)(*local_50 + 8))
                (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,local_48);
    }
    if (local_40 != (undefined8 *)0x0) {
      in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffffffffff00;
      (**(code **)*local_40)
                (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                 in_stack_ffffffffffffff98);
      local_40 = (undefined8 *)0x0;
    }
    if ((local_50 != (longlong *)0x0) && ((int)local_50[5] == 0x39)) {
      iVar4 = *(int *)(local_50[6] + 0x68);
      FUN_004d23c0(this);
      (**(code **)*local_50)
                (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                 in_stack_ffffffffffffff98 & 0xffffffffffffff00);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      return iVar4;
    }
    lVar3 = FUN_0078de50(lVar3);
    iVar4 = iVar4 + 1;
    plVar1 = local_50;
    uVar2 = local_48;
  } while (iVar4 < 0xc9);
  in_stack_ffffffffffffff98 = CONCAT44((int)(in_stack_ffffffffffffff98 >> 0x20),0x11d);
  FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
               s___Inventory_server_cpp_00a02590,in_stack_ffffffffffffff98);
LAB_006133c9:
  uVar6 = *(ulonglong *)((longlong)this + 8);
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar3) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Inventory_ReadUnlock_009b0228,uVar6);
    in_stack_ffffffffffffff98 = uVar6;
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3) =
       0;
  CSharedRWLock::Done(*(void **)((longlong)this + 8));
  if (local_50 != (longlong *)0x0) {
    (**(code **)*local_50)
              (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
               in_stack_ffffffffffffff98 & 0xffffffffffffff00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return 0;
}

