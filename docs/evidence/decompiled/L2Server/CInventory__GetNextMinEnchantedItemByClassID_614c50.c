// CObject* CInventory::GetNextMinEnchantedItemByClassID(int nClassID, int nBeforeIndex) @ 0x614c50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CObject* CInventory::GetNextMinEnchantedItemByClassID(int nClassID, int nBeforeIndex) */

longlong __thiscall
CInventory::GetNextMinEnchantedItemByClassID
          (void *this,undefined4 param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_015de644 & 1) == 0) {
    DAT_015de644 = DAT_015de644 | 1;
    _DAT_015de640 = FUN_00401500(u_CObject__CInventory__GetNextMinE_00a02ac0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar4) * 8) =
       u_CObject__CInventory__GetNextMinE_00a02ac0;
  lVar5 = lVar5 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar5)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680,param_4,uVar7);
  }
  lVar3 = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + lVar5) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 8 + lVar5) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x10 + lVar5) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x18 + lVar5) =
       0x40e;
  LOCK();
  *(int *)(&DAT_01160390 + lVar5) = *(int *)(&DAT_01160390 + lVar5) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  lVar5 = GetFirstItemByClassID(this,param_2);
  if (lVar5 == 0) {
    FUN_004d23c0(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    lVar3 = 0;
  }
  else {
    iVar4 = 100;
    do {
      lVar2 = *(longlong *)(lVar5 + 0x30);
      iVar1 = *(int *)(lVar2 + 0x88);
      if ((iVar1 == 0) && (*(int *)(lVar2 + 0x28) != param_3)) {
        FUN_004d23c0(this);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8)
                                     + 0x4c158) * 4) + -1;
        return lVar5;
      }
      if ((iVar1 < iVar4) && (*(int *)(lVar2 + 0x28) != param_3)) {
        lVar3 = lVar5;
        iVar4 = iVar1;
      }
      lVar5 = GetNextItemByClassID(this,*(undefined4 *)(lVar2 + 0x28));
    } while (lVar5 != 0);
    FUN_004d23c0(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return lVar3;
}

