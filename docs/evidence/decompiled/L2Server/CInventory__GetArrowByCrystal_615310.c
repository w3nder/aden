// CItem* CInventory::GetArrowByCrystal(CrystalType enumCrystalType) @ 0x615310 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem* CInventory::GetArrowByCrystal(CrystalType enumCrystalType) */

undefined8 __thiscall CInventory::GetArrowByCrystal(void *this,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined4 uVar8;
  int iVar9;
  uint in_stack_ffffffffffffff88;
  undefined8 *local_50;
  undefined4 local_48;
  
  if ((DAT_015de65c & 1) == 0) {
    DAT_015de65c = DAT_015de65c | 1;
    _DAT_015de658 = FUN_00401500(u_CItem__CInventory__GetArrowByCry_00a02cd0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       u_CItem__CInventory__GetArrowByCry_00a02cd0;
  lVar7 = lVar7 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar7)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  iVar9 = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + lVar7) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 8 + lVar7) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x10 + lVar7) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x18 + lVar7) =
       0x87b;
  LOCK();
  *(int *)(&DAT_01160390 + lVar7) = *(int *)(&DAT_01160390 + lVar7) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  iVar2 = FUN_00611940(this);
  plVar6 = (longlong *)0x0;
  uVar8 = 0;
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
      if (plVar6 != (longlong *)0x0) {
        in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffff00;
        (**(code **)*plVar6)
                  (plVar6,s_d__work_l2server_ThreadSafeLibra_00977160,0x56,uVar8,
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
      if (plVar3 != (longlong *)0x0) {
        uVar4 = (**(code **)(*plVar3 + 0x48))(plVar3);
        if ((*(int *)(plVar3[7] + 0x10) == 2) && (*(int *)(plVar3[7] + 0x5c) == param_2)) {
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
          return uVar4;
        }
      }
      if ((iVar2 < 0) || (DAT_00bf71c0 <= iVar2)) {
        iVar2 = -1;
      }
      else {
        iVar2 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar2 * 0x90);
      }
      iVar9 = iVar9 + 1;
      if (200 < iVar9) {
        in_stack_ffffffffffffff88 = 0x89a;
        FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                     s___Inventory_server_cpp_00a02590,0x89a);
        break;
      }
      plVar6 = plVar3;
      uVar8 = uVar1;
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

