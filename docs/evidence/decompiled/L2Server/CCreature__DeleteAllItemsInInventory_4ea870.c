// CCreature::DeleteAllItemsInInventory() @ 0x4ea870 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::DeleteAllItemsInInventory() */

void __thiscall CCreature::DeleteAllItemsInInventory(CCreature *this)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong in_stack_ffffffffffffffa8;
  longlong *local_40;
  undefined4 local_38;
  
  if ((DAT_010485a8 & 1) == 0) {
    DAT_010485a8 = DAT_010485a8 | 1;
    _DAT_010485a4 = FUN_00401500(u_CCreature__DeleteAllItemsInInven_009b4f80);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_CCreature__DeleteAllItemsInInven_009b4f80;
  lVar3 = lVar3 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar3)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3) =
       0x51;
  LOCK();
  *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + 1;
  UNLOCK();
  CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
  lVar3 = FUN_00611970(this + 0x5a0);
  iVar2 = 0;
  while( true ) {
    if (lVar3 == 0) {
      lVar3 = 0x128;
      do {
        *(undefined4 *)(lVar3 + *(longlong *)(this + 0x588)) = 0xffffffff;
        lVar3 = lVar3 + 4;
      } while (lVar3 < 0x170);
      lVar3 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
              0x4e208;
      if (*(int *)(&DAT_01160390 + lVar3) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(this + 0x5a8));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3)
           = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3) = 0;
      CSharedRWLock::Done(*(void **)(this + 0x5a8));
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    lVar1 = FUN_0078de50(lVar3);
    if (lVar3 == 0) break;
    iVar2 = iVar2 + 1;
    if (200 < iVar2) {
      FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                   u___Creature_server_cpp_009b19a8,0x67);
      FUN_004438d0(this + 0x5a0);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    CInventory::Pop(this + 0x5a0,*(int *)(lVar3 + 0x28));
    FUN_004745f0(&DAT_0e412130,&local_40,*(undefined4 *)(lVar3 + 0x28));
    if (local_40 != (longlong *)0x0) {
      (**(code **)(*local_40 + 200))();
    }
    lVar3 = lVar1;
    if (local_40 != (longlong *)0x0) {
      in_stack_ffffffffffffffa8 = in_stack_ffffffffffffffa8 & 0xffffffffffffff00;
      (**(code **)*local_40)
                (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                 in_stack_ffffffffffffffa8);
      local_40 = (longlong *)0x0;
    }
  }
  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__item_in_invenroty_is_nu_009b4f30,
               u___Creature_server_cpp_009b19a8,0x5b);
  FUN_004438d0(this + 0x5a0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

