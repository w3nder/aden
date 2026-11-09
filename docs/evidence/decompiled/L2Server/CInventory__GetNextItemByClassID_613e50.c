// CItem* CInventory::GetNextItemByClassID(int nBeforeIndex) @ 0x613e50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem* CInventory::GetNextItemByClassID(int nBeforeIndex) */

longlong __thiscall CInventory::GetNextItemByClassID(void *this,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  undefined4 uVar9;
  int iVar10;
  uint in_stack_ffffffffffffff78;
  undefined8 *local_58;
  undefined4 local_50;
  undefined8 *local_48;
  undefined4 local_40;
  
  if ((DAT_015de62c & 1) == 0) {
    DAT_015de62c = DAT_015de62c | 1;
    _DAT_015de628 = FUN_00401500(u_CItem__CInventory__GetNextItemBy_00a028b0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar10) * 8) =
       u_CItem__CInventory__GetNextItemBy_00a028b0;
  lVar8 = lVar8 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar8)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
       u___Inventory_server_cpp_00a024a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) =
       0x263;
  LOCK();
  *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  iVar10 = 0;
  if (param_2 == -1) {
    FUN_004d23c0(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    plVar4 = (longlong *)FUN_004745f0(&DAT_0e412130,&local_48,param_2);
    uVar9 = (undefined4)plVar4[1];
    plVar4 = (longlong *)*plVar4;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 8))(plVar4,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,uVar9);
    }
    if (local_48 != (undefined8 *)0x0) {
      in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
      (**(code **)*local_48)
                (local_48,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_40,
                 in_stack_ffffffffffffff78);
    }
    if (plVar4 == (longlong *)0x0) {
      FUN_004d23c0(this);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      iVar1 = *(int *)(plVar4[6] + 0x70);
      if ((param_2 < 0) || (DAT_00bf71c0 <= param_2)) {
        iVar7 = -1;
      }
      else {
        iVar7 = *(int *)(DAT_0e412138 + 0x58 + (longlong)param_2 * 0x90);
      }
      do {
        puVar5 = (undefined8 *)FUN_004745f0(&DAT_0e412130,&local_58,iVar7);
        uVar2 = *(undefined4 *)(puVar5 + 1);
        plVar3 = (longlong *)*puVar5;
        if (plVar4 != (longlong *)0x0) {
          in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
          (**(code **)*plVar4)
                    (plVar4,s_d__work_l2server_ThreadSafeLibra_00977160,0x56,uVar9,
                     in_stack_ffffffffffffff78);
        }
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 8))(plVar3,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,uVar2);
        }
        if (local_58 != (undefined8 *)0x0) {
          in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
          (**(code **)*local_58)
                    (local_58,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_50,
                     in_stack_ffffffffffffff78);
          local_58 = (undefined8 *)0x0;
        }
        if ((plVar3 != (longlong *)0x0) &&
           (lVar8 = (**(code **)(*plVar3 + 0x48))(plVar3), *(int *)(lVar8 + 0x28) == iVar1)) {
          FUN_004d23c0(this);
          (**(code **)*plVar3)
                    (plVar3,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,uVar2,
                     in_stack_ffffffffffffff78 & 0xffffff00);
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
          return lVar8;
        }
        if ((iVar7 < 0) || (DAT_00bf71c0 <= iVar7)) {
          iVar7 = -1;
        }
        else {
          iVar7 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar7 * 0x90);
        }
        iVar10 = iVar10 + 1;
        if (200 < iVar10) {
          in_stack_ffffffffffffff78 = 0x291;
          FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                       s___Inventory_server_cpp_00a02590,0x291);
          break;
        }
        plVar4 = plVar3;
        uVar9 = uVar2;
      } while (iVar7 != -1);
      FUN_004d23c0(this);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)*plVar3)
                  (plVar3,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,uVar2,
                   in_stack_ffffffffffffff78 & 0xffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158)
              * 4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
    }
  }
  return 0;
}

