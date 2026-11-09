// bool CInventory::CreateOrAddItem(int nItemDBId, int nItemClassId, int nAmount) @ 0x61c6d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CInventory::CreateOrAddItem(int nItemDBId, int nItemClassId, int nAmount) */

bool __thiscall CInventory::CreateOrAddItem(void *this,int nItemDBId,int nItemClassId,int nAmount)

{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  longlong *plVar4;
  CCreature *pCVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if ((DAT_015de6c4 & 1) == 0) {
    DAT_015de6c4 = DAT_015de6c4 | 1;
    _DAT_015de6c0 = FUN_00401500(u_bool_CInventory__CreateOrAddItem_00a03ac0);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CInventory__CreateOrAddItem_00a03ac0;
  uVar2 = *(undefined8 *)((longlong)this + 8);
  lVar7 = lVar7 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar7)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + lVar7) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 8 + lVar7) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x10 + lVar7) =
       u_Inventory_WriteLock_0098b630;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x18 + lVar7) =
       uVar2;
  LOCK();
  *(int *)(&DAT_01160390 + lVar7) = *(int *)(&DAT_01160390 + lVar7) + 1;
  UNLOCK();
  CSharedRWLock::WriteLock(*(void **)((longlong)this + 8));
  lVar7 = GetByDBID(this,nItemDBId);
  if (lVar7 == 0) {
    plVar4 = (longlong *)CObjectDB::CreateItem((CObjectDB *)&DAT_0bc5d810,nItemClassId);
    if (plVar4 == (longlong *)0x0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__CreateItem_Failed_009d2468,
                   u___Inventory_server_cpp_00a024a8,0x6c);
      FUN_004438d0(this);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
    lVar7 = plVar4[8];
    lVar6 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
            0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar6)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6) =
         u_Item_WriteLock_00980a80;
    *(longlong *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6) =
         lVar7;
    LOCK();
    *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + 1;
    UNLOCK();
    FUN_00627d10(plVar4[8],0,0);
    (**(code **)(*plVar4 + 0x2d0))(plVar4,nItemDBId);
    lVar7 = plVar4[6];
    if ((lVar7 == 0) || (0x7fffffff < (ulonglong)(longlong)nAmount)) {
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__item_amount_is_invalid__009854e0,
                   s___Inventory_server_cpp_00a02590,0x4a,*(undefined4 *)(lVar7 + 0x68),nAmount);
      FUN_004319d0(plVar4);
      FUN_004438d0(this);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
    *(int *)(lVar7 + 0x68) = nAmount;
    FUN_004319d0(plVar4);
    bVar3 = Push(this,*(int *)(plVar4[6] + 0x28));
    if (!bVar3) {
      FUN_0064db10(&DAT_06f90a90,2,s_inven_push_failed_at_file__s___l_0099ba00,
                   s___Inventory_server_cpp_00a02590,0x53);
      FUN_004438d0(this);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
    if ((((*(int *)(plVar4[7] + 0x10) == 2) && (pCVar5 = GetOwner(this), pCVar5 != (CCreature *)0x0)
         ) && (lVar7 = CCreature::GetEquipedWeapon(pCVar5), lVar7 != 0)) &&
       ((lVar6 = FUN_0078de20(lVar7), *(int *)(lVar6 + 0x84) == 6 &&
        (lVar7 = FUN_0078de20(lVar7), *(int *)(lVar7 + 0x5c) == *(int *)(plVar4[7] + 0x5c))))) {
      *(undefined4 *)(*(longlong *)(pCVar5 + 0x588) + 0x148) = *(undefined4 *)(plVar4[6] + 0x28);
    }
    SetInventoryChanged(this,plVar4,1);
  }
  else {
    uVar2 = *(undefined8 *)(lVar7 + 0x40);
    lVar6 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
            0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar6)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6) =
         u_Item_WriteLock_00980a80;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6)
         = uVar2;
    LOCK();
    *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + 1;
    UNLOCK();
    FUN_00627d10(*(undefined8 *)(lVar7 + 0x40),0,0);
    lVar6 = *(longlong *)(lVar7 + 0x30);
    if ((lVar6 == 0) ||
       (0x7fffffff < (ulonglong)((longlong)*(int *)(lVar6 + 0x68) + (longlong)nAmount))) {
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__item_amount_is_invalid__009854e0,
                   s___Inventory_server_cpp_00a02590,0x37,*(undefined4 *)(lVar6 + 0x68),nAmount);
      FUN_004319d0(lVar7);
      FUN_004438d0(this);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
    *(int *)(lVar6 + 0x68) = *(int *)(lVar6 + 0x68) + nAmount;
    FUN_004319d0(lVar7);
    SetInventoryChanged(this,lVar7,2);
  }
  FUN_004438d0(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

