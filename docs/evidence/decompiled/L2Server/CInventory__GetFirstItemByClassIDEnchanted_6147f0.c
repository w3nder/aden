// CObject* CInventory::GetFirstItemByClassIDEnchanted(int nClassID, int nEnchanted) @ 0x6147f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CObject* CInventory::GetFirstItemByClassIDEnchanted(int nClassID, int nEnchanted) */

longlong __thiscall CInventory::GetFirstItemByClassIDEnchanted(void *this,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined4 uVar7;
  int iVar8;
  uint in_stack_ffffffffffffff88;
  undefined8 *local_50;
  undefined4 local_48;
  
  if ((DAT_015de63c & 1) == 0) {
    DAT_015de63c = DAT_015de63c | 1;
    _DAT_015de638 = FUN_00401500(u_CObject__CInventory__GetFirstIte_00a029f0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar2) * 8) =
       u_CObject__CInventory__GetFirstIte_00a029f0;
  lVar6 = lVar6 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar6)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  iVar8 = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6) =
       0x3de;
  LOCK();
  *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  iVar2 = FUN_00611940(this);
  plVar4 = (longlong *)0x0;
  uVar7 = 0;
  if (iVar2 == -1) {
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
      plVar3 = (longlong *)FUN_004745f0(&DAT_0e412130,&local_50,iVar2);
      uVar1 = (undefined4)plVar3[1];
      plVar3 = (longlong *)*plVar3;
      if (plVar4 != (longlong *)0x0) {
        in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffff00;
        (**(code **)*plVar4)
                  (plVar4,s_d__work_l2server_ThreadSafeLibra_00977160,0x56,uVar7,
                   in_stack_ffffffffffffff88);
      }
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 8))(plVar3,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,uVar1);
      }
      if (local_50 != (undefined8 *)0x0) {
        in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffff00;
        (**(code **)*local_50)
                  (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                   in_stack_ffffffffffffff88);
        local_50 = (undefined8 *)0x0;
      }
      if (((plVar3 != (longlong *)0x0) &&
          (lVar6 = (**(code **)(*plVar3 + 0x48))(plVar3), *(int *)(lVar6 + 0x28) == param_2)) &&
         (*(int *)(*(longlong *)(lVar6 + 0x30) + 0x88) == param_3)) {
        FUN_004d23c0(this);
        (**(code **)*plVar3)
                  (plVar3,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,uVar1,
                   in_stack_ffffffffffffff88 & 0xffffff00);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                        0x4c158) * 4) =
             *(int *)(&DAT_01579d70 +
                     (longlong)
                     *(int *)(*(longlong *)
                               ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                             0x4c158) * 4) + -1;
        return lVar6;
      }
      if ((iVar2 < 0) || (DAT_00bf71c0 <= iVar2)) {
        iVar2 = -1;
      }
      else {
        iVar2 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar2 * 0x90);
      }
      iVar8 = iVar8 + 1;
      if (200 < iVar8) {
        in_stack_ffffffffffffff88 = 0x3ff;
        FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                     s___Inventory_server_cpp_00a02590,0x3ff);
        break;
      }
      plVar4 = plVar3;
      uVar7 = uVar1;
    } while (iVar2 != -1);
    FUN_004d23c0(this);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)*plVar3)
                (plVar3,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,uVar1,
                 in_stack_ffffffffffffff88 & 0xffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x4c158) * 4) =
         *(int *)(&DAT_01579d70 +
                 (longlong)
                 *(int *)(*(longlong *)
                           ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                         0x4c158) * 4) + -1;
  }
  return 0;
}

