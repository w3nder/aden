// bool CInventory::GetItemListByClassID(std::xvector<CSPointer<CItem> > &vItemList, int nClassId, int nCount, int nEnchanted) @ 0x61ccb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CInventory::GetItemListByClassID(std::xvector<CSPointer<CItem> > &vItemList, int nClassId,
   int nCount, int nEnchanted) */

longlong __thiscall
CInventory::GetItemListByClassID(void *this,undefined8 param_2,int param_3,int param_4,int param_5)

{
  int3 iVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  bool bVar7;
  int in_stack_ffffffffffffff88;
  uint3 uVar9;
  uint uVar8;
  undefined8 *local_60;
  undefined4 local_58;
  
  if ((DAT_015de6cc & 1) == 0) {
    DAT_015de6cc = DAT_015de6cc | 1;
    _DAT_015de6c8 = FUN_00401500(u_bool_CInventory__GetItemListByCl_00a03bb0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar3) * 8) =
       u_bool_CInventory__GetItemListByCl_00a03bb0;
  iVar3 = FUN_00611940(this);
  iVar5 = 0;
  if (iVar3 == -1) {
    iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
    iVar1 = (int3)((uint)iVar3 >> 8);
  }
  else {
    do {
      FUN_004745f0(&DAT_0e412130,&local_60,iVar3);
      if (local_60 != (undefined8 *)0x0) {
        if (param_5 < 0) {
          bVar7 = true;
        }
        else {
          bVar7 = *(int *)(local_60[6] + 0x88) == param_5;
        }
        if ((*(int *)(local_60 + 5) == param_3) && (bVar7)) {
          FUN_0061c520(param_2,&local_60);
        }
      }
      puVar2 = local_60;
      lVar4 = FUN_00720950(param_2);
      uVar9 = (uint3)((uint)in_stack_ffffffffffffff88 >> 8);
      if (param_4 == lVar4) {
        if (puVar2 != (undefined8 *)0x0) {
          (**(code **)*puVar2)
                    (puVar2,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                     (uint)uVar9 << 8);
        }
        iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
        *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
        return CONCAT71((int7)(int3)((uint)iVar3 >> 8),1);
      }
      if ((iVar3 < 0) || (DAT_00bf71c0 <= iVar3)) {
        iVar3 = -1;
      }
      else {
        iVar3 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar3 * 0x90);
      }
      iVar5 = iVar5 + 1;
      if (200 < iVar5) {
        uVar8 = 0x47c;
        FUN_0064db10(&DAT_06f90a90,2,s_depth_>_200_at_file__s___line__d_00a03b88,
                     s___Inventory_server_cpp_00a02590,0x47c);
        if (local_60 != (undefined8 *)0x0) {
          (**(code **)*local_60)
                    (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                     uVar8 & 0xffffff00);
        }
        break;
      }
      if (puVar2 != (undefined8 *)0x0) {
        in_stack_ffffffffffffff88 = (uint)uVar9 << 8;
        (**(code **)*puVar2)
                  (puVar2,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
                   in_stack_ffffffffffffff88);
        local_60 = (undefined8 *)0x0;
      }
    } while (iVar3 != -1);
    iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
    iVar1 = (int3)((uint)iVar3 >> 8);
  }
  return (ulonglong)(uint7)(int7)iVar1 << 8;
}

