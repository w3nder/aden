// CItem* CInventory::HaveItemByClassId(CrystalType enumCrystalType) @ 0x615750 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem* CInventory::HaveItemByClassId(CrystalType enumCrystalType) */

longlong __thiscall CInventory::HaveItemByClassId(void *this,int param_2,int param_3)

{
  undefined4 uVar1;
  int3 iVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  int iVar8;
  undefined4 uVar9;
  uint in_stack_ffffffffffffff88;
  uint3 uVar10;
  undefined8 *local_50;
  undefined4 local_48;
  
  if ((DAT_015de664 & 1) == 0) {
    DAT_015de664 = DAT_015de664 | 1;
    _DAT_015de660 = FUN_00401500(u_CItem__CInventory__HaveItemByCla_00a02d80);
  }
  uVar5 = (ulonglong)_tls_index;
  iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  lVar6 = (longlong)iVar3;
  iVar8 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar8) * 8) =
       u_CItem__CInventory__HaveItemByCla_00a02d80;
  iVar2 = (int3)((uint)iVar3 >> 8);
  if (param_2 < 1) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
    lVar6 = (ulonglong)(uint7)(int7)iVar2 << 8;
  }
  else if (param_3 < 1) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
    lVar6 = (ulonglong)(uint7)(int7)iVar2 << 8;
  }
  else {
    lVar6 = lVar6 * 0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar6)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    iVar8 = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6) =
         u___Inventory_server_cpp_00a024a8;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6)
         = 0x8b4;
    LOCK();
    *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + 1;
    UNLOCK();
    CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
    iVar3 = FUN_00611940(this);
    plVar7 = (longlong *)0x0;
    uVar9 = 0;
    if (iVar3 == -1) {
      FUN_004d23c0(this);
      iVar3 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
      lVar6 = (ulonglong)(uint7)(int7)(int3)((uint)iVar3 >> 8) << 8;
    }
    else {
      while( true ) {
        plVar4 = (longlong *)FUN_004745f0(&DAT_0e412130,&local_50,iVar3);
        uVar1 = (undefined4)plVar4[1];
        plVar4 = (longlong *)*plVar4;
        if (plVar7 != (longlong *)0x0) {
          in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffff00;
          (**(code **)*plVar7)
                    (plVar7,s_d__work_l2server_ThreadSafeLibra_00977160,0x56,uVar9,
                     in_stack_ffffffffffffff88);
        }
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 8))(plVar4,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,uVar1);
        }
        if (local_50 != (undefined8 *)0x0) {
          in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffff00;
          (**(code **)*local_50)
                    (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                     in_stack_ffffffffffffff88);
          local_50 = (undefined8 *)0x0;
        }
        if ((plVar4 != (longlong *)0x0) && (*(int *)(plVar4[6] + 0x70) == param_2)) {
          param_3 = param_3 - *(int *)(plVar4[6] + 0x68);
        }
        if ((iVar3 < 0) || (DAT_00bf71c0 <= iVar3)) {
          iVar3 = -1;
        }
        else {
          iVar3 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar3 * 0x90);
        }
        iVar8 = iVar8 + 1;
        if (200 < iVar8) break;
        if ((iVar3 == -1) || (plVar7 = plVar4, uVar9 = uVar1, param_3 < 1)) goto LAB_00615a46;
      }
      in_stack_ffffffffffffff88 = 0x8cd;
      FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                   s___Inventory_server_cpp_00a02590,0x8cd);
LAB_00615a46:
      FUN_004d23c0(this);
      uVar10 = (uint3)(in_stack_ffffffffffffff88 >> 8);
      if (param_3 < 1) {
        if (plVar4 != (longlong *)0x0) {
          (**(code **)*plVar4)
                    (plVar4,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,uVar1,(uint)uVar10 << 8
                    );
        }
        iVar3 = *(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                        0x4c158);
        *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
        lVar6 = CONCAT71((int7)(int3)((uint)iVar3 >> 8),1);
      }
      else {
        if (plVar4 != (longlong *)0x0) {
          (**(code **)*plVar4)
                    (plVar4,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,uVar1,(uint)uVar10 << 8
                    );
        }
        iVar3 = *(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                        0x4c158);
        *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar3 * 4) + -1;
        lVar6 = (ulonglong)(uint7)(int7)(int3)((uint)iVar3 >> 8) << 8;
      }
    }
  }
  return lVar6;
}

