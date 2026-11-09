// bool User::DestroyItemReturn(CItem *pItem, int nCount) @ 0x8020a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::DestroyItemReturn(CItem *pItem, int nCount) */

bool __thiscall User::DestroyItemReturn(User *this,CItem *pItem,int nCount)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_0e6c73e4 & 1) == 0) {
    DAT_0e6c73e4 = DAT_0e6c73e4 | 1;
    _DAT_0e6c73e0 = FUN_00401500(u_bool_User__DestroyItemReturn_CIt_00a7cae0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__DestroyItemReturn_CIt_00a7cae0;
  if (pItem == (CItem *)0x0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
    bVar3 = false;
  }
  else {
    uVar4 = (**(code **)(*(longlong *)pItem + 0x2c8))(pItem);
    lVar5 = CInventory::GetByDBID(this + 0x5a0,uVar4);
    if (lVar5 != 0) {
      if (nCount == 0) {
        (**(code **)(*(longlong *)this + 0x508))(this,lVar5);
        FUN_00442ef0(this + 0x5a0,u___User_cpp_00a7b5c8,0x1e54);
        CInventory::Pop(this + 0x5a0,*(int *)(*(longlong *)(lVar5 + 0x30) + 0x28));
        CInventory::SetInventoryChanged(this + 0x5a0,lVar5,3);
        FUN_004438d0(this + 0x5a0);
        (**(code **)(*(longlong *)pItem + 200))(pItem);
      }
      else {
        FUN_00442ef0(this + 0x5a0,u___User_cpp_00a7b5c8,0x1e5c);
        lVar2 = *(longlong *)(lVar5 + 0x30);
        if ((lVar2 == 0) || (0x7fffffff < (uint)nCount)) {
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d__item_amount_is_invalid__009854e0,
                       s___User_cpp_00a7b420,0x1e5f,*(undefined4 *)(lVar2 + 0x68),nCount);
        }
        else {
          *(int *)(lVar2 + 0x68) = nCount;
        }
        CInventory::SetInventoryChanged(this + 0x5a0,lVar5,2);
        FUN_004438d0(this + 0x5a0);
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar3 = true;
  }
  return bVar3;
}

