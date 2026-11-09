// int CInventory::GetTotalCount() @ 0x616d30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CInventory::GetTotalCount() */

int __thiscall CInventory::GetTotalCount(void *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *local_20;
  undefined4 local_18;
  
  if ((DAT_015de67c & 1) == 0) {
    DAT_015de67c = DAT_015de67c | 1;
    _DAT_015de678 = FUN_00401500(u_int_CInventory__GetTotalCount___00a03070);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_int_CInventory__GetTotalCount___00a03070;
  FUN_00436660(&DAT_0e4120a0,&local_20,*(undefined4 *)this);
  if (local_20 == (undefined8 *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(local_20[0xb1] + 0x494);
    (**(code **)*local_20)(local_20,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_18,0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return iVar1;
}

