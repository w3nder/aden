// CItem* CInventory::GetByDBID(int dbid) @ 0x6125c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem* CInventory::GetByDBID(int dbid) */

undefined8 __thiscall CInventory::GetByDBID(void *this,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_015de5fc & 1) == 0) {
    DAT_015de5fc = DAT_015de5fc | 1;
    _DAT_015de5f8 = FUN_00401500(u_CItem__CInventory__GetByDBID_int_00a025b0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CItem__CInventory__GetByDBID_int_00a025b0;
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
       0x1aa;
  LOCK();
  *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  iVar1 = FUN_00611940(this);
  if (iVar1 == -1) {
    FUN_004d23c0(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    do {
      if (iVar1 < 0) {
LAB_00612778:
        iVar1 = -1;
      }
      else {
        if (((iVar1 < DAT_00bf71c0) && (lVar4 = (longlong)iVar1 * 0x90 + DAT_0e412138, lVar4 != 0))
           && (*(int *)(lVar4 + 0x6c) == param_2)) {
          uVar2 = FUN_0046e2e0(*(undefined4 *)(lVar4 + 0x24));
          FUN_004d23c0(this);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                         0x4c158) * 4) + -1;
          return uVar2;
        }
        if (DAT_00bf71c0 <= iVar1) goto LAB_00612778;
        iVar1 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar1 * 0x90);
      }
      iVar3 = iVar3 + 1;
      if (200 < iVar3) {
        FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                     s___Inventory_server_cpp_00a02590,0x1c5);
        break;
      }
    } while (iVar1 != -1);
    FUN_004d23c0(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return 0;
}

