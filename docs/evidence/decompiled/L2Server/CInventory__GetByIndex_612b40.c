// CItem* CInventory::GetByIndex(int nIndexIn) @ 0x612b40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem* CInventory::GetByIndex(int nIndexIn) */

longlong __thiscall CInventory::GetByIndex(void *this,int param_2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  void *pvVar8;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_015de60c & 1) == 0) {
    DAT_015de60c = DAT_015de60c | 1;
    _DAT_015de608 = FUN_00401500(u_CItem__CInventory__GetByIndex_in_00a026b0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_CItem__CInventory__GetByIndex_in_00a026b0;
  lVar6 = lVar6 * 0x4e208;
  pvVar8 = this;
  if (9999 < *(int *)(&DAT_01160390 + lVar6)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6) =
       0x202;
  LOCK();
  *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  iVar1 = FUN_00611940(this);
  iVar4 = 0;
  if (iVar1 == -1) {
    lVar6 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
            0x4e208;
    if (*(int *)(&DAT_01160390 + lVar6) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_ReadUnlock_009b0228,*(undefined8 *)((longlong)this + 8));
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
    CSharedRWLock::Done(*(void **)((longlong)this + 8));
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
      if (iVar1 == param_2) {
        if ((iVar1 < 0) || (DAT_00bf71c0 <= iVar1)) {
          lVar6 = 0;
        }
        else {
          lVar6 = (longlong)iVar1 * 0x90 + DAT_0e412138;
        }
        lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8);
        if ((*(int *)(lVar3 + 0x4c158) < 0) || (DAT_0e427b30 <= *(int *)(lVar3 + 0x4c158))) {
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                       u_d__work_l2server_ThreadSafeLibra_00976da0,0x84c,
                       *(undefined4 *)
                        (*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158),
                       uVar7,pvVar8);
        }
        else {
          uVar2 = *(uint *)(lVar6 + 0x24) & 0xfffff;
          if ((((uVar2 < 900000) &&
               ((uint)(byte)(&DAT_067d0e08)[uVar2] == (*(uint *)(lVar6 + 0x24) >> 0x14 & 0x7f))) &&
              ((&DAT_060f3108)
               [(longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) +
                (ulonglong)uVar2 * 8] != '\0')) &&
             ((lVar6 = *(longlong *)(&DAT_068ac9a8 + (ulonglong)uVar2 * 8), lVar6 != 0 &&
              (*(int *)(*(longlong *)(lVar6 + 0x30) + 0x28) == param_2)))) {
            lVar3 = (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                            0x4c158) * 0x4e208;
            if (*(int *)(&DAT_01160390 + lVar3) == 0) {
              FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                           u_Inventory_ReadUnlock_009b0228,*(undefined8 *)((longlong)this + 8));
            }
            LOCK();
            *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + -1;
            UNLOCK();
            *(undefined8 *)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
            *(undefined8 *)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3) = 0;
            *(undefined8 *)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) = 0;
            *(undefined8 *)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3) = 0;
            CSharedRWLock::Done(*(void **)((longlong)this + 8));
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                 0x4c158) * 4) + -1;
            return lVar6;
          }
        }
      }
      if ((iVar1 < 0) || (DAT_00bf71c0 <= iVar1)) {
        iVar1 = -1;
      }
      else {
        iVar1 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar1 * 0x90);
      }
      iVar4 = iVar4 + 1;
      if (200 < iVar4) {
        FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                     s___Inventory_server_cpp_00a02590,0x222);
        break;
      }
    } while (iVar1 != -1);
    lVar6 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
            0x4e208;
    if (*(int *)(&DAT_01160390 + lVar6) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_ReadUnlock_009b0228,*(undefined8 *)((longlong)this + 8));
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
    CSharedRWLock::Done(*(void **)((longlong)this + 8));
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

