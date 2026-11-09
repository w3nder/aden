// User::DeleteItemInInventoryBeforeCommit() @ 0x827150 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::DeleteItemInInventoryBeforeCommit() */

void __thiscall User::DeleteItemInInventoryBeforeCommit(User *this)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong *plVar5;
  undefined4 in_EDX;
  int iVar6;
  User *this_00;
  int iVar7;
  int in_R8D;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 in_stack_ffffffffffffdf58;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined8 in_stack_ffffffffffffdf68;
  User *local_2058;
  undefined8 local_2050;
  undefined1 local_2048 [8208];
  
  uVar2 = (undefined4)((ulonglong)in_stack_ffffffffffffdf68 >> 0x20);
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffdf58 >> 0x20);
  local_2050 = 0xfffffffffffffffe;
  if ((DAT_0e6c7990 & 1) == 0) {
    DAT_0e6c7990 = DAT_0e6c7990 | 1;
    _DAT_0e6c798c = FUN_00401500(u_User__DeleteItemInInventoryBefor_00a82ee0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar3) * 8) =
       u_User__DeleteItemInInventoryBefor_00a82ee0;
  iVar3 = 0;
  uVar10 = 0;
  this_00 = this + 0x5a0;
  uVar11 = *(undefined8 *)(this + 0x5a8);
  lVar8 = lVar8 * 0x4e208;
  local_2058 = this_00;
  if (9999 < *(int *)(&DAT_01160390 + lVar8)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
       u_Inventory_WriteLock_0098b630;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) =
       uVar11;
  LOCK();
  *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + 1;
  UNLOCK();
  CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
  plVar5 = (longlong *)CInventory::GetFirstItemByClassID(this_00,in_EDX);
  if (plVar5 == (longlong *)0x0) {
    lVar8 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
            0x4e208;
    if (*(int *)(&DAT_01160390 + lVar8) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(this + 0x5a8));
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) =
         0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8)
         = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8)
         = 0;
    CSharedRWLock::Done(*(void **)(this + 0x5a8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if (*(int *)(plVar5[6] + 0x80) - 2U < 2) {
    cVar1 = FUN_006119d0(this_00,*(undefined4 *)(plVar5[6] + 0x28));
    if ((cVar1 != '\0') && (0 < in_R8D)) {
      FUN_00429730(plVar5,u___User_cpp_00a7b5c8,0x11ff);
      lVar8 = plVar5[6];
      iVar3 = *(int *)(lVar8 + 0x68);
      iVar7 = in_R8D;
      if (iVar3 < in_R8D) {
        iVar7 = iVar3;
      }
      iVar6 = -iVar7;
      if ((lVar8 == 0) || (0x7fffffff < (ulonglong)((longlong)iVar6 + (longlong)iVar3))) {
        uVar10 = CONCAT44(uVar2,iVar6);
        uVar11 = CONCAT44(uVar12,0x1204);
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d__item_amount_is_invalid__009854e0,
                     s___User_cpp_00a7b420,uVar11,iVar3,uVar10);
        uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
        uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
      }
      else {
        *(int *)(lVar8 + 0x68) = *(int *)(lVar8 + 0x68) + iVar6;
      }
      FUN_004319d0(plVar5);
      if (in_R8D - iVar7 < 0) {
        uVar10 = CONCAT44(uVar2,*(undefined4 *)(plVar5[6] + 0x68));
        uVar11 = CONCAT44(uVar12,0x120c);
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d_DeleteItemInInventoryBef_009b4520,
                     s___User_cpp_00a7b420,uVar11,in_R8D - iVar7,uVar10,iVar7);
        uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
        uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
      }
      lVar8 = plVar5[6];
      iVar3 = *(int *)(lVar8 + 0x68);
      if (iVar3 < 1) {
        uVar2 = (**(code **)(*plVar5 + 0x2c8))(plVar5);
        iVar3 = ::Assemble(local_2048,0x2000,s_ddddddddddd_009d9e90,3,CONCAT44(uVar12,uVar2),
                           (int)plVar5[5],0,*(undefined4 *)(lVar8 + 0x88),
                           *(undefined4 *)(lVar8 + 0x84),*(undefined4 *)(lVar8 + 0x7c),0,0,0);
        if (iVar3 == 0) {
          FUN_004e1c30(&local_2058);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                         0x4c158) * 4) + -1;
          return;
        }
        uVar10 = 1;
        CInventory::SetInventoryChanged(this_00,plVar5,3);
        CInventory::Pop(this_00,*(int *)(plVar5[6] + 0x28));
        (**(code **)(*plVar5 + 200))(plVar5);
      }
      else {
        uVar4 = (**(code **)(*plVar5 + 0x2c8))(plVar5);
        iVar3 = ::Assemble(local_2048,0x2000,s_ddddddddddd_009d9e90,2,CONCAT44(uVar12,uVar4),
                           (int)plVar5[5],CONCAT44(uVar2,iVar3),*(undefined4 *)(lVar8 + 0x88),
                           *(undefined4 *)(lVar8 + 0x84),*(undefined4 *)(lVar8 + 0x7c),0,0,0);
        if (iVar3 == 0) {
          FUN_004e1c30(&local_2058);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                         0x4c158) * 4) + -1;
          return;
        }
        uVar10 = 1;
        CInventory::SetInventoryChanged(this_00,plVar5,2);
      }
    }
  }
  else {
    if (in_R8D != 1) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Cannot_delete_non_stack_009b4480,u___User_cpp_00a7b5c8
                   ,CONCAT44(uVar12,0x1252));
      FUN_004e1c30(&local_2058);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    FUN_00429730(plVar5,u___User_cpp_00a7b5c8,0x1258);
    *(int *)(plVar5[6] + 0x68) = *(int *)(plVar5[6] + 0x68) + -1;
    FUN_004319d0(plVar5);
    lVar8 = plVar5[6];
    uVar2 = (**(code **)(*plVar5 + 0x2c8))(plVar5);
    iVar3 = ::Assemble(local_2048,0x2000,s_ddddddddddd_009d9e90,3,CONCAT44(uVar12,uVar2),
                       (int)plVar5[5],0,*(undefined4 *)(lVar8 + 0x88),*(undefined4 *)(lVar8 + 0x84),
                       *(undefined4 *)(lVar8 + 0x7c),0,0,0);
    if (iVar3 == 0) {
      FUN_004e1c30(&local_2058);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    uVar10 = 1;
    CInventory::SetInventoryChanged(this_00,plVar5,3);
    CInventory::Pop(this_00,*(int *)(plVar5[6] + 0x28));
    (**(code **)(*plVar5 + 200))(plVar5);
  }
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar8) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(this + 0x5a8));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) =
       0;
  CSharedRWLock::Done(*(void **)(this + 0x5a8));
  FUN_00521f00(&DAT_010488e0,this,uVar10,iVar3,local_2048);
  SendItemList(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

