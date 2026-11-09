// bool User::AddItemToInventory2(CItem * pItem) @ 0x7ffd50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::AddItemToInventory2(CItem * pItem) */

bool __thiscall User::AddItemToInventory2(User *this,CItem *pItem)

{
  int iVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 in_R9;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_0e6c734c & 1) == 0) {
    DAT_0e6c734c = DAT_0e6c734c | 1;
    _DAT_0e6c7348 = FUN_00401500(u_bool_User__AddItemToInventory2_C_00a7c060);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__AddItemToInventory2_C_00a7c060;
  if (pItem == (CItem *)0x0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    uVar2 = 0;
  }
  else {
    uVar2 = CCreature::PickItem((CCreature *)this,pItem,lVar4,in_R9,uVar5);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return (bool)uVar2;
}

