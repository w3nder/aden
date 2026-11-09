// bool CInventory::Pop(int index) @ 0x6166c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CInventory::Pop(int index) */

bool __thiscall CInventory::Pop(void *this,int index)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  User *pUser;
  longlong lVar8;
  longlong lVar9;
  char in_R8B;
  ulonglong uVar10;
  uint in_stack_ffffffffffffff98;
  uint uVar11;
  longlong *local_50;
  undefined4 local_48;
  longlong *local_40;
  undefined4 local_38;
  
  if ((DAT_015de674 & 1) == 0) {
    DAT_015de674 = DAT_015de674 | 1;
    _DAT_015de670 = FUN_00401500(u_bool_CInventory__Pop_int_index__00a03000);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar7) * 8) =
       u_bool_CInventory__Pop_int_index__00a03000;
  cVar5 = FUN_006119d0(this,index);
  if (cVar5 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
    bVar6 = false;
  }
  else {
    uVar1 = *(undefined8 *)((longlong)this + 8);
    lVar8 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
            0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar8)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
         u_Inventory_WriteLock_0098b630;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8)
         = uVar1;
    LOCK();
    *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + 1;
    UNLOCK();
    CSharedRWLock::WriteLock(*(void **)((longlong)this + 8));
    FUN_00436660(&DAT_0e4120a0,&local_40,*(undefined4 *)this);
    FUN_004745f0(&DAT_0e412130,&local_50,index);
    if ((local_40 == (longlong *)0x0) || (local_50 == (longlong *)0x0)) {
      uVar11 = 0;
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__invalid_inventory_pop_00a02fc0,
                   u___Inventory_server_cpp_00a024a8,0xdc);
      FUN_005b8e30(2);
      FUN_004438d0(this);
      if (local_50 != (longlong *)0x0) {
        uVar11 = uVar11 & 0xffffff00;
        (**(code **)*local_50)
                  (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,uVar11);
        local_50 = (longlong *)0x0;
      }
      if (local_40 != (longlong *)0x0) {
        (**(code **)*local_40)
                  (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                   uVar11 & 0xffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      bVar6 = false;
    }
    else {
      lVar8 = local_50[6];
      iVar7 = *(int *)(lVar8 + 0x54);
      if (iVar7 == -1) {
        *(undefined4 *)(local_40[0xb1] + 0x124) = *(undefined4 *)(lVar8 + 0x58);
      }
      else {
        if ((iVar7 < 0) || (DAT_00bf71c0 <= iVar7)) {
          lVar9 = 0;
        }
        else {
          lVar9 = (longlong)iVar7 * 0x90 + DAT_0e412138;
        }
        *(undefined4 *)(lVar9 + 0x58) = *(undefined4 *)(lVar8 + 0x58);
      }
      if (local_50 == (longlong *)0x0) {
        in_stack_ffffffffffffff98 = 0;
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
        FUN_005b8e30(2);
      }
      iVar7 = *(int *)(local_50[6] + 0x58);
      if (-1 < iVar7) {
        if ((iVar7 < 0) || (DAT_00bf71c0 <= iVar7)) {
          lVar8 = 0;
        }
        else {
          lVar8 = (longlong)iVar7 * 0x90 + DAT_0e412138;
        }
        *(undefined4 *)(lVar8 + 0x54) = *(undefined4 *)(local_50[6] + 0x54);
      }
      if (local_50 == (longlong *)0x0) {
        in_stack_ffffffffffffff98 = 0;
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
        FUN_005b8e30(2);
      }
      *(undefined4 *)(local_50[6] + 0x58) = 0xffffffff;
      if (local_50 == (longlong *)0x0) {
        in_stack_ffffffffffffff98 = 0;
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
        FUN_005b8e30(2);
      }
      *(undefined4 *)(local_50[6] + 0x54) = 0xffffffff;
      if (local_40 != (longlong *)0x0) {
        cVar5 = (**(code **)(*local_40 + 0x28))();
        if ((cVar5 != '\0') && (in_R8B == '\0')) {
          if (local_50 == (longlong *)0x0) {
            in_stack_ffffffffffffff98 = 0;
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
            FUN_005b8e30(2);
          }
          plVar2 = local_50;
          if (local_40 == (longlong *)0x0) {
            in_stack_ffffffffffffff98 = 0;
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
            FUN_005b8e30(2);
          }
          plVar3 = local_40;
          if (local_40 == (longlong *)0x0) {
            in_stack_ffffffffffffff98 = 0;
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
            FUN_005b8e30(2);
          }
          plVar4 = local_40;
          iVar7 = (**(code **)(*plVar2 + 0x2c8))(plVar2);
          pUser = (User *)(**(code **)(*plVar3 + 0x58))(plVar3);
          lVar8 = (**(code **)(*plVar4 + 0x58))(plVar4);
          CShortCut::DeleteItemShortCut((void *)(lVar8 + 0x1ae0),pUser,iVar7);
        }
      }
      FUN_004438d0(this);
      if (local_40 == (longlong *)0x0) {
        in_stack_ffffffffffffff98 = 0;
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
        FUN_005b8e30(2);
      }
      LOCK();
      *(int *)(local_40[0xb1] + 0x494) = *(int *)(local_40[0xb1] + 0x494) + -1;
      UNLOCK();
      if (local_50 != (longlong *)0x0) {
        in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffff00;
        (**(code **)*local_50)
                  (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                   in_stack_ffffffffffffff98);
        local_50 = (longlong *)0x0;
      }
      if (local_40 != (longlong *)0x0) {
        (**(code **)*local_40)
                  (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                   in_stack_ffffffffffffff98 & 0xffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      bVar6 = true;
    }
  }
  return bVar6;
}

