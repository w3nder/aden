// int CInventory::ValidateCarringWeight() @ 0x616ed0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CInventory::ValidateCarringWeight() */

int __thiscall CInventory::ValidateCarringWeight(void *this)

{
  int iVar1;
  CTrade *this_00;
  char cVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint in_stack_ffffffffffffff78;
  uint uVar12;
  longlong *local_70;
  undefined4 local_68;
  longlong *local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined4 local_48;
  CTrade *local_40;
  undefined4 local_38;
  
  if ((DAT_015de684 & 1) == 0) {
    DAT_015de684 = DAT_015de684 | 1;
    _DAT_015de680 = FUN_00401500(u_int_CInventory__ValidateCarringW_00a030e0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar9) * 8) =
       u_int_CInventory__ValidateCarringW_00a030e0;
  iVar4 = 0;
  iVar9 = 0;
  lVar8 = lVar8 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar8)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) =
       0x4d7;
  LOCK();
  *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  plVar6 = (longlong *)0x0;
  local_60 = (longlong *)0x0;
  uVar11 = 0;
  local_58 = 0;
  iVar3 = FUN_00611940(this);
  plVar7 = plVar6;
  uVar10 = uVar11;
  if (iVar3 == -1) {
    iVar9 = 0;
  }
  else {
    do {
      plVar6 = (longlong *)FUN_004745f0(&DAT_0e412130,&local_50,iVar3);
      uVar11 = (undefined4)plVar6[1];
      plVar6 = (longlong *)*plVar6;
      if (plVar7 != (longlong *)0x0) {
        in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
        (**(code **)*plVar7)
                  (plVar7,s_d__work_l2server_ThreadSafeLibra_00977160,0x56,uVar10,
                   in_stack_ffffffffffffff78);
      }
      local_60 = plVar6;
      local_58 = uVar11;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 8))(plVar6,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,uVar11);
      }
      if (local_50 != (undefined8 *)0x0) {
        in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
        (**(code **)*local_50)
                  (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                   in_stack_ffffffffffffff78);
        local_50 = (undefined8 *)0x0;
      }
      if (plVar6 != (longlong *)0x0) {
        lVar8 = (**(code **)(*plVar6 + 0x48))(plVar6);
        iVar1 = *(int *)(*(longlong *)(lVar8 + 0x30) + 0x80);
        if (iVar1 != 3) {
          if (iVar1 == 1) {
            iVar9 = iVar9 + *(int *)(*(longlong *)(lVar8 + 0x38) + 0x14);
          }
          else {
            iVar9 = iVar9 + *(int *)(*(longlong *)(lVar8 + 0x38) + 0x14) *
                            *(int *)(*(longlong *)(lVar8 + 0x30) + 0x68);
          }
        }
      }
      if ((iVar3 < 0) || (DAT_00bf71c0 <= iVar3)) {
        iVar3 = -1;
      }
      else {
        iVar3 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar3 * 0x90);
      }
      iVar4 = iVar4 + 1;
      if (300 < iVar4) {
        in_stack_ffffffffffffff78 = 0x4fa;
        FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                     s___Inventory_server_cpp_00a02590,0x4fa);
        uVar5 = (ulonglong)_tls_index;
        goto LAB_00617194;
      }
      plVar7 = plVar6;
      uVar10 = uVar11;
    } while (iVar3 != -1);
    uVar5 = (ulonglong)_tls_index;
  }
LAB_00617194:
  FUN_00436660(&DAT_0e4120a0,&local_70,*(undefined4 *)this);
  if (local_70 == (longlong *)0x0) {
    uVar12 = 0x504;
    FUN_0064db10(&DAT_06f90a90,2,s___s___d__Push_failed__because_g__00a02ec0,
                 s___Inventory_server_cpp_00a02590,0x504);
    FUN_004d23c0(this);
    if (local_70 != (longlong *)0x0) {
      uVar12 = uVar12 & 0xffffff00;
      (**(code **)*local_70)
                (local_70,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_68,uVar12);
      local_70 = (longlong *)0x0;
    }
    if (plVar6 != (longlong *)0x0) {
      (**(code **)*plVar6)
                (plVar6,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,uVar11,uVar12 & 0xffffff00)
      ;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    iVar9 = 0;
  }
  else {
    iVar4 = 0;
    cVar2 = (**(code **)(*local_70 + 0x28))();
    if (cVar2 != '\0') {
      if (local_70 == (longlong *)0x0) {
        in_stack_ffffffffffffff78 = 0;
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
        FUN_005b8e30(2);
      }
      (**(code **)(*local_70 + 0x58))();
      CTradeManager::GetTradeSP(&DAT_0e447140,(int)&local_40);
      this_00 = local_40;
      if (local_40 != (CTrade *)0x0) {
        in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
        (*(code *)**(undefined8 **)local_40)
                  (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                   in_stack_ffffffffffffff78);
        local_40 = (CTrade *)0x0;
        if (local_70 == (longlong *)0x0) {
          in_stack_ffffffffffffff78 = 0;
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
          FUN_005b8e30(2);
        }
        iVar4 = CTrade::GetTradeItemWeight(this_00,*(int *)((longlong)local_70 + 0x24));
      }
    }
    FUN_004d23c0(this);
    *(int *)((longlong)this + 0x10) = iVar4 + iVar9;
    if (local_70 == (longlong *)0x0) {
      in_stack_ffffffffffffff78 = 0;
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
      FUN_005b8e30(2);
    }
    (**(code **)(*local_70 + 0x410))();
    iVar9 = *(int *)((longlong)this + 0x10);
    if (local_70 != (longlong *)0x0) {
      in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
      (**(code **)*local_70)
                (local_70,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_68,
                 in_stack_ffffffffffffff78);
      local_70 = (longlong *)0x0;
    }
    if (plVar6 != (longlong *)0x0) {
      (**(code **)*plVar6)
                (plVar6,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,uVar11,
                 in_stack_ffffffffffffff78 & 0xffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return iVar9;
}

