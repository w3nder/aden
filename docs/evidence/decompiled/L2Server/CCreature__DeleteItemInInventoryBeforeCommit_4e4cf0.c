// CCreature::DeleteItemInInventoryBeforeCommit() @ 0x4e4cf0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::DeleteItemInInventoryBeforeCommit() */

void __thiscall CCreature::DeleteItemInInventoryBeforeCommit(CCreature *this)

{
  int iVar1;
  char cVar2;
  CItem *pCVar3;
  int in_EDX;
  int iVar4;
  CCreature *this_00;
  ulonglong uVar5;
  int in_R8D;
  longlong lVar6;
  int iVar7;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 uVar8;
  undefined4 uVar9;
  CCreature *local_48;
  undefined8 local_40;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  local_40 = 0xfffffffffffffffe;
  if ((DAT_0104853c & 1) == 0) {
    DAT_0104853c = DAT_0104853c | 1;
    _DAT_01048538 = FUN_00401500(u_CCreature__DeleteItemInInventory_009b4600);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__DeleteItemInInventory_009b4600;
  this_00 = this + 0x5a0;
  uVar8 = *(undefined8 *)(this + 0x5a8);
  lVar6 = lVar6 * 0x4e208;
  local_48 = this_00;
  if (9999 < *(int *)(&DAT_01160390 + lVar6)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6) =
       u_Inventory_WriteLock_0098b630;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6) =
       uVar8;
  LOCK();
  *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + 1;
  UNLOCK();
  CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
  pCVar3 = CInventory::GetFirstItemByClassID(this_00,in_EDX);
  if (pCVar3 == (CItem *)0x0) {
    lVar6 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
            0x4e208;
    if (*(int *)(&DAT_01160390 + lVar6) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(this + 0x5a8));
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6) =
         0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6)
         = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6)
         = 0;
    CSharedRWLock::Done(*(void **)(this + 0x5a8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else if (*(int *)(*(longlong *)(pCVar3 + 0x30) + 0x80) - 2U < 2) {
    cVar2 = FUN_006119d0(this_00,*(undefined4 *)(*(longlong *)(pCVar3 + 0x30) + 0x28));
    if ((cVar2 == '\0') || (in_R8D < 1)) {
      lVar6 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
              0x4e208;
      if (*(int *)(&DAT_01160390 + lVar6) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(this + 0x5a8));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6)
           = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6) = 0;
      CSharedRWLock::Done(*(void **)(this + 0x5a8));
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      FUN_00429730(pCVar3,u___Creature_server_cpp_009b19a8,0x234d);
      lVar6 = *(longlong *)(pCVar3 + 0x30);
      iVar1 = *(int *)(lVar6 + 0x68);
      iVar7 = in_R8D;
      if (iVar1 < in_R8D) {
        iVar7 = iVar1;
      }
      iVar4 = -iVar7;
      if ((lVar6 == 0) || (0x7fffffff < (ulonglong)((longlong)iVar4 + (longlong)iVar1))) {
        uVar8 = CONCAT44(uVar9,0x2352);
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d__item_amount_is_invalid__009854e0,
                     s___Creature_server_cpp_009b18b8,uVar8,iVar1,iVar4);
        uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
      else {
        *(int *)(lVar6 + 0x68) = *(int *)(lVar6 + 0x68) + iVar4;
      }
      FUN_004319d0(pCVar3);
      if (in_R8D - iVar7 < 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d_DeleteItemInInventoryBef_009b4520,
                     s___Creature_server_cpp_009b18b8,CONCAT44(uVar9,0x2359),in_R8D - iVar7,
                     *(undefined4 *)(*(longlong *)(pCVar3 + 0x30) + 0x68),iVar7);
      }
      if (*(int *)(*(longlong *)(pCVar3 + 0x30) + 0x68) < 1) {
        CInventory::Pop(this_00,*(int *)(*(longlong *)(pCVar3 + 0x30) + 0x28));
        (**(code **)(*(longlong *)pCVar3 + 200))(pCVar3);
      }
      FUN_004e1c30(&local_48);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  else if (in_R8D == 1) {
    FUN_00429730(pCVar3,u___Creature_server_cpp_009b19a8,0x2375);
    *(int *)(*(longlong *)(pCVar3 + 0x30) + 0x68) =
         *(int *)(*(longlong *)(pCVar3 + 0x30) + 0x68) + -1;
    FUN_004319d0(pCVar3);
    CInventory::Pop(this_00,*(int *)(*(longlong *)(pCVar3 + 0x30) + 0x28));
    (**(code **)(*(longlong *)pCVar3 + 200))(pCVar3);
    FUN_004e1c30(&local_48);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Cannot_delete_non_stack_009b4480,
                 u___Creature_server_cpp_009b19a8,0x236d);
    FUN_004e1c30(&local_48);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

