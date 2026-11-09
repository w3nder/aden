// CObject *CInventory::GetHeroItem(bool bIsWeaponGara) @ 0x614380 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CObject *CInventory::GetHeroItem(bool bIsWeaponGara) */

longlong * __thiscall CInventory::GetHeroItem(void *this,char param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined4 uVar8;
  int iVar9;
  uint in_stack_ffffffffffffff98;
  undefined8 *local_40;
  undefined4 local_38;
  
  if ((DAT_015de634 & 1) == 0) {
    DAT_015de634 = DAT_015de634 | 1;
    _DAT_015de630 = FUN_00401500(u_CObject__CInventory__GetHeroItem_00a02950);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar3) * 8) =
       u_CObject__CInventory__GetHeroItem_00a02950;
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
       0x33f;
  LOCK();
  *(int *)(&DAT_01160390 + lVar7) = *(int *)(&DAT_01160390 + lVar7) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)((longlong)this + 8),false);
  iVar3 = FUN_00611940(this);
  plVar6 = (longlong *)0x0;
  uVar8 = 0;
  if (iVar3 == -1) {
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
      plVar4 = (longlong *)FUN_004745f0(&DAT_0e412130,&local_40,iVar3);
      uVar1 = (undefined4)plVar4[1];
      plVar4 = (longlong *)*plVar4;
      if (plVar6 != (longlong *)0x0) {
        in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffff00;
        (**(code **)*plVar6)
                  (plVar6,s_d__work_l2server_ThreadSafeLibra_00977160,0x56,uVar8,
                   in_stack_ffffffffffffff98);
      }
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 8))(plVar4,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,uVar1);
      }
      if (local_40 != (undefined8 *)0x0) {
        in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffff00;
        (**(code **)*local_40)
                  (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                   in_stack_ffffffffffffff98);
        local_40 = (undefined8 *)0x0;
      }
      if ((((plVar4 != (longlong *)0x0) &&
           (cVar2 = (**(code **)(*plVar4 + 0x30))(plVar4), cVar2 != '\0')) &&
          (cVar2 = (**(code **)(*plVar4 + 0x138))(plVar4), param_2 == cVar2)) &&
         (lVar7 = (**(code **)(*plVar4 + 0x48))(plVar4),
         *(short *)(*(longlong *)(lVar7 + 0x38) + 0x134) == 2)) {
        FUN_004d23c0(this);
        (**(code **)*plVar4)
                  (plVar4,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,uVar1,
                   in_stack_ffffffffffffff98 & 0xffffff00);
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
        return plVar4;
      }
      if ((iVar3 < 0) || (DAT_00bf71c0 <= iVar3)) {
        iVar3 = -1;
      }
      else {
        iVar3 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar3 * 0x90);
      }
      iVar9 = iVar9 + 1;
      if (200 < iVar9) {
        in_stack_ffffffffffffff98 = 0x35d;
        FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                     s___Inventory_server_cpp_00a02590,0x35d);
        break;
      }
      plVar6 = plVar4;
      uVar8 = uVar1;
    } while (iVar3 != -1);
    FUN_004d23c0(this);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)*plVar4)
                (plVar4,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,uVar1,
                 in_stack_ffffffffffffff98 & 0xffffff00);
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
  return (longlong *)0x0;
}

