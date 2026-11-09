// CInventory::SetInventoryChanged(CItem * pItem, InventoryUpdateType ChangedType) @ 0x61c0b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CInventory::SetInventoryChanged(CItem * pItem, InventoryUpdateType ChangedType) */

longlong __thiscall CInventory::SetInventoryChanged(void *this,longlong *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 *in_stack_ffffffffffffff78;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 local_68;
  longlong local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined4 local_48;
  longlong local_40;
  longlong local_38;
  
  local_68 = 0xfffffffffffffffe;
  if ((DAT_015de6bc & 1) == 0) {
    DAT_015de6bc = DAT_015de6bc | 1;
    _DAT_015de6b8 = FUN_00401500(u_CInventory__SetInventoryChanged__00a039f0);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar2) * 8) =
       u_CInventory__SetInventoryChanged__00a039f0;
  FUN_00436660(&DAT_0e4120a0,&local_50,*(undefined4 *)this);
  if (local_50 == (undefined8 *)0x0) {
    iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1;
    return (ulonglong)(uint7)(int7)(int3)((uint)iVar2 >> 8) << 8;
  }
  FUN_007819c0((longlong)this + 0x30,0,0);
  lVar10 = (longlong)this + 0x18;
  local_58 = *(undefined8 **)((longlong)this + 0x20);
  if (*(char *)((longlong)local_58[1] + 0x21) == '\0') {
    puVar6 = (undefined8 *)local_58[1];
    do {
      if (*(int *)(puVar6 + 3) < *(int *)(param_2[6] + 0x28)) {
        puVar7 = (undefined8 *)puVar6[2];
      }
      else {
        puVar7 = (undefined8 *)*puVar6;
        local_58 = puVar6;
      }
      puVar6 = puVar7;
    } while (*(char *)((longlong)puVar7 + 0x21) == '\0');
  }
  local_60 = lVar10;
  if ((local_58 == *(undefined8 **)((longlong)this + 0x20)) ||
     (*(int *)(param_2[6] + 0x28) < *(int *)(local_58 + 3))) {
    local_70 = *(undefined8 **)((longlong)this + 0x20);
    local_78 = lVar10;
    plVar9 = &local_78;
  }
  else {
    plVar9 = &local_60;
  }
  lVar3 = *plVar9;
  local_38 = plVar9[1];
  lVar4 = *(longlong *)((longlong)this + 0x20);
  local_40 = lVar3;
  if ((lVar3 == 0) || (lVar3 != lVar10)) {
    in_stack_ffffffffffffff78 = (undefined8 *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar5 = local_38;
  if (local_38 == lVar4) {
    (**(code **)(*param_2 + 8))(param_2,s___Inventory_server_cpp_00a02590,0x4c4,0x1c);
    iVar2 = *(int *)(param_2[6] + 0x28);
    local_78 = CONCAT44(param_3,iVar2);
    puVar6 = (undefined8 *)(*(undefined8 **)((longlong)this + 0x20))[1];
    bVar11 = true;
    cVar1 = *(char *)((longlong)puVar6 + 0x21);
    puVar7 = *(undefined8 **)((longlong)this + 0x20);
    while (cVar1 == '\0') {
      bVar11 = iVar2 < *(int *)(puVar6 + 3);
      if (bVar11) {
        puVar8 = (undefined8 *)*puVar6;
      }
      else {
        puVar8 = (undefined8 *)puVar6[2];
      }
      puVar7 = puVar6;
      puVar6 = puVar8;
      cVar1 = *(char *)((longlong)puVar8 + 0x21);
    }
    local_60 = lVar10;
    local_58 = puVar7;
    if (bVar11 != false) {
      if (puVar7 == (undefined8 *)**(undefined8 **)((longlong)this + 0x20)) {
        in_stack_ffffffffffffff78 = &local_78;
        FUN_004f3360(lVar10,&local_40,1,puVar7,in_stack_ffffffffffffff78);
        goto LAB_0061c417;
      }
      FUN_008cddb0(&local_60);
    }
    if (*(int *)(local_58 + 3) < iVar2) {
      in_stack_ffffffffffffff78 = &local_78;
      FUN_004f3360(lVar10,&local_40,bVar11,puVar7,in_stack_ffffffffffffff78);
    }
  }
  else {
    if (lVar3 == 0) {
      in_stack_ffffffffffffff78 = (undefined8 *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (lVar5 == *(longlong *)(lVar3 + 8)) {
      in_stack_ffffffffffffff78 = (undefined8 *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (*(int *)(lVar5 + 0x1c) == 1) {
      if (param_3 == 3) {
        in_stack_ffffffffffffff78 =
             (undefined8 *)((ulonglong)in_stack_ffffffffffffff78 & 0xffffffffffffff00);
        (**(code **)*param_2)
                  (param_2,s___Inventory_server_cpp_00a02590,0x4b3,0x1c,in_stack_ffffffffffffff78);
        FUN_004f3860(lVar10,param_2[6] + 0x28);
      }
    }
    else {
      if (lVar5 == *(longlong *)(lVar3 + 8)) {
        in_stack_ffffffffffffff78 = (undefined8 *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (*(int *)(lVar5 + 0x1c) == 2) {
        if (param_3 == 3) {
          if (lVar5 == *(longlong *)(lVar3 + 8)) {
            in_stack_ffffffffffffff78 = (undefined8 *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          *(undefined4 *)(lVar5 + 0x1c) = 3;
        }
      }
      else if (lVar5 == *(longlong *)(lVar3 + 8)) {
        in_stack_ffffffffffffff78 = (undefined8 *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
    }
  }
LAB_0061c417:
  FUN_00781de0((longlong)this + 0x30);
  if (local_50 != (undefined8 *)0x0) {
    (**(code **)*local_50)
              (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
               (ulonglong)in_stack_ffffffffffffff78 & 0xffffffffffffff00);
  }
  iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1
  ;
  return CONCAT71((int7)(int3)((uint)iVar2 >> 8),1);
}

